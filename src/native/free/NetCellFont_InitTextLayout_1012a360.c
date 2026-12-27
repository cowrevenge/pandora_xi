/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012a360 */
#define XI_TYPED
#include "NetCellFont_InitTextLayout_1012a360.h"
#include "Font_GetCharWidthAt_1011d990.h"

/* not converted yet: CTkMsgWinData_MallocLine */
#ifdef XI_JUDGE32
#include "CTkMsgWinData_MallocLine_10128680.h"
#ifdef XI_STACK
#define CTkMsgWinData_MallocLine(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(CTkMsgWinData_MallocLine)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define CTkMsgWinData_MallocLine(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(CTkMsgWinData_MallocLine)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t CTkMsgWinData_MallocLine(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkMsgWinData_MallocLine(sp, ...) (CTkMsgWinData_MallocLine)(__VA_ARGS__)
#endif
uintptr_t NetCellFont_InitTextLayout(struct o_1012a360_0 *self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    self->f_0 = 0u;
    self->f_c = 0u;
    self->f_10 = 0u;
    self->f_14 = 0u;
    self->f_18 = (uint16_t)0u;
    self->f_1a = (uint16_t)0u;
    self->f_1c = 0u;
    self->f_20 = 0u;
    *out_eax = 0u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) Font_GetCharWidthAt((uintptr_t)((struct o_1012a360_0 *)(*out_ecx)), (uintptr_t)(&g_1036f120), (uintptr_t)(&g_1036f120), out_ecx, out_edx)), 0u);
    t2 = (uintptr_t)((struct o_1012a360_0 *)(*out_ecx));
    t3 = (*out_edx);
    self->f_4 = (uint16_t)((uint16_t)t1);
    *out_edx = t3;
    t4 = ((uint32_t)CTkMsgWinData_MallocLine(-20, (uintptr_t)((struct o_1012a360_0 *)(*out_ecx)), (uintptr_t)(&g_1036f120), t1, (*out_edx), out_ecx, out_edx));
    t5 = (*out_edx);
    self->f_6 = (uint16_t)((uint16_t)t4);
    self->f_8 = (uint8_t)0x1eu;
    self->f_9 = (uint8_t)1u;
    *out_edx = t5;
    return (uintptr_t)self;
    return 0u;
}

#undef CTkMsgWinData_MallocLine

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_InitTextLayout(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) NetCellFont_InitTextLayout((struct o_1012a360_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
