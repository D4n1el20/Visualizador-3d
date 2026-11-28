#ifndef TEXTURELOADER_H
#define TEXTURELOADER_H
#include <string>
#include <vector>

bool loadImageRGBA(const std::string& path, int& w, int& h, std::vector<unsigned char>& rgba, std::string& err);
unsigned int createTextureFromFile(const std::string& path, std::string& err);
unsigned int createEnvironmentTexture();
void deleteTexture(unsigned int id);
void shutdownImageLoader();
#endif
