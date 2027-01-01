/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1030b481 */
#define XI_TYPED
#include "D3DX_inflate_codes_new_1030b481.h"

void D3DX_inflate_codes_new(uint32_t pnx_entry, void *self, uintptr_t arg4, struct o_1030b481_3 *arg5, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    struct o_103085d2_v1782 *t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_103085d2_v1782 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_1030b498;
        case 2:
            eax = (uintptr_t)((struct o_103085d2_v1782 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_1030b4b3;
        default:
            break;
    }
    t1 = arg5->f_28;
    *out_eax = (uintptr_t)arg5;
    *out_edx = in_edx;
    t2 = (struct o_103085d2_v1782 *)((struct o_103085d2_v1782 *)(XI_CALL_AT(-4, (uintptr_t)arg5->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)1u, (uintptr_t)0x1cu)));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0)
    {
        edx = t4;
    }
    else
    {
        eax = (uintptr_t)t2;
        ecx = t3;
        edx = t4;
    E_1030b498:;
        ((struct o_1030b481_v17 *)eax)->f_0 = 0u;
        ((struct o_1030b481_v17 *)eax)->f_10_1 = (uint8_t)((uint8_t)arg1);
        ((struct o_1030b481_v17 *)eax)->f_11_1 = (uint8_t)((uint8_t)arg2);
        ((struct o_1030b481_v17 *)eax)->f_14 = arg3;
        ((struct o_1030b481_v17 *)eax)->f_18 = arg4;
    }
E_1030b4b3:;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_inflate_codes_new(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) D3DX_inflate_codes_new(((a0) == 0x1030b498u ? 1u : (a0) == 0x1030b4b3u ? 2u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_1030b481_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
