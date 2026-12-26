/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a2a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_FillDefaultNames_101a2a10.h"
#include "macro_format_default_name_101a2980.h"

void TextInputFiles_FillDefaultNames(uint32_t param_1, uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ebx = (*out_ecx);
*out_esi = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    iVar1 = 0;
      puVar2 = (uint32_t)(param_1 + 0x1dd5);
      do {
        if (xi_ld8(XI_PTR(unsigned char *, puVar2) + (-15)) == '\0') {
          (macro_format_default_name(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), iVar1, 0x103d3c84u, in_esi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        xi_st8(XI_PTR(unsigned char *, puVar2) + (0), (uint8_t)(0));
        iVar1 = iVar1 + 1;
        puVar2 = puVar2 + 0x10;
      } while (iVar1 < 0x28);
      return;
/* COW_LIFTED END */
}
