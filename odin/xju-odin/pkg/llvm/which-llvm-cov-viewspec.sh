#!/bin/sh

envvar="$ODIN_LLVM_COV_PATH" &&
(
  echo "$envvar" | awk -F : '{ 
    for(i=1; i<=NF; ++i) {
      if ($i!="") print $i "/$ODIN_LLVM_COV";
    }
  }' &&
  echo "= '$ODIN_LLVM_COV'"
)  > which-llvm-cov-viewspec  2>WARNINGS ||
mv WARNINGS ERRORS
