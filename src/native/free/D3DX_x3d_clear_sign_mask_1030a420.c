/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030a420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_x3d_clear_sign_mask_1030a420.h"
#include "pnx_simd.h"

uint32_t D3DX_x3d_clear_sign_mask(uint32_t in_eax)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* pand mm0, qword ptr [0x103ced38] */ uint32_t A = 0x103ced38u; pnx_mm[0] = mmx_pand(pnx_mm[0], pnx_ld64(A)); }
    return in_eax;
    return 0u;
}
