#include "transaction.h" 
TransactionManager::TransactionManager() {} 
uint64_t TransactionManager::begin() { return 1; } 
bool TransactionManager::commit(uint64_t tx_id) { return true; } 
bool TransactionManager::rollback(uint64_t tx_id) { return true; } 
