#include "ha_mysql-xd.h" 
#include <sql/sql_class.h> 
ha_mysql_xd::ha_mysql_xd(handlerton *hton, TABLE_SHARE *table_arg) 
    : handler(hton, table_arg), m_octree(nullptr), m_serializer(nullptr), m_tx_manager(nullptr) {} 
ha_mysql_xd::~ha_mysql_xd() { delete m_octree; delete m_serializer; delete m_tx_manager; } 
int ha_mysql_xd::open(const char *name, int mode, uint test_if_locked) { return 0; } 
int ha_mysql_xd::close(void) { return 0; } 
int ha_mysql_xd::write_row(uchar *buf) { return 0; } 
int ha_mysql_xd::update_row(const uchar *old_data, uchar *new_data) { return 0; } 
int ha_mysql_xd::delete_row(const uchar *buf) { return 0; } 
int ha_mysql_xd::index_read(uchar *buf, const uchar *key, uint key_len, ha_rkey_function find_flag) { return HA_ERR_END_OF_FILE; } 
int ha_mysql_xd::index_next(uchar *buf) { return HA_ERR_END_OF_FILE; } 
int ha_mysql_xd::rnd_next(uchar *buf) { return HA_ERR_END_OF_FILE; } 
