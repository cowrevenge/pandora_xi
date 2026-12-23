/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015f980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_ActiveDrawMenu_P16CTkMenuPrimitivec_1015f980.h"
#include "config_get_value_10193850.h"

void CTkMenuMng_ActiveDrawMenu_P16CTkMenuPrimitivec(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if (param_1 == 0) {
        iVar1 = (config_get_value(180u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        if (iVar1 == 2) {
          *out_eax = (uint32_t)(0); return;
        }
        if (((XI_GLOBAL(uint32_t, 0x10621940u)) != 0) && ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621940u))) + (8)) != 0)) {
          *out_eax = (uint32_t)(4); return;
        }
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
