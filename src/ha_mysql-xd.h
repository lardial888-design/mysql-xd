// ha_mysql-xd.h 
#ifndef HA_MYSQL_XD_H 
#define HA_MYSQL_XD_H 
 
#include <mysql/plugin.h> 
#include <sql/handler.h> 
#include "octree_5d.h" 
#include "serialization.h" 
#include "transaction.h" 
 
class ha_mysql_xd : public handler { 
public: 
    ha_mysql_xd(handlerton *hton, TABLE_SHARE *table_arg); 
    ~ha_mysql_xd() override; 
    const char *table_type() const override { return "MySQL-XD"; } 
    int open(const char *name, int mode, uint test_if_locked) override; 
    int close(void) override; 
    int write_row(uchar *buf) override; 
    int update_row(const uchar *old_data, uchar *new_data) override; 
    int delete_row(const uchar *buf) override; 
    int index_read(uchar *buf, const uchar *key, uint key_len, ha_rkey_function find_flag) override; 
    int index_next(uchar *buf) override; 
    int rnd_next(uchar *buf) override; 
private: 
    Octree5D *m_octree; 
    Serializer *m_serializer; 
    TransactionManager *m_tx_manager; 
}; 
#endif 
