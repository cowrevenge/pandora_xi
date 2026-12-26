/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007cfd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GetLsMotdFromSystem_1007cfd0.h"
#include "send_0x0E7_reqlogout_1007cd60.h"

void GetLsMotdFromSystem(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_2;
*out_ecx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = send_0x0E7_reqlogout(0u, param_1, param_2, param_2, in_edi, (*out_edx), in_esi, in_esi, (pnx_esp - 0x14u), out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      if ((iVar1 < 1) && (iVar1 != 0)) {
        param_3 = -param_3;
      }
      *out_eax = (uint32_t)(param_3); return;
/* COW_LIFTED END */
}
