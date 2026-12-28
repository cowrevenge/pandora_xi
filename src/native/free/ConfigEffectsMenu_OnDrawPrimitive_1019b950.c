/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019b950 */
#define XI_TYPED
#include "ConfigEffectsMenu_OnDrawPrimitive_1019b950.h"

/* not converted yet: FsConfigMenu_DrawButtonShape */
#ifdef XI_JUDGE32
#include "FsConfigMenu_DrawButtonShape_10196a20.h"
#ifdef XI_STACK
#define FsConfigMenu_DrawButtonShape(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) (FsConfigMenu_DrawButtonShape)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
#define FsConfigMenu_DrawButtonShape(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) (FsConfigMenu_DrawButtonShape)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#endif
#else
extern void FsConfigMenu_DrawButtonShape(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsConfigMenu_DrawButtonShape(sp, ...) (FsConfigMenu_DrawButtonShape)(__VA_ARGS__)
#endif
uintptr_t ConfigEffectsMenu_OnDrawPrimitive(struct o_1019b950_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = self->a_0[8].f_0;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (FsConfigMenu_DrawButtonShape(-16, (uintptr_t)self, t1, 1u, 2u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_edi, out_edx), (*out_eax));
    t3 = (*out_edx);
    t4 = self->a_0[9].f_0;
    t5 = (FsConfigMenu_DrawButtonShape(-16, (uintptr_t)self, t4, 3u, 4u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_edi, out_edx), (*out_eax));
    t6 = self->a_0[10].f_0;
    *out_edx = t6;
    (FsConfigMenu_DrawButtonShape(-16, (uintptr_t)self, t6, 6u, 5u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_edi, out_edx), (*out_eax));
    t7 = (*out_edx);
    t8 = self->a_0[11].f_0;
    *out_eax = t8;
    *out_edx = t7;
    t9 = (FsConfigMenu_DrawButtonShape(-16, (uintptr_t)self, t8, 7u, 8u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_edi, out_edx), (*out_eax));
    t10 = (*out_edx);
    t11 = self->a_0[12].f_0;
    t12 = (FsConfigMenu_DrawButtonShape(-16, (uintptr_t)self, t11, 0xau, 9u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_edi, out_edx), (*out_eax));
    t13 = self->a_0[13].f_0;
    *out_edx = t13;
    (FsConfigMenu_DrawButtonShape(-16, (uintptr_t)self, t13, 0xcu, 0xbu, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_edi, out_edx), (*out_eax));
    t14 = (*out_edx);
    t15 = self->a_0[14].f_0;
    *out_eax = t15;
    *out_edx = t14;
    t16 = (FsConfigMenu_DrawButtonShape(-16, (uintptr_t)self, t15, 0xdu, 0xeu, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_edi, out_edx), (*out_eax));
    t17 = (*out_edx);
    *out_edx = t17;
    return t16;
    return 0u;
}

#undef FsConfigMenu_DrawButtonShape

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConfigEffectsMenu_OnDrawPrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) ConfigEffectsMenu_OnDrawPrimitive((struct o_1019b950_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
