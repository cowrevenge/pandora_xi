/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010ea00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GNString_dtor_thunk_1010ea00_1010ea00.h"
#include "NetCellFont_Release_101090a0.h"

void GNString_dtor_thunk_1010ea00(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    reg_eax = NetCellFont_Release(XI_CAST(unsigned char *, self + 0x18u), in_edx, (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_ecx, out_edx);
    return;
}
