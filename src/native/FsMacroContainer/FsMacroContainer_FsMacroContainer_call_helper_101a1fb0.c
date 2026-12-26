/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroContainer_FsMacroContainer_call_helper_101a1fb0.h"
#include "TextInputFiles_ValidateRecord6x3D_101a1840.h"

void FsMacroContainer_FsMacroContainer_call_helper(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_eax = param_2;
*out_edi = 20u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t this;
    int iVar1;
    iVar1 = 0x14;
      this = (uint32_t)(param_2 + 4);
      do {
        TextInputFiles_ValidateRecord6x3D(XI_CAST(unsigned char *, this), (*out_edx), (pnx_esp - 0x4u), out_eax);
        this = (uint32_t)((int)this + 0x17c);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      return;
/* COW_LIFTED END */
}
