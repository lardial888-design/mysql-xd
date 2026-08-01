@echo off 
docker build -t yourname/mysql-xd . 
docker run -d -p 3306:3306 -e MYSQL_ROOT_PASSWORD=root123 yourname/mysql-xd 
