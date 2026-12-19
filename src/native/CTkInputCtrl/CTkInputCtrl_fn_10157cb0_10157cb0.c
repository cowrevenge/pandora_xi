/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10157cb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_fn_10157cb0_10157cb0.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "TargetMenu_wraps_GetSelectedActer_102034c0.h"

void CTkInputCtrl_fn_10157cb0(uint32_t *param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((int8_t)(*(uint8_t *)((char *)(param_1) + 89u)) == '\0') {
        iVar1 = (CTkInputCtrl_fn_101598b0(XI_CAST(uint32_t *, (*out_ecx)), &pnx_callee_eax), 0u);
      }
      else {
        if ((XI_GLOBAL(uint32_t, 0x106643a8u)) == 0) {
          *out_eax = (uint32_t)(0); return;
        }
        iVar1 = (TargetMenu_wraps_GetSelectedActer(0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        if (iVar1 == 0) {
          *out_eax = (uint32_t)(0); return;
        }
        iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (112));
      }
      if (iVar1 == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(iVar1 + 0x74); return;
/* COW_LIFTED END */
}
