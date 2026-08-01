#ifndef SERIALIZATION_H 
#define SERIALIZATION_H 
#include <string> 
#include <vector> 
class Octree5D; 
class Serializer { public: Serializer(const std::string& data_path, const std::string& index_path); bool save(Octree5D* octree); bool load(Octree5D* octree); }; 
#endif 
