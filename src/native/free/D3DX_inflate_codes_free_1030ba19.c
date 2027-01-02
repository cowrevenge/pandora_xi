/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1030ba19 */
#define XI_TYPED
#include "D3DX_inflate_codes_free_1030ba19.h"

void D3DX_inflate_codes_free(uint32_t pnx_entry, void *self, uintptr_t arg1, struct o_1006c8b0_v104 *arg2, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t edx;
    uint32_t loc_8;
    uint32_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            goto E_1030ba27;
        default:
            break;
    }
E_1030ba19:;
    t1 = arg2->f_28;
    *out_edx = in_edx;
    XI_CALL_AT(-8, (uintptr_t)arg2->f_24, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)self, (uintptr_t)t1, (uintptr_t)arg1);
    t2 = (*out_edx);
    edx = t2;
    loc_8 = t1;
E_1030ba27:;
    *out_edx = edx;
    return;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_inflate_codes_free(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) D3DX_inflate_codes_free(((a0) == 0x1030ba27u ? 1u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_1006c8b0_v104 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))
