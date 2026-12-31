/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cd290 */
#define XI_TYPED
#include "YkFurniture_MoveChild_101cd290.h"

/* not converted yet: YkFurniture_SetPosInt */
#ifdef XI_JUDGE32
#include "YkFurniture_SetPosInt_101cdd90.h"
#ifdef XI_STACK
#define YkFurniture_SetPosInt(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14, a15, a16) (YkFurniture_SetPosInt)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define YkFurniture_SetPosInt(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14, a15, a16) (YkFurniture_SetPosInt)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void YkFurniture_SetPosInt(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkFurniture_SetPosInt(sp, ...) (YkFurniture_SetPosInt)(__VA_ARGS__)
#endif
void YkFurniture_MoveChild(struct o_101cd290_0 *self, uintptr_t arg1, uint32_t arg2)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    t1 = (uint32_t)arg1 + (uint32_t)self->f_14;
    t2 = self->f_1c;
    self->f_14 = t1;
    self->f_1c = (uint32_t)(arg2 + (uint32_t)t2);
    t3 = self->f_18;
    t4 = (uint32_t)((int8_t)self->f_6_1);
    (YkFurniture_SetPosInt(-24, (uintptr_t)self, t1, t3, t3, arg2 + (uint32_t)t2, 0u, 0u, t4, arg2 + (uint32_t)t2, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
    return;
}

#undef YkFurniture_SetPosInt

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_MoveChild(a0, a1, a2, a3) (XI_SP(a3) YkFurniture_MoveChild((struct o_101cd290_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2)))
