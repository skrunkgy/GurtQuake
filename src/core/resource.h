// resource.h || Base class for the Resource class

#ifndef GQ_RESOURCE_H
#define GQ_RESOURCE_H

#define MAX_RESOURCE_ALLOC		257

class Resource {
public:
	Resource();
	~Resource();

	virtual 			void InitEmpty();
	virtual 			void Init();

private:
	char*			filepath;
	void* 				data;
};

class ResourceManager {
public:
	ResourceManager();
	~ResourceManager();

	Resource* GetResource( const char* name );
	void LoadFromFile( const char* name );

private:
	Resource* resourcePool[MAX_RESOURCE_ALLOC];

};

#endif
