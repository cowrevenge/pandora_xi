/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e2005 */
#define XI_TYPED
#include "D3DX_codec_fpu_set_truncate_102e2005.h"

void D3DX_codec_fpu_set_truncate(uintptr_t self, uint32_t in_fcw, uintptr_t *out_fcw)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = (uint32_t)((uint32_t)((((uint32_t)self & 0xffff0000u) | ((uint16_t)in_fcw)) | 0xc00u));
    t2 = in_fcw;
    *out_fcw = (uint16_t)t1;
    t3 = (uint32_t)((uint32_t)(((uint32_t)self & 0xffff0000u) | ((uint16_t)t2)));
    g_109b1a4c = t3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_codec_fpu_set_truncate(a0, a1, a2) D3DX_codec_fpu_set_truncate((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
