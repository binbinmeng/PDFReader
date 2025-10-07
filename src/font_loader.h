#ifndef FONT_LOADER_H
#define FONT_LOADER_H

#include <ft2build.h>
#include FT_FREETYPE_H
#include "pdf_parser.h"

// 全局FreeType库上下文
extern FT_Library ft_library;

// 初始化FreeType库
int font_loader_init();

// 从PdfFont加载字体face
FT_Face font_loader_load_face(const PdfFont* pdf_font);

// 清理FreeType资源
void font_loader_cleanup();

#endif // FONT_LOADER_H