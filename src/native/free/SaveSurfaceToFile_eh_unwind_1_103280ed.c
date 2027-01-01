/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103280ed.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SaveSurfaceToFile_eh_unwind_1_103280ed.h"
#include "CD3DXLockSurface_dtor_102e1021.h"

uint32_t SaveSurfaceToFile_eh_unwind_1(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t in_ebp)
{
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    { *out_edx = in_edx; return CD3DXLockSurface_dtor(XI_CAST(unsigned char *, in_ebp - 0x1cu), in_eax, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x0u), out_edx); }
}
