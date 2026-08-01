FROM mysql:8.0 
COPY src /usr/src/mysql-xd/src 
RUN echo "INSTALL PLUGIN MySQLXD SONAME 'mysql-xd.so';" > /docker-entrypoint-initdb.d/init.sql 
