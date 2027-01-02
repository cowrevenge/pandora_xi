/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101461e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPersonaCombine_OnInitialUpdatePrimitive_101461e0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

uintptr_t CTkPersonaCombine_OnInitialUpdatePrimitive(struct o_101461e0_0 *self, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    struct o_1012bf60_v5 *ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    l_c.f_0 = in_esi;
    if ((*(struct o_1012bf60_v5 **)((unsigned char *)self + XI_BY(0x8, 0x10))) == 0)
    {
        eax = 0u;
        edx = in_edx;
    }
    else
    {
        ecx = *(struct o_1012bf60_v5 **)((unsigned char *)self + XI_BY(0x8, 0x10));
        l_8 = (uint16_t)0u;
        l_6 = (uint16_t)0u;
        l_4 = (uint16_t)0u;
        l_2 = (uint16_t)0u;
        l_10.f_0 = (uintptr_t)(&l_8);
        (XI_AT(-20) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)ecx, reg_edi, reg_esi, (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
        t1 = ((uint32_t)((int16_t)l_8)) + 0xau;
        t2 = l_6;
        self->f_114 = t1;
        t3 = ((uint32_t)((int16_t)t2)) + 0x20u;
        self->f_118 = t3;
        self->f_13c = t1;
        t4 = ((uint32_t)((int16_t)t2)) + 0x10u;
        self->f_140 = t4;
        eax = t1;
        edx = t3;
    }
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_2
#undef l_4
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaCombine_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkPersonaCombine_OnInitialUpdatePrimitive((struct o_101461e0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))))
