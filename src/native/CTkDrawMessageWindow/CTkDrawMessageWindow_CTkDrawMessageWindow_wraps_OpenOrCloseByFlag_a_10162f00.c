/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10162f00 */
#define XI_TYPED
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a_10162f00.h"
#include "CTkDrawMessageWindow_fn_10162f30_10162f30.h"

void CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a(uintptr_t arg1, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_eax = g_1062193c;
    t1 = g_1062193c;
    t2 = ((XI_AT(-12) CTkDrawMessageWindow_fn_10162f30(0u, (struct o_10162f30_1 *)t1, arg1, in_ebx, in_edx, in_ebx, out_eax, &pnx_callee_ebx, out_ecx, out_edx)), (*out_eax));
    t3 = (*out_edx);
    ((XI_AT(-12) CTkDrawMessageWindow_fn_10162f30(0u, (struct o_10162f30_1 *)g_10621940, arg1, in_ebx, t3, in_ebx, out_eax, &pnx_callee_ebx, out_ecx, out_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
