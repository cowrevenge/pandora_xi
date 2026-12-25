/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a23d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroContainer_Destroy_101a23d0.h"
#include "FsMacroContainer_FsMacroContainer_reload_user_data_101a26c0.h"
#include "TextInputFiles_SplitIndexBy20_101a2870.h"

void FsMacroContainer_Destroy(uint32_t param_1, uint32_t param_2, uint32_t in_ebx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_ecx = in_ebx;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_2) + (7612));
      iVar2 = 0;
      *out_eax = (TextInputFiles_SplitIndexBy20(XI_CAST(uint32_t *, in_esi)), 0u);
      if ((-1 < iVar1) && (iVar1 < 800)) {
        iVar2 = iVar1 / 2;
      }
      *out_eax = (FsMacroContainer_FsMacroContainer_reload_user_data(XI_CAST(struct FsMacroContainer *, param_2), iVar2, 0x103d3c84u, 0u, 0u, 0u, 0u, in_ebx, 0u, in_esi, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
