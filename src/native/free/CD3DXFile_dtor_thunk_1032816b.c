/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032816b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXFile_dtor_thunk_1032816b.h"
#include "CD3DXFile_dtor_102e72f2.h"

uint32_t CD3DXFile_dtor_thunk(uint32_t in_eax, uint32_t in_ebp, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_eax = 0u;
    CD3DXFile_dtor(XI_CAST(unsigned char *, in_ebp - 0x3cu), in_eax, in_edx, pnx_esp);
    return *out_eax;
    return 0u;
}
