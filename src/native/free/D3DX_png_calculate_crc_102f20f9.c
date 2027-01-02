/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f20f9 */
#define XI_TYPED
#include "D3DX_png_calculate_crc_102f20f9.h"
#include "D3DX_crc32_102f89fb.h"

void D3DX_png_calculate_crc(void *self, struct o_102f20f9_1 *arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    if ((arg1->f_10c & 0x20u) == 0u)
    {
        goto L_102f2115;
    }
    if ((arg1->f_5c_4 & 0x300u) != 0x300u)
    {
        ecx = 0x300u;
        edx = arg1->f_5c_4 & 0x300u;
        goto L_102f211b;
    }
    edx = arg1->f_5c_4 & 0x300u;
    *out_edx = (uint32_t)edx;
    return;
L_102f2115:;
    if ((arg1->f_5d_1 & 8u) != 0u)
    {
        edx = in_edx;
        goto L_102f2137;
    }
    ecx = (uintptr_t)self;
    edx = in_edx;
L_102f211b:;
    t1 = arg1->f_100;
    *out_edx = edx;
    {
        l_4.f_0 = in_esi;
        t2 = D3DX_crc32(t1, arg2, arg3, arg3, out_edx);
    }
    t3 = (*out_edx);
    arg1->f_100 = t2;
    edx = t3;
L_102f2137:;
    *out_edx = edx;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_calculate_crc(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) D3DX_png_calculate_crc((void *)(uintptr_t)(a0), (struct o_102f20f9_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7)))
