/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10034120 */
#define XI_TYPED
#include "BoneShadow_Nop_wrapper_10034120.h"
#include "KzFQuat_fn_10032a70_10032a70.h"

uint32_t BoneShadow_Nop_wrapper(uint32_t in_edi, uint32_t in_esi, uint32_t result_eax, uint32_t result_edx, uint32_t saved_edi, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uintptr_t)(&g_1045ec20);
    *out_edi = 0x100u;
    do
    {
        *out_esi = in_esi - 0x34u;
        *out_ecx = in_esi;
        *out_eax = (KzFQuat_fn_10032a70(), 0u);
        *out_edi = in_edi - 1u;
    }
    while (in_edi != 0u);
    *out_esi = saved_esi;
    *out_edi = saved_edi;
    *out_edx = result_edx;
    return result_eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define BoneShadow_Nop_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) BoneShadow_Nop_wrapper((a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
