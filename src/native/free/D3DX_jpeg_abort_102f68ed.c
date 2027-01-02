/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f68ed */
#define XI_TYPED
#include "D3DX_jpeg_abort_102f68ed.h"

void D3DX_jpeg_abort(uint32_t pnx_entry, void *self, struct o_102f68ed_2 *arg1, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f68fb;
        default:
            break;
    }
E_102f68ed:;
    *out_eax = arg1->f_4;
    *out_edx = in_edx;
    t1 = arg1->f_4;
    t2 = XI_CALL_AT(-4, (uintptr_t)((struct o_10005a40_v6049 *)t1)->f_24, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)self, (uintptr_t)arg1, (uintptr_t)1u);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_102f68fb:;
    t4 = ((-(arg1->f_c != 0u)) & 0x64u) + 0x64u;
    arg1->f_10 = t4;
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_abort(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) D3DX_jpeg_abort(((a0) == 0x102f68fbu ? 1u : 0u), (void *)(uintptr_t)(a1), (struct o_102f68ed_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
