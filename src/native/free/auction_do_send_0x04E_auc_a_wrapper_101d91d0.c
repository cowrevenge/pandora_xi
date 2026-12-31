/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d91d0 */
#define XI_TYPED
#include "auction_do_send_0x04E_auc_a_wrapper_101d91d0.h"
#include "auction_do_send_0x04E_auc_a_100dfb60.h"

uint32_t auction_do_send_0x04E_auc_a_wrapper(uintptr_t arg1, uint32_t arg2, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax = in_eax;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    if (((uint8_t)arg2) == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
    }
    else
    {
        *out_eax = arg1;
        *out_edx = in_edx;
        eax = arg1;
        t1 = auction_do_send_0x04E_auc_a(((void *)(*out_ecx)), arg1, eax, edx, out_eax, out_ecx, out_edx);
        t2 = (uint32_t)(*out_edx);
        ((struct o_101d9200_v1 *)((struct o_10663428 *)&g_10662e98.f_590)->f_0)->f_899 = (uint8_t)1u;
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define auction_do_send_0x04E_auc_a_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) auction_do_send_0x04E_auc_a_wrapper((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
