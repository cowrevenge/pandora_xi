/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10111b70 */
#define XI_TYPED
#include "FDtDataSet_fn_10111b70_10111b70.h"
#include "NetCellFont_Release_101090a0.h"

/* not converted yet: GNString_fn_10109110 */
#ifdef XI_JUDGE32
#include "GNString_fn_10109110_10109110.h"
#define GNString_fn_10109110(a0, a1, a2, a3) (GNString_fn_10109110)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void GNString_fn_10109110(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: FDtNode_addSlot */
#ifdef XI_JUDGE32
#include "FDtNode_addSlot_101114d0.h"
#ifdef XI_STACK
#define FDtNode_addSlot(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(FDtNode_addSlot)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define FDtNode_addSlot(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(FDtNode_addSlot)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t FDtNode_addSlot(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FDtNode_addSlot(sp, ...) (FDtNode_addSlot)(__VA_ARGS__)
#endif
uintptr_t FDtDataSet_fn_10111b70(struct o_10111b70_0 *self, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10109430_1 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10109430_1 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    l_c.f_0 = in_esi;
    self->f_20 = (uint32_t)((uint32_t)self->f_20 + 1u);
    *out_edx = in_edx;
    t1 = (GNString_fn_10109110((uintptr_t)(&l_8), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    t2 = (*out_edx);
    l_10.f_0 = t1;
    t3 = self->f_20;
    l_14.f_0 = t3;
    *out_edx = t2;
    t4 = FDtNode_addSlot(-24, (uintptr_t)self, t3, t1, reg_eax, (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx);
    t5 = (*out_edx);
    *out_edx = t5;
    (XI_AT(-16) NetCellFont_Release((struct o_101090a0_0 *)(&l_8), (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    return t4;
}

#undef GNString_fn_10109110
#undef FDtNode_addSlot
#undef l_10
#undef l_14
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_fn_10111b70(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) FDtDataSet_fn_10111b70((struct o_10111b70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4))))
