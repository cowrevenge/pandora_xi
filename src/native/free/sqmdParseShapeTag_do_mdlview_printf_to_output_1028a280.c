/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028a280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdParseShapeTag_do_mdlview_printf_to_output_1028a280.h"
#include "fn_10311f70_10311f70.h"

void sqmdParseShapeTag_do_mdlview_printf_to_output(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10291220u)(in_eax, 272023400u);
      if (iVar1 == 0) {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      fn_10311f70(XI_CAST(unsigned char *, in_ecx), iVar1, 0u, 0u, 0u, 0u, 0u, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx);
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0xff) & 0xffu)); return;
/* COW_LIFTED END */
}
