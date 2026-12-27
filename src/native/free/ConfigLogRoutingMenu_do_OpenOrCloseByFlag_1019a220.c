/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019a220 */
#define XI_TYPED
#include "ConfigLogRoutingMenu_do_OpenOrCloseByFlag_1019a220.h"

/* not converted yet: CTkDrawMessageWindow_fn_10162f30 */
#ifdef XI_JUDGE32
#include "CTkDrawMessageWindow_fn_10162f30_10162f30.h"
#define CTkDrawMessageWindow_fn_10162f30(a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) (CTkDrawMessageWindow_fn_10162f30)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
extern void CTkDrawMessageWindow_fn_10162f30(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t);
#endif
void ConfigLogRoutingMenu_do_OpenOrCloseByFlag(uintptr_t param_1, uint32_t in_ebx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_1;
    switch ((uint32_t)param_1)
    {
        case 0xb9:
            ;
        case 0xba:
            *out_eax = (CTkDrawMessageWindow_fn_10162f30(0x0u, 0u, ((struct o_1062193c *)&g_10621838.a_4[0].p_100)->a_0[0].a_0[0].f_0, 0, *out_edx, in_ebx, (uintptr_t)out_eax, &pnx_callee_ebx, &pnx_callee_ecx, (uintptr_t)out_edx), *out_eax);
            *out_eax = (CTkDrawMessageWindow_fn_10162f30(0x0u, 0u, ((struct o_1062193c *)&g_10621838.a_4[0].p_100)->a_0[0].a_0[0].f_0, 1, *out_edx, in_ebx, (uintptr_t)out_eax, &pnx_callee_ebx, &pnx_callee_ecx, (uintptr_t)out_edx), *out_eax);
            *out_eax = XI_CALL((uintptr_t)c_10162e90, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 0u);
            *out_eax = 1;
            return;
        case 0xbb:
            ;
        case 0xbc:
            *out_eax = (CTkDrawMessageWindow_fn_10162f30(0x0u, 0u, ((struct o_10621940 *)&g_10621838.a_4[0].p_104)->a_0[0].a_0[0].f_0, 0, *out_edx, in_ebx, (uintptr_t)out_eax, &pnx_callee_ebx, &pnx_callee_ecx, (uintptr_t)out_edx), *out_eax);
            *out_eax = (CTkDrawMessageWindow_fn_10162f30(0x0u, 0u, ((struct o_10621940 *)&g_10621838.a_4[0].p_104)->a_0[0].a_0[0].f_0, 1, *out_edx, in_ebx, (uintptr_t)out_eax, &pnx_callee_ebx, &pnx_callee_ecx, (uintptr_t)out_edx), *out_eax);
            *out_eax = XI_CALL((uintptr_t)c_10162e90, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 0u);
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConfigLogRoutingMenu_do_OpenOrCloseByFlag(a0, a1, a2, a3, a4, a5) ConfigLogRoutingMenu_do_OpenOrCloseByFlag((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
