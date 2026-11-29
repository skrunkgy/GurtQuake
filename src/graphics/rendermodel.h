// gqRenderModel | Mesh data resource

#ifndef GQ_RENDERMODEL_H
#define GQ_RENDERMODEL_H

// #include "../core/class.h"
#include "../core/resource.h"
#include "../math/math.h" // remake the math class vro
#include "../graphics/rendersystem.h"

struct Vertex {
	Vec3		position;
	uint8_t		color[4];
	Vec3		normal;
	Vec2		uv;
};

class MeshData : public Resource {
public:
						MeshData();
						~MeshData();

	uint32_t			GetVertCount();
	uint32_t			GetTriCount();

private:
	uint32_t			glVAO;
	uint32_t			glEBO;

	uint32_t			triCount;
	uint32_t			vertCount;

	uint32_t*			elements;
	Vertex*			vertices;
};

// I am not sure how I want to split this. This is a representation to the renderer, but actual mesh data may come from elsewhere?
class RenderModel {
public:
	RenderModel();
	~RenderModel();

	Transform&		GetTransform();

private:
	MeshData			meshData;
	Transform			transform;
};

#endif
