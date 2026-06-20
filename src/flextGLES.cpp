#include "flextGLES.h"
// Headless surfaceless-EGL backend: load GLES function pointers via eglGetProcAddress.
#include <EGL/egl.h>

#ifdef __cplusplus
extern "C" {
#endif

void flextESInit(OpenGLESBindings* esbindings)
{
	
	esbindings->glDrawRangeElements = (PFNGLDRAWRANGEELEMENTSPROC*)eglGetProcAddress("glDrawRangeElements");
	esbindings->glTexImage3D = (PFNGLTEXIMAGE3DPROC*)eglGetProcAddress("glTexImage3D");
	esbindings->glTexSubImage3D = (PFNGLTEXSUBIMAGE3DPROC*)eglGetProcAddress("glTexSubImage3D");
	esbindings->glCopyTexSubImage3D = (PFNGLCOPYTEXSUBIMAGE3DPROC*)eglGetProcAddress("glCopyTexSubImage3D");

	esbindings->glActiveTexture = (PFNGLACTIVETEXTUREPROC*)eglGetProcAddress("glActiveTexture");
	esbindings->glSampleCoverage = (PFNGLSAMPLECOVERAGEPROC*)eglGetProcAddress("glSampleCoverage");
	esbindings->glCompressedTexImage3D = (PFNGLCOMPRESSEDTEXIMAGE3DPROC*)eglGetProcAddress("glCompressedTexImage3D");
	esbindings->glCompressedTexImage2D = (PFNGLCOMPRESSEDTEXIMAGE2DPROC*)eglGetProcAddress("glCompressedTexImage2D");
	esbindings->glCompressedTexSubImage3D = (PFNGLCOMPRESSEDTEXSUBIMAGE3DPROC*)eglGetProcAddress("glCompressedTexSubImage3D");
	esbindings->glCompressedTexSubImage2D = (PFNGLCOMPRESSEDTEXSUBIMAGE2DPROC*)eglGetProcAddress("glCompressedTexSubImage2D");

	esbindings->glBlendFuncSeparate = (PFNGLBLENDFUNCSEPARATEPROC*)eglGetProcAddress("glBlendFuncSeparate");
	esbindings->glBlendColor = (PFNGLBLENDCOLORPROC*)eglGetProcAddress("glBlendColor");
	esbindings->glBlendEquation = (PFNGLBLENDEQUATIONPROC*)eglGetProcAddress("glBlendEquation");
	
	esbindings->glGenQueries = (PFNGLGENQUERIESPROC*)eglGetProcAddress("glGenQueries");
	esbindings->glDeleteQueries = (PFNGLDELETEQUERIESPROC*)eglGetProcAddress("glDeleteQueries");
	esbindings->glIsQuery = (PFNGLISQUERYPROC*)eglGetProcAddress("glIsQuery");
	esbindings->glBeginQuery = (PFNGLBEGINQUERYPROC*)eglGetProcAddress("glBeginQuery");
	esbindings->glEndQuery = (PFNGLENDQUERYPROC*)eglGetProcAddress("glEndQuery");
	esbindings->glGetQueryiv = (PFNGLGETQUERYIVPROC*)eglGetProcAddress("glGetQueryiv");
	esbindings->glGetQueryObjectuiv = (PFNGLGETQUERYOBJECTUIVPROC*)eglGetProcAddress("glGetQueryObjectuiv");
	esbindings->glBindBuffer = (PFNGLBINDBUFFERPROC*)eglGetProcAddress("glBindBuffer");
	esbindings->glDeleteBuffers = (PFNGLDELETEBUFFERSPROC*)eglGetProcAddress("glDeleteBuffers");
	esbindings->glGenBuffers = (PFNGLGENBUFFERSPROC*)eglGetProcAddress("glGenBuffers");
	esbindings->glIsBuffer = (PFNGLISBUFFERPROC*)eglGetProcAddress("glIsBuffer");
	esbindings->glBufferData = (PFNGLBUFFERDATAPROC*)eglGetProcAddress("glBufferData");
	esbindings->glBufferSubData = (PFNGLBUFFERSUBDATAPROC*)eglGetProcAddress("glBufferSubData");
	esbindings->glUnmapBuffer = (PFNGLUNMAPBUFFERPROC*)eglGetProcAddress("glUnmapBuffer");
	esbindings->glGetBufferParameteriv = (PFNGLGETBUFFERPARAMETERIVPROC*)eglGetProcAddress("glGetBufferParameteriv");
	esbindings->glGetBufferPointerv = (PFNGLGETBUFFERPOINTERVPROC*)eglGetProcAddress("glGetBufferPointerv");

	esbindings->glBlendEquationSeparate = (PFNGLBLENDEQUATIONSEPARATEPROC*)eglGetProcAddress("glBlendEquationSeparate");
	esbindings->glDrawBuffers = (PFNGLDRAWBUFFERSPROC*)eglGetProcAddress("glDrawBuffers");
	esbindings->glStencilOpSeparate = (PFNGLSTENCILOPSEPARATEPROC*)eglGetProcAddress("glStencilOpSeparate");
	esbindings->glStencilFuncSeparate = (PFNGLSTENCILFUNCSEPARATEPROC*)eglGetProcAddress("glStencilFuncSeparate");
	esbindings->glStencilMaskSeparate = (PFNGLSTENCILMASKSEPARATEPROC*)eglGetProcAddress("glStencilMaskSeparate");
	esbindings->glAttachShader = (PFNGLATTACHSHADERPROC*)eglGetProcAddress("glAttachShader");
	esbindings->glBindAttribLocation = (PFNGLBINDATTRIBLOCATIONPROC*)eglGetProcAddress("glBindAttribLocation");
	esbindings->glCompileShader = (PFNGLCOMPILESHADERPROC*)eglGetProcAddress("glCompileShader");
	esbindings->glCreateProgram = (PFNGLCREATEPROGRAMPROC*)eglGetProcAddress("glCreateProgram");
	esbindings->glCreateShader = (PFNGLCREATESHADERPROC*)eglGetProcAddress("glCreateShader");
	esbindings->glDeleteProgram = (PFNGLDELETEPROGRAMPROC*)eglGetProcAddress("glDeleteProgram");
	esbindings->glDeleteShader = (PFNGLDELETESHADERPROC*)eglGetProcAddress("glDeleteShader");
	esbindings->glDetachShader = (PFNGLDETACHSHADERPROC*)eglGetProcAddress("glDetachShader");
	esbindings->glDisableVertexAttribArray = (PFNGLDISABLEVERTEXATTRIBARRAYPROC*)eglGetProcAddress("glDisableVertexAttribArray");
	esbindings->glEnableVertexAttribArray = (PFNGLENABLEVERTEXATTRIBARRAYPROC*)eglGetProcAddress("glEnableVertexAttribArray");
	esbindings->glGetActiveAttrib = (PFNGLGETACTIVEATTRIBPROC*)eglGetProcAddress("glGetActiveAttrib");
	esbindings->glGetActiveUniform = (PFNGLGETACTIVEUNIFORMPROC*)eglGetProcAddress("glGetActiveUniform");
	esbindings->glGetAttachedShaders = (PFNGLGETATTACHEDSHADERSPROC*)eglGetProcAddress("glGetAttachedShaders");
	esbindings->glGetAttribLocation = (PFNGLGETATTRIBLOCATIONPROC*)eglGetProcAddress("glGetAttribLocation");
	esbindings->glGetProgramiv = (PFNGLGETPROGRAMIVPROC*)eglGetProcAddress("glGetProgramiv");
	esbindings->glGetProgramInfoLog = (PFNGLGETPROGRAMINFOLOGPROC*)eglGetProcAddress("glGetProgramInfoLog");
	esbindings->glGetShaderiv = (PFNGLGETSHADERIVPROC*)eglGetProcAddress("glGetShaderiv");
	esbindings->glGetShaderInfoLog = (PFNGLGETSHADERINFOLOGPROC*)eglGetProcAddress("glGetShaderInfoLog");
	esbindings->glGetShaderSource = (PFNGLGETSHADERSOURCEPROC*)eglGetProcAddress("glGetShaderSource");
	esbindings->glGetUniformLocation = (PFNGLGETUNIFORMLOCATIONPROC*)eglGetProcAddress("glGetUniformLocation");
	esbindings->glGetUniformfv = (PFNGLGETUNIFORMFVPROC*)eglGetProcAddress("glGetUniformfv");
	esbindings->glGetUniformiv = (PFNGLGETUNIFORMIVPROC*)eglGetProcAddress("glGetUniformiv");
	esbindings->glGetVertexAttribfv = (PFNGLGETVERTEXATTRIBFVPROC*)eglGetProcAddress("glGetVertexAttribfv");
	esbindings->glGetVertexAttribiv = (PFNGLGETVERTEXATTRIBIVPROC*)eglGetProcAddress("glGetVertexAttribiv");
	esbindings->glGetVertexAttribPointerv = (PFNGLGETVERTEXATTRIBPOINTERVPROC*)eglGetProcAddress("glGetVertexAttribPointerv");
	esbindings->glIsProgram = (PFNGLISPROGRAMPROC*)eglGetProcAddress("glIsProgram");
	esbindings->glIsShader = (PFNGLISSHADERPROC*)eglGetProcAddress("glIsShader");
	esbindings->glLinkProgram = (PFNGLLINKPROGRAMPROC*)eglGetProcAddress("glLinkProgram");
	esbindings->glShaderSource = (PFNGLSHADERSOURCEPROC*)eglGetProcAddress("glShaderSource");
	esbindings->glUseProgram = (PFNGLUSEPROGRAMPROC*)eglGetProcAddress("glUseProgram");
	esbindings->glUniform1f = (PFNGLUNIFORM1FPROC*)eglGetProcAddress("glUniform1f");
	esbindings->glUniform2f = (PFNGLUNIFORM2FPROC*)eglGetProcAddress("glUniform2f");
	esbindings->glUniform3f = (PFNGLUNIFORM3FPROC*)eglGetProcAddress("glUniform3f");
	esbindings->glUniform4f = (PFNGLUNIFORM4FPROC*)eglGetProcAddress("glUniform4f");
	esbindings->glUniform1i = (PFNGLUNIFORM1IPROC*)eglGetProcAddress("glUniform1i");
	esbindings->glUniform2i = (PFNGLUNIFORM2IPROC*)eglGetProcAddress("glUniform2i");
	esbindings->glUniform3i = (PFNGLUNIFORM3IPROC*)eglGetProcAddress("glUniform3i");
	esbindings->glUniform4i = (PFNGLUNIFORM4IPROC*)eglGetProcAddress("glUniform4i");
	esbindings->glUniform1fv = (PFNGLUNIFORM1FVPROC*)eglGetProcAddress("glUniform1fv");
	esbindings->glUniform2fv = (PFNGLUNIFORM2FVPROC*)eglGetProcAddress("glUniform2fv");
	esbindings->glUniform3fv = (PFNGLUNIFORM3FVPROC*)eglGetProcAddress("glUniform3fv");
	esbindings->glUniform4fv = (PFNGLUNIFORM4FVPROC*)eglGetProcAddress("glUniform4fv");
	esbindings->glUniform1iv = (PFNGLUNIFORM1IVPROC*)eglGetProcAddress("glUniform1iv");
	esbindings->glUniform2iv = (PFNGLUNIFORM2IVPROC*)eglGetProcAddress("glUniform2iv");
	esbindings->glUniform3iv = (PFNGLUNIFORM3IVPROC*)eglGetProcAddress("glUniform3iv");
	esbindings->glUniform4iv = (PFNGLUNIFORM4IVPROC*)eglGetProcAddress("glUniform4iv");
	esbindings->glUniformMatrix2fv = (PFNGLUNIFORMMATRIX2FVPROC*)eglGetProcAddress("glUniformMatrix2fv");
	esbindings->glUniformMatrix3fv = (PFNGLUNIFORMMATRIX3FVPROC*)eglGetProcAddress("glUniformMatrix3fv");
	esbindings->glUniformMatrix4fv = (PFNGLUNIFORMMATRIX4FVPROC*)eglGetProcAddress("glUniformMatrix4fv");
	esbindings->glValidateProgram = (PFNGLVALIDATEPROGRAMPROC*)eglGetProcAddress("glValidateProgram");
	esbindings->glVertexAttrib1f = (PFNGLVERTEXATTRIB1FPROC*)eglGetProcAddress("glVertexAttrib1f");
	esbindings->glVertexAttrib1fv = (PFNGLVERTEXATTRIB1FVPROC*)eglGetProcAddress("glVertexAttrib1fv");
	esbindings->glVertexAttrib2f = (PFNGLVERTEXATTRIB2FPROC*)eglGetProcAddress("glVertexAttrib2f");
	esbindings->glVertexAttrib2fv = (PFNGLVERTEXATTRIB2FVPROC*)eglGetProcAddress("glVertexAttrib2fv");
	esbindings->glVertexAttrib3f = (PFNGLVERTEXATTRIB3FPROC*)eglGetProcAddress("glVertexAttrib3f");
	esbindings->glVertexAttrib3fv = (PFNGLVERTEXATTRIB3FVPROC*)eglGetProcAddress("glVertexAttrib3fv");
	esbindings->glVertexAttrib4f = (PFNGLVERTEXATTRIB4FPROC*)eglGetProcAddress("glVertexAttrib4f");
	esbindings->glVertexAttrib4fv = (PFNGLVERTEXATTRIB4FVPROC*)eglGetProcAddress("glVertexAttrib4fv");
	esbindings->glVertexAttribPointer = (PFNGLVERTEXATTRIBPOINTERPROC*)eglGetProcAddress("glVertexAttribPointer");

	esbindings->glUniformMatrix2x3fv = (PFNGLUNIFORMMATRIX2X3FVPROC*)eglGetProcAddress("glUniformMatrix2x3fv");
	esbindings->glUniformMatrix3x2fv = (PFNGLUNIFORMMATRIX3X2FVPROC*)eglGetProcAddress("glUniformMatrix3x2fv");
	esbindings->glUniformMatrix2x4fv = (PFNGLUNIFORMMATRIX2X4FVPROC*)eglGetProcAddress("glUniformMatrix2x4fv");
	esbindings->glUniformMatrix4x2fv = (PFNGLUNIFORMMATRIX4X2FVPROC*)eglGetProcAddress("glUniformMatrix4x2fv");
	esbindings->glUniformMatrix3x4fv = (PFNGLUNIFORMMATRIX3X4FVPROC*)eglGetProcAddress("glUniformMatrix3x4fv");
	esbindings->glUniformMatrix4x3fv = (PFNGLUNIFORMMATRIX4X3FVPROC*)eglGetProcAddress("glUniformMatrix4x3fv");

	esbindings->glGetIntegeri_v = (PFNGLGETINTEGERI_VPROC*)eglGetProcAddress("glGetIntegeri_v");
	esbindings->glBeginTransformFeedback = (PFNGLBEGINTRANSFORMFEEDBACKPROC*)eglGetProcAddress("glBeginTransformFeedback");
	esbindings->glEndTransformFeedback = (PFNGLENDTRANSFORMFEEDBACKPROC*)eglGetProcAddress("glEndTransformFeedback");
	esbindings->glBindBufferRange = (PFNGLBINDBUFFERRANGEPROC*)eglGetProcAddress("glBindBufferRange");
	esbindings->glBindBufferBase = (PFNGLBINDBUFFERBASEPROC*)eglGetProcAddress("glBindBufferBase");
	esbindings->glTransformFeedbackVaryings = (PFNGLTRANSFORMFEEDBACKVARYINGSPROC*)eglGetProcAddress("glTransformFeedbackVaryings");
	esbindings->glGetTransformFeedbackVarying = (PFNGLGETTRANSFORMFEEDBACKVARYINGPROC*)eglGetProcAddress("glGetTransformFeedbackVarying");
	esbindings->glVertexAttribIPointer = (PFNGLVERTEXATTRIBIPOINTERPROC*)eglGetProcAddress("glVertexAttribIPointer");
	esbindings->glGetVertexAttribIiv = (PFNGLGETVERTEXATTRIBIIVPROC*)eglGetProcAddress("glGetVertexAttribIiv");
	esbindings->glGetVertexAttribIuiv = (PFNGLGETVERTEXATTRIBIUIVPROC*)eglGetProcAddress("glGetVertexAttribIuiv");
	esbindings->glVertexAttribI4i = (PFNGLVERTEXATTRIBI4IPROC*)eglGetProcAddress("glVertexAttribI4i");
	esbindings->glVertexAttribI4ui = (PFNGLVERTEXATTRIBI4UIPROC*)eglGetProcAddress("glVertexAttribI4ui");
	esbindings->glVertexAttribI4iv = (PFNGLVERTEXATTRIBI4IVPROC*)eglGetProcAddress("glVertexAttribI4iv");
	esbindings->glVertexAttribI4uiv = (PFNGLVERTEXATTRIBI4UIVPROC*)eglGetProcAddress("glVertexAttribI4uiv");
	esbindings->glGetUniformuiv = (PFNGLGETUNIFORMUIVPROC*)eglGetProcAddress("glGetUniformuiv");
	esbindings->glGetFragDataLocation = (PFNGLGETFRAGDATALOCATIONPROC*)eglGetProcAddress("glGetFragDataLocation");
	esbindings->glUniform1ui = (PFNGLUNIFORM1UIPROC*)eglGetProcAddress("glUniform1ui");
	esbindings->glUniform2ui = (PFNGLUNIFORM2UIPROC*)eglGetProcAddress("glUniform2ui");
	esbindings->glUniform3ui = (PFNGLUNIFORM3UIPROC*)eglGetProcAddress("glUniform3ui");
	esbindings->glUniform4ui = (PFNGLUNIFORM4UIPROC*)eglGetProcAddress("glUniform4ui");
	esbindings->glUniform1uiv = (PFNGLUNIFORM1UIVPROC*)eglGetProcAddress("glUniform1uiv");
	esbindings->glUniform2uiv = (PFNGLUNIFORM2UIVPROC*)eglGetProcAddress("glUniform2uiv");
	esbindings->glUniform3uiv = (PFNGLUNIFORM3UIVPROC*)eglGetProcAddress("glUniform3uiv");
	esbindings->glUniform4uiv = (PFNGLUNIFORM4UIVPROC*)eglGetProcAddress("glUniform4uiv");
	esbindings->glClearBufferiv = (PFNGLCLEARBUFFERIVPROC*)eglGetProcAddress("glClearBufferiv");
	esbindings->glClearBufferuiv = (PFNGLCLEARBUFFERUIVPROC*)eglGetProcAddress("glClearBufferuiv");
	esbindings->glClearBufferfv = (PFNGLCLEARBUFFERFVPROC*)eglGetProcAddress("glClearBufferfv");
	esbindings->glClearBufferfi = (PFNGLCLEARBUFFERFIPROC*)eglGetProcAddress("glClearBufferfi");
	esbindings->glGetStringi = (PFNGLGETSTRINGIPROC*)eglGetProcAddress("glGetStringi");
	esbindings->glIsRenderbuffer = (PFNGLISRENDERBUFFERPROC*)eglGetProcAddress("glIsRenderbuffer");
	esbindings->glBindRenderbuffer = (PFNGLBINDRENDERBUFFERPROC*)eglGetProcAddress("glBindRenderbuffer");
	esbindings->glDeleteRenderbuffers = (PFNGLDELETERENDERBUFFERSPROC*)eglGetProcAddress("glDeleteRenderbuffers");
	esbindings->glGenRenderbuffers = (PFNGLGENRENDERBUFFERSPROC*)eglGetProcAddress("glGenRenderbuffers");
	esbindings->glRenderbufferStorage = (PFNGLRENDERBUFFERSTORAGEPROC*)eglGetProcAddress("glRenderbufferStorage");
	esbindings->glGetRenderbufferParameteriv = (PFNGLGETRENDERBUFFERPARAMETERIVPROC*)eglGetProcAddress("glGetRenderbufferParameteriv");
	esbindings->glIsFramebuffer = (PFNGLISFRAMEBUFFERPROC*)eglGetProcAddress("glIsFramebuffer");
	esbindings->glBindFramebuffer = (PFNGLBINDFRAMEBUFFERPROC*)eglGetProcAddress("glBindFramebuffer");
	esbindings->glDeleteFramebuffers = (PFNGLDELETEFRAMEBUFFERSPROC*)eglGetProcAddress("glDeleteFramebuffers");
	esbindings->glGenFramebuffers = (PFNGLGENFRAMEBUFFERSPROC*)eglGetProcAddress("glGenFramebuffers");
	esbindings->glCheckFramebufferStatus = (PFNGLCHECKFRAMEBUFFERSTATUSPROC*)eglGetProcAddress("glCheckFramebufferStatus");
	esbindings->glFramebufferTexture2D = (PFNGLFRAMEBUFFERTEXTURE2DPROC*)eglGetProcAddress("glFramebufferTexture2D");
	esbindings->glFramebufferRenderbuffer = (PFNGLFRAMEBUFFERRENDERBUFFERPROC*)eglGetProcAddress("glFramebufferRenderbuffer");
	esbindings->glGetFramebufferAttachmentParameteriv = (PFNGLGETFRAMEBUFFERATTACHMENTPARAMETERIVPROC*)eglGetProcAddress("glGetFramebufferAttachmentParameteriv");
	esbindings->glGenerateMipmap = (PFNGLGENERATEMIPMAPPROC*)eglGetProcAddress("glGenerateMipmap");
	esbindings->glBlitFramebuffer = (PFNGLBLITFRAMEBUFFERPROC*)eglGetProcAddress("glBlitFramebuffer");
	esbindings->glRenderbufferStorageMultisample = (PFNGLRENDERBUFFERSTORAGEMULTISAMPLEPROC*)eglGetProcAddress("glRenderbufferStorageMultisample");
	esbindings->glFramebufferTextureLayer = (PFNGLFRAMEBUFFERTEXTURELAYERPROC*)eglGetProcAddress("glFramebufferTextureLayer");
	esbindings->glMapBufferRange = (PFNGLMAPBUFFERRANGEPROC*)eglGetProcAddress("glMapBufferRange");
	esbindings->glFlushMappedBufferRange = (PFNGLFLUSHMAPPEDBUFFERRANGEPROC*)eglGetProcAddress("glFlushMappedBufferRange");
	esbindings->glBindVertexArray = (PFNGLBINDVERTEXARRAYPROC*)eglGetProcAddress("glBindVertexArray");
	esbindings->glDeleteVertexArrays = (PFNGLDELETEVERTEXARRAYSPROC*)eglGetProcAddress("glDeleteVertexArrays");
	esbindings->glGenVertexArrays = (PFNGLGENVERTEXARRAYSPROC*)eglGetProcAddress("glGenVertexArrays");
	esbindings->glIsVertexArray = (PFNGLISVERTEXARRAYPROC*)eglGetProcAddress("glIsVertexArray");

	esbindings->glDrawArraysInstanced = (PFNGLDRAWARRAYSINSTANCEDPROC*)eglGetProcAddress("glDrawArraysInstanced");
	esbindings->glDrawElementsInstanced = (PFNGLDRAWELEMENTSINSTANCEDPROC*)eglGetProcAddress("glDrawElementsInstanced");
	esbindings->glCopyBufferSubData = (PFNGLCOPYBUFFERSUBDATAPROC*)eglGetProcAddress("glCopyBufferSubData");
	esbindings->glGetUniformIndices = (PFNGLGETUNIFORMINDICESPROC*)eglGetProcAddress("glGetUniformIndices");
	esbindings->glGetActiveUniformsiv = (PFNGLGETACTIVEUNIFORMSIVPROC*)eglGetProcAddress("glGetActiveUniformsiv");
	esbindings->glGetUniformBlockIndex = (PFNGLGETUNIFORMBLOCKINDEXPROC*)eglGetProcAddress("glGetUniformBlockIndex");
	esbindings->glGetActiveUniformBlockiv = (PFNGLGETACTIVEUNIFORMBLOCKIVPROC*)eglGetProcAddress("glGetActiveUniformBlockiv");
	esbindings->glGetActiveUniformBlockName = (PFNGLGETACTIVEUNIFORMBLOCKNAMEPROC*)eglGetProcAddress("glGetActiveUniformBlockName");
	esbindings->glUniformBlockBinding = (PFNGLUNIFORMBLOCKBINDINGPROC*)eglGetProcAddress("glUniformBlockBinding");


}



#ifdef __cplusplus
}
#endif // __cplusplus
