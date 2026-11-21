#!/bin/sh

envvar="$ODIN_LLVM_PROFDATA_PATH" &&
(
  echo "$envvar" | awk -F : '{ 
    for(i=1; i<=NF; ++i) {
      if ($i!="") print $i "/$ODIN_LLVM_PROFDATA";
    }
  }' &&
  echo "= '$ODIN_LLVM_PROFDATA'"
)  > which-llvm-profdata-viewspec  2>WARNINGS ||
mv WARNINGS ERRORS
