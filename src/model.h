#ifndef MODEL
#define MODEL

#include <string>
#include <iostream>
#include <vector>
#include <fstream>

enum implementMode {glfw, cpure, assembly};
enum testMode {fps, speed};

typedef float vec2[2];
typedef float vec3[3];

class Model
{
private:
  //setup data:
  std::string filename;
  implementMode rotationMode;
  testMode measurementType;


  void showHelpAndExit(const std::string& msg = "");
  void showMsgAndExit(const std::string& msg);

public:
  //.obj model data:
  std::vector< unsigned int > vertexIndices, uvIndices, normalIndices;

  std::vector<vec3> verticies;
  std::vector<vec2> uvs;
  std::vector<vec3> normals;

  Model(int argc, char** argv);
  int test();
  void showInitHelp();
  void showFields();
  bool loadOBJ();
};


#endif
