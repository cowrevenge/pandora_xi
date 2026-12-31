/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10302dc7 */
#define XI_TYPED
#include "D3DX_process_data_crank_post_10302dc7.h"

uintptr_t D3DX_process_data_crank_post(uint32_t pnx_entry, uint32_t arg4, struct o_10302dc7_2 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    struct o_1000be50_v51 *t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_10302de6;
        default:
            break;
    }
E_10302dc7:;
    *out_eax = (uintptr_t)arg1;
    *out_edx = (uintptr_t)arg1->f_188;
    t1 = arg1->f_188;
    XI_CALL((uintptr_t)t1->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 8u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)arg4);
    t2 = (uint32_t)(*out_eax);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_10302de6:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_process_data_crank_post(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)D3DX_process_data_crank_post(((a0) == 0x10302de6u ? 1u : 0u), (a1), (struct o_10302dc7_2 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
