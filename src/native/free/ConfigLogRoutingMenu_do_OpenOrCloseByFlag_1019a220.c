/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019a220 */
#define XI_TYPED
#include "ConfigLogRoutingMenu_do_OpenOrCloseByFlag_1019a220.h"
#include "CTkDrawMessageWindow_fn_10162f30_10162f30.h"

void ConfigLogRoutingMenu_do_OpenOrCloseByFlag(uint32_t param_1, uintptr_t in_ebx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_1;
    switch (param_1)
    {
        case 0xb9:
            ;
        case 0xba:
            *out_eax = ((XI_AT(-12) CTkDrawMessageWindow_fn_10162f30(0u, 0, g_1062193c, 0, (*out_edx), in_ebx, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx)), (*out_eax));
            *out_eax = ((XI_AT(-12) CTkDrawMessageWindow_fn_10162f30(0u, 0, g_1062193c, 1, (*out_edx), in_ebx, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx)), (*out_eax));
            *out_eax = XI_CALL_AT(0, (uintptr_t)c_10162e90, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 0u);
            *out_eax = 1;
            return;
        case 0xbb:
            ;
        case 0xbc:
            *out_eax = ((XI_AT(-12) CTkDrawMessageWindow_fn_10162f30(0u, 0, g_10621940, 0, (*out_edx), in_ebx, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx)), (*out_eax));
            *out_eax = ((XI_AT(-12) CTkDrawMessageWindow_fn_10162f30(0u, 0, g_10621940, 1, (*out_edx), in_ebx, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx)), (*out_eax));
            *out_eax = XI_CALL_AT(0, (uintptr_t)c_10162e90, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 0u);
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConfigLogRoutingMenu_do_OpenOrCloseByFlag(a0, a1, a2, a3, a4, a5) (XI_SP(a2) ConfigLogRoutingMenu_do_OpenOrCloseByFlag((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
