/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100973b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_EventInitInvis_100973b0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void XiAtelBuff_EventInitInvis(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((xi_ld32(XI_PTR(unsigned char *, param_1) + (288)) & 0x200) != 0) {
        iVar1 = menu_fulllog_fn_101cc4f0();
        if ((iVar1 != 0) && ((((XI_GLOBAL(uint32_t, 0x104808fcu)) | (XI_GLOBAL(uint32_t, 0x1047fb40u))) & 0x200) == 0)) {
          pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (160))) + (0))) + (48))), 0x10u, 0u, 0u, 0u, 1u, 2155905152u);
        }
      }
      return;
/* COW_LIFTED END */
}
