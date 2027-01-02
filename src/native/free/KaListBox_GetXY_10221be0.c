/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221be0 */
#define XI_TYPED
#include "KaListBox_GetXY_10221be0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

uint32_t KaListBox_GetXY(struct o_1021f360_v22 *self, struct o_10004ed0_0 *arg1, struct o_10004ed0_0 *arg2, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    struct o_10131b70_v120 *ecx;
    struct o_10131b70_v120 *t1;
    uintptr_t t2;
    uint32_t t3;
    t1 = self->f_8;
    l_8 = (uint16_t)0u;
    l_6 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    if (t1 == 0)
    {
        eax = 0u;
    }
    else
    {
        ecx = t1;
        l_c.f_0 = (uintptr_t)(&l_8);
        (XI_AT(-16) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)ecx, reg_edi, reg_esi, (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
        t2 = (uint32_t)((int16_t)l_8);
        t3 = l_6;
        arg1->f_0 = t2;
        arg2->f_0 = (uint32_t)((uint32_t)((int16_t)t3));
        eax = (uint32_t)((int16_t)t3);
    }
    return eax;
}

#undef l_2
#undef l_4
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_GetXY(a0, a1, a2, a3, a4) (XI_SP(a3) KaListBox_GetXY((struct o_1021f360_v22 *)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
