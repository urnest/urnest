#ifndef TP_FKIND
#define TP_FKIND

typedef enum FKind {
/* host file */
  FK_SrcReg=1,
/* host directory */
  FK_SrcDir=2,
/* link to host file */
  FK_SymLinkReg=3,
/* link to host directory */
  FK_SymLinkDir=4,
/* bound host file */
  FK_BoundSrc=5,
/* bound link to host file */
  FK_BoundSymLink=6,
/* a dummy file that is just a string */
  FK_Str=7,
/* produced by user tool */
  FK_User=8,

/* element of a generated directory object */
  FK_DrvDirElm=9,
/* element of a virtual directory object */
  FK_VirDirElm=10,
/* an actual target */
  FK_ActTgt=11,
/* an actual command target */
  FK_ActCmdTgt=12,
/* a virtual target */
  FK_VirTgt=13,
/* a virtual command target */
  FK_VirCmdTgt=14,
/* an actual target text definition */
  FK_ActTgtText=15,
/* a virtual target text definition */
  FK_VirTgtText=16,
/* an actual target executable-text definition */
  FK_ActTgtExText=17,
/* a virtual target executable-text definition */
  FK_VirTgtExText=18,
/* pointer homomorphism */
  FK_PntrHo=19,
/* element of a pointer */
  FK_PntrElm=20,
/* input pointer (for trailing parameters) */
  FK_InpPntr=21,
/* an instantiation of a generic (FK_User) */
  FK_Instance=22
/* 22 used */
}
  tp_FKind;

#endif
