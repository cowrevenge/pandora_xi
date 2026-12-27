/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10162f00 */
#define XI_TYPED
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a_10162f00.h"

/* not converted yet: CTkDrawMessageWindow_fn_10162f30 */
#ifdef XI_JUDGE32
#include "CTkDrawMessageWindow_fn_10162f30_10162f30.h"
#define CTkDrawMessageWindow_fn_10162f30(a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) (CTkDrawMessageWindow_fn_10162f30)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
extern void CTkDrawMessageWindow_fn_10162f30(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t);
#endif
void CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a(uintptr_t arg1, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    *out_eax = ((struct o_1062193c *)&g_10621838.a_4[0].p_100)->a_0[0].a_0[0].f_0;
    t1 = ((struct o_1062193c *)&g_10621838.a_4[0].p_100)->a_0[0].a_0[0].f_0;
    t2 = (CTkDrawMessageWindow_fn_10162f30(0x0u, t1, arg1, in_ebx, in_edx, in_ebx, (uintptr_t)out_eax, &pnx_callee_ebx, out_ecx, (uintptr_t)out_edx), 0u);
    t3 = *out_edx;
    (CTkDrawMessageWindow_fn_10162f30(0x0u, ((struct o_10621940 *)&g_10621838.a_4[0].p_104)->a_0[0].a_0[0].f_0, arg1, in_ebx, t3, in_ebx, (uintptr_t)out_eax, &pnx_callee_ebx, out_ecx, (uintptr_t)out_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a(a0, a1, a2, a3, a4, a5, a6) CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
