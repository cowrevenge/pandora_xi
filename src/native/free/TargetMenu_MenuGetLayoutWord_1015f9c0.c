/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015f9c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_MenuGetLayoutWord_1015f9c0.h"
#include "CTkMenuMng_ActiveDrawMenu_P16CTkMenuPrimitivec_1015f980.h"
#include "CTkMenuMng_CTkMenuMng_call_helper_for_OnCalc_1015f9e0.h"

void TargetMenu_MenuGetLayoutWord(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t puVar2;
    uVar1 = (CTkMenuMng_ActiveDrawMenu_P16CTkMenuPrimitivec((*out_eax), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      puVar2 = (uint32_t)(CTkMenuMng_CTkMenuMng_call_helper_for_OnCalc(in_esi, uVar1, &pnx_callee_eax, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(((*out_eax) & 0xffff0000u) | ((uint32_t)(xi_ld16(XI_PTR(unsigned char *, puVar2) + (0))) & 0xffffu)); return;
/* COW_LIFTED END */
}
