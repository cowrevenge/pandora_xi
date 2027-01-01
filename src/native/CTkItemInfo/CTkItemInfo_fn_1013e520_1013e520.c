/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013e520 */
#define XI_TYPED
#include "CTkItemInfo_fn_1013e520_1013e520.h"
#include "CTkItemInfo_CTkItemInfo_do_reset_state_1013e200.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "TargetMenu_DockWindowLeft_1013e4f0.h"

void CTkItemInfo_fn_1013e520(uint32_t pnx_entry, struct x_CTkItemInfo *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, struct x_CTkItemInfo *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1013e530;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1013e548;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1013e54f;
        default:
            break;
    }
    {
        *out_edx = in_edx;
        (XI_AT(-24) CTkItemInfo_Open((struct o_1013e3b0_0 *)self, 0u, 0u, 1u, 0u, reg_ebx, reg_edi, (*out_esi), 0u, &pnx_callee_eax, out_edx));
    }
E_1013e530:;
    *out_eax = arg3;
    *out_edx = arg1;
    t1 = (uint32_t)CTkItemInfo_CTkItemInfo_do_reset_state((struct o_1013e200_0 *)self, 0u, arg1, arg2, arg3, (*out_eax), &pnx_callee_eax, &reg_ecx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_1013e548:;
    (XI_AT(-8) TargetMenu_DockWindowLeft((struct o_1013e4f0_0 *)self, (*out_eax), out_edx));
E_1013e54f:;
    *out_esi = in_esi;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_fn_1013e520(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) CTkItemInfo_fn_1013e520(((a0) == 0x1013e530u ? 1u : (a0) == 0x1013e548u ? 2u : (a0) == 0x1013e54fu ? 3u : 0u), (struct x_CTkItemInfo *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct x_CTkItemInfo *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
