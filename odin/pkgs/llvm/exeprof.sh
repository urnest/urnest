#!/bin/sh -ex
V="$ODINVERBOSE" &&


exe="$1"; shift
profraw="$1"; shift
output="$1"; shift
errors="$1"; shift
status=$(cat "$1"); shift
name="$1"; shift
stderr="$1"
if [ -z "$stderr" ]
then
  stderr=output
fi

if [ $status = 0 ]
then
  (
    echo "$profraw"
    echo "$exe"
  ) > exeprof &&
  cat "$errors" > WARNINGS
else
  ( echo "$0:20:ERROR:$(cat $name) failed with status $status and output:" &&
    if [ $stderr = "error" ]
    then
      cat "$errors"
    else
      cat "$output"
    fi
  ) > ERRORS 
fi
