#ifndef ODIN_FILE_H
#define ODIN_FILE_H

#include <gmc/gmc.h>
#include <odin/inc/Type.hh>
#include <odin/inc/SKind_.h>
#include <time.h>

extern void Get_FileInfo(tp_SKind* SKindPtr,struct timespec* SysModTimePtr,tp_FileName FileName);
extern bool Same_ModTime(const struct timespec *const a, const struct timespec *const b);
extern const struct timespec mod_time_zero;

#endif
