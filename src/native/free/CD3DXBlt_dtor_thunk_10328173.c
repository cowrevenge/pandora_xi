/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10328173.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_dtor_thunk_10328173.h"
#include "CD3DXBlt_dtor_102dd5e4.h"

uint32_t CD3DXBlt_dtor_thunk(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t in_ebp)
{
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    { CD3DXBlt_dtor(XI_CAST(unsigned char *, in_ebp - 0x2cu), in_edx, (pnx_sp0_src - 0x0u), out_edx); return 0u; }
}
