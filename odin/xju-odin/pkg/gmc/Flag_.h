#ifndef TP_FLAG
#define TP_FLAG

/* not more than #bits/word (i.e. 32) of these */

typedef enum Flag
{
  FLAG_Pending=1,
  FLAG_DeRef=2,
  FLAG_SymLink=3,
  FLAG_Get=4,
  FLAG_Union=5,
  FLAG_Visit=6,
  FLAG_ElmVisit=7,
  FLAG_ElmNameVisit=8
}
  tp_Flag;

#endif
