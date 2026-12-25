/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010c860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtFileParser_dtor_1010c860.h"
#include "NetCellFont_Release_101090a0.h"

void FDtFileParser_dtor(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t this_00;
    int iVar1;
    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10332e6cu));
      *out_eax = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)((int)param_1 + 0x8e0)), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      this_00 = (uint32_t)((int)param_1 + 0x8dc);
      iVar1 = 0x10;
      do {
        this_00 = (uint32_t)((int)this_00 + -8);
        *out_eax = (NetCellFont_Release(XI_CAST(unsigned char *, this_00), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      return;
/* COW_LIFTED END */
}
