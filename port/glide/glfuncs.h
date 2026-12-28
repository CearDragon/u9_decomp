/* functions behind OpenGL 1.1, fetched at the start (made by a script) */
#ifndef APIENTRY
#define APIENTRY
#endif
#ifndef GL_CLAMP_TO_EDGE
#define GL_CLAMP_TO_EDGE 0x812F
#endif
#ifndef GL_TEXTURE0
#define GL_TEXTURE0 0x84C0
#endif
#ifndef GL_TEXTURE_MAX_LEVEL
#define GL_TEXTURE_MAX_LEVEL 0x813D
#endif
#ifndef GL_FRAGMENT_SHADER
#define GL_FRAGMENT_SHADER 0x8B30
#endif
#ifndef GL_VERTEX_SHADER
#define GL_VERTEX_SHADER 0x8B31
#endif
#ifndef GL_COMPILE_STATUS
#define GL_COMPILE_STATUS 0x8B81
#endif
#ifndef GL_LINK_STATUS
#define GL_LINK_STATUS 0x8B82
#endif
#ifndef GL_FRAMEBUFFER
#define GL_FRAMEBUFFER 0x8D40
#endif
#ifndef GL_READ_FRAMEBUFFER
#define GL_READ_FRAMEBUFFER 0x8CA8
#endif
#ifndef GL_DRAW_FRAMEBUFFER
#define GL_DRAW_FRAMEBUFFER 0x8CA9
#endif
#ifndef GL_RENDERBUFFER
#define GL_RENDERBUFFER 0x8D41
#endif
#ifndef GL_COLOR_ATTACHMENT0
#define GL_COLOR_ATTACHMENT0 0x8CE0
#endif
#ifndef GL_DEPTH_ATTACHMENT
#define GL_DEPTH_ATTACHMENT 0x8D00
#endif
#ifndef GL_FRAMEBUFFER_COMPLETE
#define GL_FRAMEBUFFER_COMPLETE 0x8CD5
#endif
#ifndef GL_DEPTH_COMPONENT24
#define GL_DEPTH_COMPONENT24 0x81A6
#endif
#ifndef GL_UNSIGNED_SHORT_5_6_5
#define GL_UNSIGNED_SHORT_5_6_5 0x8363
#endif
static GLuint (APIENTRY *p_glCreateShader)(GLenum);
#define glCreateShader p_glCreateShader
static void (APIENTRY *p_glShaderSource)(GLuint,GLsizei,const char*const*,const GLint*);
#define glShaderSource p_glShaderSource
static void (APIENTRY *p_glCompileShader)(GLuint);
#define glCompileShader p_glCompileShader
static void (APIENTRY *p_glGetShaderiv)(GLuint,GLenum,GLint*);
#define glGetShaderiv p_glGetShaderiv
static void (APIENTRY *p_glGetShaderInfoLog)(GLuint,GLsizei,GLsizei*,char*);
#define glGetShaderInfoLog p_glGetShaderInfoLog
static GLuint (APIENTRY *p_glCreateProgram)(void);
#define glCreateProgram p_glCreateProgram
static void (APIENTRY *p_glAttachShader)(GLuint,GLuint);
#define glAttachShader p_glAttachShader
static void (APIENTRY *p_glBindAttribLocation)(GLuint,GLuint,const char*);
#define glBindAttribLocation p_glBindAttribLocation
static void (APIENTRY *p_glLinkProgram)(GLuint);
#define glLinkProgram p_glLinkProgram
static void (APIENTRY *p_glGetProgramiv)(GLuint,GLenum,GLint*);
#define glGetProgramiv p_glGetProgramiv
static void (APIENTRY *p_glGetProgramInfoLog)(GLuint,GLsizei,GLsizei*,char*);
#define glGetProgramInfoLog p_glGetProgramInfoLog
static void (APIENTRY *p_glUseProgram)(GLuint);
#define glUseProgram p_glUseProgram
static GLint (APIENTRY *p_glGetUniformLocation)(GLuint,const char*);
#define glGetUniformLocation p_glGetUniformLocation
static void (APIENTRY *p_glUniform1i)(GLint,GLint);
#define glUniform1i p_glUniform1i
static void (APIENTRY *p_glUniform1f)(GLint,GLfloat);
#define glUniform1f p_glUniform1f
static void (APIENTRY *p_glUniform2f)(GLint,GLfloat,GLfloat);
#define glUniform2f p_glUniform2f
static void (APIENTRY *p_glUniform3f)(GLint,GLfloat,GLfloat,GLfloat);
#define glUniform3f p_glUniform3f
static void (APIENTRY *p_glUniform4f)(GLint,GLfloat,GLfloat,GLfloat,GLfloat);
#define glUniform4f p_glUniform4f
static void (APIENTRY *p_glUniform1fv)(GLint,GLsizei,const GLfloat*);
#define glUniform1fv p_glUniform1fv
static void (APIENTRY *p_glEnableVertexAttribArray)(GLuint);
#define glEnableVertexAttribArray p_glEnableVertexAttribArray
static void (APIENTRY *p_glDisableVertexAttribArray)(GLuint);
#define glDisableVertexAttribArray p_glDisableVertexAttribArray
static void (APIENTRY *p_glVertexAttribPointer)(GLuint,GLint,GLenum,GLboolean,GLsizei,const void*);
#define glVertexAttribPointer p_glVertexAttribPointer
static void (APIENTRY *p_glActiveTexture)(GLenum);
#define glActiveTexture p_glActiveTexture
static void (APIENTRY *p_glBlendFuncSeparate)(GLenum,GLenum,GLenum,GLenum);
#define glBlendFuncSeparate p_glBlendFuncSeparate
static void (APIENTRY *p_glGenFramebuffers)(GLsizei,GLuint*);
#define glGenFramebuffers p_glGenFramebuffers
static void (APIENTRY *p_glDeleteFramebuffers)(GLsizei,const GLuint*);
#define glDeleteFramebuffers p_glDeleteFramebuffers
static void (APIENTRY *p_glDeleteRenderbuffers)(GLsizei,const GLuint*);
#define glDeleteRenderbuffers p_glDeleteRenderbuffers
static void (APIENTRY *p_glBindFramebuffer)(GLenum,GLuint);
#define glBindFramebuffer p_glBindFramebuffer
static void (APIENTRY *p_glFramebufferTexture2D)(GLenum,GLenum,GLenum,GLuint,GLint);
#define glFramebufferTexture2D p_glFramebufferTexture2D
static void (APIENTRY *p_glFramebufferRenderbuffer)(GLenum,GLenum,GLenum,GLuint);
#define glFramebufferRenderbuffer p_glFramebufferRenderbuffer
static GLenum (APIENTRY *p_glCheckFramebufferStatus)(GLenum);
#define glCheckFramebufferStatus p_glCheckFramebufferStatus
static void (APIENTRY *p_glBlitFramebuffer)(GLint,GLint,GLint,GLint,GLint,GLint,GLint,GLint,GLbitfield,GLenum);
#define glBlitFramebuffer p_glBlitFramebuffer
static void (APIENTRY *p_glGenRenderbuffers)(GLsizei,GLuint*);
#define glGenRenderbuffers p_glGenRenderbuffers
static void (APIENTRY *p_glBindRenderbuffer)(GLenum,GLuint);
#define glBindRenderbuffer p_glBindRenderbuffer
static void (APIENTRY *p_glRenderbufferStorage)(GLenum,GLenum,GLsizei,GLsizei);
#define glRenderbufferStorage p_glRenderbufferStorage
static void loadgl(void *(*get)(const char *)){
  *(void**)&p_glCreateShader=get("glCreateShader"); if(!p_glCreateShader) fprintf(stderr,"u9glide: glCreateShader is missing\n");
  *(void**)&p_glShaderSource=get("glShaderSource"); if(!p_glShaderSource) fprintf(stderr,"u9glide: glShaderSource is missing\n");
  *(void**)&p_glCompileShader=get("glCompileShader"); if(!p_glCompileShader) fprintf(stderr,"u9glide: glCompileShader is missing\n");
  *(void**)&p_glGetShaderiv=get("glGetShaderiv"); if(!p_glGetShaderiv) fprintf(stderr,"u9glide: glGetShaderiv is missing\n");
  *(void**)&p_glGetShaderInfoLog=get("glGetShaderInfoLog"); if(!p_glGetShaderInfoLog) fprintf(stderr,"u9glide: glGetShaderInfoLog is missing\n");
  *(void**)&p_glCreateProgram=get("glCreateProgram"); if(!p_glCreateProgram) fprintf(stderr,"u9glide: glCreateProgram is missing\n");
  *(void**)&p_glAttachShader=get("glAttachShader"); if(!p_glAttachShader) fprintf(stderr,"u9glide: glAttachShader is missing\n");
  *(void**)&p_glBindAttribLocation=get("glBindAttribLocation"); if(!p_glBindAttribLocation) fprintf(stderr,"u9glide: glBindAttribLocation is missing\n");
  *(void**)&p_glLinkProgram=get("glLinkProgram"); if(!p_glLinkProgram) fprintf(stderr,"u9glide: glLinkProgram is missing\n");
  *(void**)&p_glGetProgramiv=get("glGetProgramiv"); if(!p_glGetProgramiv) fprintf(stderr,"u9glide: glGetProgramiv is missing\n");
  *(void**)&p_glGetProgramInfoLog=get("glGetProgramInfoLog"); if(!p_glGetProgramInfoLog) fprintf(stderr,"u9glide: glGetProgramInfoLog is missing\n");
  *(void**)&p_glUseProgram=get("glUseProgram"); if(!p_glUseProgram) fprintf(stderr,"u9glide: glUseProgram is missing\n");
  *(void**)&p_glGetUniformLocation=get("glGetUniformLocation"); if(!p_glGetUniformLocation) fprintf(stderr,"u9glide: glGetUniformLocation is missing\n");
  *(void**)&p_glUniform1i=get("glUniform1i"); if(!p_glUniform1i) fprintf(stderr,"u9glide: glUniform1i is missing\n");
  *(void**)&p_glUniform1f=get("glUniform1f"); if(!p_glUniform1f) fprintf(stderr,"u9glide: glUniform1f is missing\n");
  *(void**)&p_glUniform2f=get("glUniform2f"); if(!p_glUniform2f) fprintf(stderr,"u9glide: glUniform2f is missing\n");
  *(void**)&p_glUniform3f=get("glUniform3f"); if(!p_glUniform3f) fprintf(stderr,"u9glide: glUniform3f is missing\n");
  *(void**)&p_glUniform4f=get("glUniform4f"); if(!p_glUniform4f) fprintf(stderr,"u9glide: glUniform4f is missing\n");
  *(void**)&p_glUniform1fv=get("glUniform1fv"); if(!p_glUniform1fv) fprintf(stderr,"u9glide: glUniform1fv is missing\n");
  *(void**)&p_glEnableVertexAttribArray=get("glEnableVertexAttribArray"); if(!p_glEnableVertexAttribArray) fprintf(stderr,"u9glide: glEnableVertexAttribArray is missing\n");
  *(void**)&p_glDisableVertexAttribArray=get("glDisableVertexAttribArray"); if(!p_glDisableVertexAttribArray) fprintf(stderr,"u9glide: glDisableVertexAttribArray is missing\n");
  *(void**)&p_glVertexAttribPointer=get("glVertexAttribPointer"); if(!p_glVertexAttribPointer) fprintf(stderr,"u9glide: glVertexAttribPointer is missing\n");
  *(void**)&p_glActiveTexture=get("glActiveTexture"); if(!p_glActiveTexture) fprintf(stderr,"u9glide: glActiveTexture is missing\n");
  *(void**)&p_glBlendFuncSeparate=get("glBlendFuncSeparate"); if(!p_glBlendFuncSeparate) fprintf(stderr,"u9glide: glBlendFuncSeparate is missing\n");
  *(void**)&p_glGenFramebuffers=get("glGenFramebuffers"); if(!p_glGenFramebuffers) fprintf(stderr,"u9glide: glGenFramebuffers is missing\n");
  *(void**)&p_glDeleteRenderbuffers=get("glDeleteRenderbuffers"); if(!p_glDeleteRenderbuffers) fprintf(stderr,"u9glide: glDeleteRenderbuffers is missing\n");
  *(void**)&p_glDeleteFramebuffers=get("glDeleteFramebuffers"); if(!p_glDeleteFramebuffers) fprintf(stderr,"u9glide: glDeleteFramebuffers is missing\n");
  *(void**)&p_glBindFramebuffer=get("glBindFramebuffer"); if(!p_glBindFramebuffer) fprintf(stderr,"u9glide: glBindFramebuffer is missing\n");
  *(void**)&p_glFramebufferTexture2D=get("glFramebufferTexture2D"); if(!p_glFramebufferTexture2D) fprintf(stderr,"u9glide: glFramebufferTexture2D is missing\n");
  *(void**)&p_glFramebufferRenderbuffer=get("glFramebufferRenderbuffer"); if(!p_glFramebufferRenderbuffer) fprintf(stderr,"u9glide: glFramebufferRenderbuffer is missing\n");
  *(void**)&p_glCheckFramebufferStatus=get("glCheckFramebufferStatus"); if(!p_glCheckFramebufferStatus) fprintf(stderr,"u9glide: glCheckFramebufferStatus is missing\n");
  *(void**)&p_glBlitFramebuffer=get("glBlitFramebuffer"); if(!p_glBlitFramebuffer) fprintf(stderr,"u9glide: glBlitFramebuffer is missing\n");
  *(void**)&p_glGenRenderbuffers=get("glGenRenderbuffers"); if(!p_glGenRenderbuffers) fprintf(stderr,"u9glide: glGenRenderbuffers is missing\n");
  *(void**)&p_glBindRenderbuffer=get("glBindRenderbuffer"); if(!p_glBindRenderbuffer) fprintf(stderr,"u9glide: glBindRenderbuffer is missing\n");
  *(void**)&p_glRenderbufferStorage=get("glRenderbufferStorage"); if(!p_glRenderbufferStorage) fprintf(stderr,"u9glide: glRenderbufferStorage is missing\n");
}
