#!/bin/bash -e
d=$(cd $(dirname "$0") && pwd)

llvmprofdata=$1;shift
inputs=$1;shift

cmd="$llvmprofdata merge --output profdata --input-files $inputs"

verbose(){
  test -z "$ODINVERBOSE"||echo "$@"
}
verbose "$cmd"
$cmd </dev/null 2>WARNINGS || mv WARNINGS ERRORS
