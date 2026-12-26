/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026a190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaType_ctor_copy_from_am_type_1026a190.h"
#include "CopyMediaType_1026a6a0.h"

void CMediaType_ctor_copy_from_am_type(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_eax = param_2;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = CopyMediaType(param_1, param_2, 0u, (*out_edx), (pnx_esp - 0xcu), out_eax, out_edx);
      if ((iVar1 < 0) && (param_3 != (uint32_t)0x0)) {
        xi_st32(XI_PTR(unsigned char *, param_3) + (0), (uint32_t)(iVar1));
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
