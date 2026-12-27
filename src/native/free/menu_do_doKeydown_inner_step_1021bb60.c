/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021bb60 */
#define XI_TYPED
#include "menu_do_doKeydown_inner_step_1021bb60.h"

/* not converted yet: FaqWndMainW_OpenWindow */
#ifdef XI_JUDGE32
#include "FaqWndMainW_OpenWindow_10217a40.h"
#define FaqWndMainW_OpenWindow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) (FaqWndMainW_OpenWindow)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
extern void FaqWndMainW_OpenWindow(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *, uintptr_t, uintptr_t *);
#endif
uintptr_t menu_do_doKeydown_inner_step(uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, struct o_n4458 ***in_edi, struct o_1021bb60_4 *in_esi, uint32_t in_zf, uintptr_t *out_ecx, struct o_10003710_v50 *out_edx)
{
    struct o_1021bb60_pnx_callee_eax *pnx_callee_eax = 0;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    struct o_n4458 **pnx_callee_ecx = 0;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = (uintptr_t)g_106646a0;
    if (g_106646a0 == 0)
    {
        return 0;
    }
    return (uintptr_t)(FaqWndMainW_OpenWindow(0x0u, 0u, (uintptr_t)g_106646a0, in_ebp, in_ebx, (uintptr_t)in_edi, (uintptr_t)in_esi, in_zf, in_ebp, (uintptr_t)in_edi, (uintptr_t)in_esi, (uintptr_t)&pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uintptr_t)&pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi), pnx_callee_eax);
    return 1;
    return 0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_doKeydown_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)menu_do_doKeydown_inner_step((a0), (a1), (a2), (struct o_n4458 ***)(uintptr_t)(a3), (struct o_1021bb60_4 *)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (struct o_10003710_v50 *)(uintptr_t)(a8)))
