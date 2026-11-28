#ifndef OBJMODEL_H
#define OBJMODEL_H

#include <string>
#include <vector>

struct ObjMaterial {
    std::string name;
    float kd[3];
    std::string mapKdPath;
    unsigned int texId;
    ObjMaterial() : texId(0) { kd[0] = kd[1] = kd[2] = 0.8f; }
};

struct ObjPart {
    int material;
    int firstVertex;
    int vertexCount;
};

class ObjModel {
public:
    ObjModel();
    bool load(const std::string& filePath, std::string& error);
    void clear();
    int triangleCount() const { return (int)(pos.size() / 9); }
    int vertexCount() const { return (int)(pos.size() / 3); }

    std::vector<float> pos;
    std::vector<float> smoothNormals;
    std::vector<float> flatNormals;
    std::vector<float> uv;
    std::vector<ObjMaterial> materials;
    std::vector<ObjPart> parts;

    bool hasFileUV;
    bool hasFileNormals;
    bool uvGenerated;
    int srcVertices, srcUVs, srcNormals;
    std::string path, dir;
};

#endif
