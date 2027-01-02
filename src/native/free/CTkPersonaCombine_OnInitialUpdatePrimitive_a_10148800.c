/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10148800 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPersonaCombine_OnInitialUpdatePrimitive_a_10148800.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t CTkPersonaCombine_OnInitialUpdatePrimitive_a(struct o_10148800_0 *self, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    struct o_10005a40_v6732 *eax;
    uintptr_t ecx;
    uint32_t edx;
    struct o_10005a40_v6732 *t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    t1 = (get_font_by_index(2u, &pnx_callee_eax), ((struct o_10005a40_v6732 *)pnx_callee_eax));
    eax = t1;
    ecx = 0x304u;
L_10148812:;
    t2 = *(uint32_t *)(ecx + eax->f_0);
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)self - 744 + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5))) = t2;
    if (((int32_t)((uint32_t)ecx + 4u)) < 836)
    {
        ecx = (uint32_t)ecx + 4u;
        goto L_10148812;
    }
    edx = t2;
    *out_edx = edx;
    t3 = (XI_AT(-12) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)(*(struct o_1014c340_v5 **)((unsigned char *)self + XI_BY(0x8, 0x10))), reg_edi, reg_esi, (uintptr_t)(&self->a_0[0].f_14_4), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaCombine_OnInitialUpdatePrimitive_a(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) CTkPersonaCombine_OnInitialUpdatePrimitive_a((struct o_10148800_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
