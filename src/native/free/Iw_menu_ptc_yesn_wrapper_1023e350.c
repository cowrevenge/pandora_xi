/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023e350 */
#define XI_TYPED
#include "Iw_menu_ptc_yesn_wrapper_1023e350.h"

/* not converted yet: Iw_menu_ptc_yesn */
#ifdef XI_JUDGE32
#include "Iw_menu_ptc_yesn_1023e2b0.h"
#define Iw_menu_ptc_yesn(a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) (Iw_menu_ptc_yesn)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
extern void Iw_menu_ptc_yesn(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t);
#endif
void Iw_menu_ptc_yesn_wrapper(void *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    *out_ecx = (uintptr_t)param_1;
    (Iw_menu_ptc_yesn((uintptr_t)((void *)(*out_ecx)), *out_eax, 0u, 0u, 0u, 0u, 0u, (uintptr_t)out_eax, &pnx_callee_ebx, &pnx_callee_ecx, (uintptr_t)out_edx), *out_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Iw_menu_ptc_yesn_wrapper(a0, a1, a2, a3, a4, a5) Iw_menu_ptc_yesn_wrapper((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
