#ifndef OCTREE_5D_H 
#define OCTREE_5D_H 
#include <vector> 
#include <map> 
#include <string> 
#include <cmath> 
struct Point4D { double x,y,z,t_start,t_end; }; 
struct DimensionValue { std::string str_val; }; 
struct Point5D { Point4D base; std::map<std::string, DimensionValue> dimensions; }; 
struct BoundingBox4D { double min_x,min_y,min_z,max_x,max_y,max_z,min_t,max_t; }; 
class Octree5D { public: Octree5D(const BoundingBox4D& box); ~Octree5D(); bool insert(uint64_t id, const Point5D& point); size_t size() const { return 0; } }; 
#endif 
