/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102167a0 */
#define XI_TYPED
#include "menu_windowps_fn_102167a0_102167a0.h"

/* not converted yet: menu_do_doKeydown */
#ifdef XI_JUDGE32
#include "menu_do_doKeydown_10212aa0.h"
#define menu_do_doKeydown(a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) (menu_do_doKeydown)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
extern void menu_do_doKeydown(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t, uintptr_t, uintptr_t *);
#endif
void menu_windowps_fn_102167a0(uint32_t param_1, uint32_t param_2, uint32_t param_3, struct o_102167a0_3 *in_esi, uint32_t *out_eax, uintptr_t *out_ecx, uint32_t *out_edx)
{
    uintptr_t pnx_callee_ebx = 0u;
    struct o_102167a0_pnx_callee_ecx *pnx_callee_ecx = 0;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_3;
    *out_edx = param_2;
    (menu_do_doKeydown(0x0u, 0u, (uint32_t)(*out_ecx), *out_edx, *out_eax, *out_edx, (uintptr_t)in_esi, (uintptr_t)in_esi, (uintptr_t)out_eax, &pnx_callee_ebx, (uintptr_t)&pnx_callee_ecx, (uintptr_t)out_edx, &pnx_callee_esi), *out_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_fn_102167a0(a0, a1, a2, a3, a4, a5, a6, a7) menu_windowps_fn_102167a0((a0), (a1), (a2), (struct o_102167a0_3 *)(uintptr_t)(a3), (a5), (uintptr_t *)(uintptr_t)(a6), (a7))
