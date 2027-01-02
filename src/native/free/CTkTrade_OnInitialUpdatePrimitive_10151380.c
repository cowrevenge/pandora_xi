/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10151380 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkTrade_OnInitialUpdatePrimitive_10151380.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenu_SetText_10150ce0.h"

uintptr_t CTkTrade_OnInitialUpdatePrimitive(struct o_10151380_0 *self, uint32_t in_df, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_10151380_v1 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    t1 = *(struct o_10151380_v1 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    self->f_bc = (uint16_t)1u;
    *out_edx = in_edx;
    (XI_AT(-16) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t1, reg_edi, reg_esi, (uintptr_t)(&self->a_0[0].f_18_4), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
    t2 = (*out_edx);
    edi = (uintptr_t)(&self->p_c8);
    eax = 0u;
    ecx = 0x20u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (g_1057847c == 0)
    {
        eax = g_1057847c;
        edx = t2;
    }
    else
    {
        eax = g_1057847c;
        edx = t2;
        *out_eax = eax;
        *out_edx = edx;
        t3 = StringPageDestroyAll((void *)((struct o_10151380_0 *)reg_ecx), 2u, (*out_edx), 0xdu, 2u, &pnx_callee_eax, &reg_ecx, out_edx);
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = (uint32_t)(XI_AT(-12) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, t3, 2u, (*out_eax), (*out_edx), reg_esi, out_edx));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkTrade_OnInitialUpdatePrimitive((struct o_10151380_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
