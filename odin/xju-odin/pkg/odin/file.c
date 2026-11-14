#include <odin/file.h>
#include <sys/stat.h>
#include <odin/inc/NodTyp_.h>
#include <odin/inc/Func.hh>

const struct timespec mod_time_zero = {0, 0};

void Get_FileInfo(tp_SKind* SKindPtr,struct timespec* SysModTimePtr,tp_FileName FileName)
{
   struct stat buf;
   int status;

   FORBIDDEN(FileName == ERROR);

   status = lstat(FileName, &buf);
   if (status != 0) {
      *SKindPtr = SK_NoFile;
      *SysModTimePtr = mod_time_zero;
      return; }/*if*/;
   *SysModTimePtr = buf.st_mtim;
   /*select*/{
      if ((buf.st_mode & S_IFLNK) == S_IFLNK) {
         Inotify_Watch_File(FileName);
	 *SKindPtr = SK_SymLink;
	 status = stat(FileName, &buf); /*give automounter a kick*/
      }else if ((buf.st_mode & S_IFDIR) == S_IFDIR) {
         Inotify_Watch_Dir(FileName);
	 *SKindPtr = SK_Dir;
      }else if ((buf.st_mode & S_IEXEC) == S_IEXEC) {
         Inotify_Watch_File(FileName);
	 *SKindPtr = SK_Exec;
      }else if ((buf.st_mode & S_IFREG) == S_IFREG) {
         Inotify_Watch_File(FileName);
	 *SKindPtr = SK_Reg;
      }else{
         Inotify_Watch_File(FileName);
	 *SKindPtr = SK_Special; };}/*select*/;
   }/*Get_FileInfo*/


extern bool Same_ModTime(const struct timespec *const a, const struct timespec *const b) {
  return (a->tv_sec == b->tv_sec && a->tv_nsec == b->tv_nsec);
}
