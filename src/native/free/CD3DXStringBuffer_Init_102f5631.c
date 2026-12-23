/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f5631.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXStringBuffer_Init_102f5631.h"
#include "CD3DXBuffer_Init_102f550d.h"

void CD3DXStringBuffer_Init(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = CD3DXBuffer_Init(XI_CAST(unsigned char *, param_1), param_2, (pnx_esp - 0x8u));
      if (-1 < iVar1) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (12))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) + xi_ld32(XI_PTR(unsigned char *, param_1) + (12))));
        iVar1 = 0;
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
