#ifndef GUARD_TOOL_H
#define GUARD_TOOL_H

#include "types.h"

typedef struct Tool {
    u8 id;
} Tool;

typedef struct ToolInfo {
    const char *name;
    u16 icon_id;
    u16 pad;
    const char *desc;
} ToolInfo;

typedef struct ToolStack {
    u8 tool_id;
    u8 amount;
} ToolStack;

/* Tool (0x0800DB34..0x0800DBC8) */
const char *Tool_GetName(const Tool *t);
u16 Tool_GetIconId(const Tool *t);
const char *Tool_GetDesc(const Tool *t);

/* ToolStack (0x0800DBC8..0x0800DCA8) */
ToolStack *ToolStack_Ctor(ToolStack *s);
ToolStack *ToolStack_CtorArgs(ToolStack *s, u8 tool_id, u32 amount);
u8 ToolStack_GetTool(const ToolStack *s);
u8 ToolStack_IsEmpty(const ToolStack *s);
u32 ToolStack_GetAmount(const ToolStack *s);
void ToolStack_AddAmount(ToolStack *s, u32 add);
void ToolStack_SubtractAmount(ToolStack *s, u32 sub);

#endif /* GUARD_TOOL_H */
