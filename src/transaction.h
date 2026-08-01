#ifndef TRANSACTION_H 
#define TRANSACTION_H 
#include <cstdint> 
class TransactionManager { public: TransactionManager(); uint64_t begin(); bool commit(uint64_t tx_id); bool rollback(uint64_t tx_id); }; 
#endif 
