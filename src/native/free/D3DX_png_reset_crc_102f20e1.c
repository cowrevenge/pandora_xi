/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f20e1 */
#define XI_TYPED
#include "D3DX_png_reset_crc_102f20e1.h"
#include "D3DX_crc32_102f89fb.h"

void D3DX_png_reset_crc(struct o_102f20e1_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    *out_eax = 0u;
    *out_edx = in_edx;
    t1 = D3DX_crc32(0u, 0u, 0u, 0u, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    param_1->f_100 = eax;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_reset_crc(a0, a1, a2, a3) D3DX_png_reset_crc((struct o_102f20e1_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
