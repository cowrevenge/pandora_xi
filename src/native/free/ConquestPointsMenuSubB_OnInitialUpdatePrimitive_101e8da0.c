/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e8da0 */
#define XI_TYPED
#include "ConquestPointsMenuSubB_OnInitialUpdatePrimitive_101e8da0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

void ConquestPointsMenuSubB_OnInitialUpdatePrimitive(struct o_101e8da0_0 *self, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_102e5039_v51 l_8;
    struct o_102e5039_v51 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    struct o_1012bf60_v5 *t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    l_c.f_0 = in_esi;
    l_8.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_8.f_0_4 + 2)) = (uint16_t)0u;
    l_4.f_0_2 = (uint16_t)0u;
    t1 = self->f_8;
    *((uint16_t *)((unsigned char *)&l_4.f_0_4 + 2)) = (uint16_t)0u;
    l_10.f_0 = (uintptr_t)(&l_8);
    (XI_AT(-20) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t1, reg_edi, reg_esi, (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t2 = (uint32_t)(*out_ecx);
    t3 = l_4.f_0_4;
    t4 = l_8.f_0_4;
    self->f_14 = (uint16_t)(*((uint16_t *)((unsigned char *)&l_8.f_0_4 + 2)));
    self->f_16 = (uint16_t)((uint16_t)(t3 - t4));
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConquestPointsMenuSubB_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) (XI_SP(a2) ConquestPointsMenuSubB_OnInitialUpdatePrimitive((struct o_101e8da0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
