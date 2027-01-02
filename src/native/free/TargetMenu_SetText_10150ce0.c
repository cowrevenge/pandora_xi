/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10150ce0 */
#define XI_TYPED
#include "TargetMenu_SetText_10150ce0.h"
#include "CTkTitle_fn_1025c110_1025c110.h"
#include "KaHelpMes_SetHelpMes_10221030.h"

uintptr_t TargetMenu_SetText(struct o_10150cd0_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_n22245 *)(uintptr_t)(xi_my + (-204)))
#else
    struct o_10005a40_v6732 l_dc;
    struct o_10005a40_v6732 l_d8;
    struct o_10005a40_v6732 l_d4;
    struct o_10005a40_v6732 l_d0;
    struct o_n22245 l_cc;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t edx;
    uintptr_t loc_d8;
    uintptr_t t1;
    uintptr_t t2;
    l_d0.f_0 = in_esi;
    if (arg1 == 0)
    {
        l_d4.f_0 = arg2;
        l_d8.f_0 = 0u;
        edx = in_edx;
        loc_d8 = 0u;
    }
    else
    {
        l_d4.f_0 = arg1;
        l_d8.f_0 = 0xc9u;
        l_dc.f_0 = (uintptr_t)(&l_cc);
        {
            l_d0.f_0 = in_esi;
            l_cc.f_0 = l_cc.f_0;
            (XI_AT(-224) CTkTitle_fn_1025c110((void *)self, (struct o_10154550_r *)(&l_cc), 0xc9u, (struct o_10154550_r *)arg1, reg_eax, in_edx, &reg_ecx, out_edx));
        }
        l_d4.f_0 = arg2;
        l_d8.f_0 = (uintptr_t)(&l_cc);
        edx = (uintptr_t)(&l_cc);
        loc_d8 = (uintptr_t)(&l_cc);
    }
    *out_edx = edx;
    t1 = (XI_AT(-220) KaHelpMes_SetHelpMes((struct o_10221030_0 *)(&self->a_a4[0]), (uintptr_t)((struct o_100a3f10_v110 *)loc_d8), 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, arg2, (uint32_t)arg2 >> 16, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
}

#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_SetText(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) TargetMenu_SetText((struct o_10150cd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7))))
