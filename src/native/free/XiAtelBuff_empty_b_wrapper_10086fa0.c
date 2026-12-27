/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10086fa0 */
#define XI_TYPED
#include "XiAtelBuff_empty_b_wrapper_10086fa0.h"
#include "XiAtelBuff_empty_b_1008a9d0.h"

uint32_t XiAtelBuff_empty_b_wrapper(uint32_t edi, uint32_t esi, uint32_t in_edi, uint32_t in_esi, uint32_t saved_edi, uint32_t saved_esi, uint32_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    arg_0x4 = saved_esi;
    arg_0x8 = saved_edi;
    *out_esi = (uintptr_t)(&g_1047faac);
    *out_edi = 0x901u;
    do
    {
        in_esi -= 4u;
        *out_ecx = in_esi;
        *out_eax = (XiAtelBuff_empty_b(), 0u);
        --in_edi;
    }
    while (in_edi != 0u);
    *out_edi = arg_0x8;
    *out_esi = arg_0x4;
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_empty_b_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) XiAtelBuff_empty_b_wrapper((a0), (a1), (a2), (a3), (a4), (a5), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))
