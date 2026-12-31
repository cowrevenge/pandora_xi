/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021cb80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqHelp_GetSlotForEntry_1021cb80.h"
#include "CTkInspect_fn_100eb490_100eb490.h"

void FaqHelp_GetSlotForEntry(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      iVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (12)) * 0x51 + (param_2 & 0xff);
      uVar2 = CTkInspect_fn_100eb490(xi_ld32(XI_PTR(unsigned char *, param_1) + (0)), (((uint32_t)(((uint32_t)iVar1 >> 8)) & 0xffffffu) << 8 | ((uint32_t)(xi_ld8(XI_PTR(unsigned char *, param_1 + iVar1 * 8 + 0x80a))) & 0xffu)), &pnx_callee_edx);
      *out_eax = (uint32_t)(uVar2); return;
/* COW_LIFTED END */
}
