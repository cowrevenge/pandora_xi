/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cd290 */
#define XI_TYPED
#include "YkFurniture_MoveChild_101cd290.h"
#include "YkFurniture_SetPosInt_101cdd90.h"

void YkFurniture_MoveChild(struct o_101cd290_0 *self, uint32_t arg1, uint32_t arg2)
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
    t1 = arg1 + (uint32_t)self->a_0[0].f_14_4;
    t2 = self->a_0[0].f_1c_4;
    self->a_0[0].f_14_4 = t1;
    self->a_0[0].f_1c_4 = (uint32_t)(arg2 + (uint32_t)t2);
    t3 = self->a_0[0].f_18_4;
    t4 = (uint32_t)((int8_t)self->a_0[0].f_6_1);
    ((XI_AT(-24) YkFurniture_SetPosInt((uintptr_t)self, t1, t3, t3, arg2 + (uint32_t)t2, 0u, 0u, t4, arg2 + (uint32_t)t2, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi)), pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_MoveChild(a0, a1, a2, a3) (XI_SP(a3) YkFurniture_MoveChild((struct o_101cd290_0 *)(uintptr_t)(a0), (a1), (a2)))
