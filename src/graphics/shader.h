// gqShader | holds shader information

#ifndef GQ_SHADER_H
#define GQ_SHADER_H

#include "../core/resource.h"
#include "../core/types.h"
#include "../math/math.h"

typedef struct ShaderParams_s {
	union			color
	{
		struct { unsigned char		r,g,b,a; };
		unsigned char*				data;
	};

} ShaderParams_t;


class Shader : public Resource {
private:
	uint32_t				program;
	ShaderParams_t		parameters;

public:

	Shader();
	~Shader();

	void					InitEmpty();
	void					Init( const char* filename );
	void					LoadShader();

	void					UseShader();
};

#endif
