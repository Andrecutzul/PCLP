#!/bin/bash

docker pull alpine

docker run -d --name test_alpine alpine sleep 600

docker ps
docker ps --filter "name=test_alpine"

docker stop test_alpine

docker ps
docker ps -a --filter "name=test_alpine"

docker rm test_alpine
docker ps -a --filter "name=test_alpine"