/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fd5e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x116_unity_menu_100fd5e0.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

void send_0x116_unity_menu(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0x116, param_1 & 0xff, 0, (*out_ecx), 0u, (*out_edx), (*out_edx), 0x116, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      if (iVar1 == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      xi_st32(XI_PTR(unsigned char *, iVar1) + (4), (uint32_t)(param_1 & 0xff));
      *out_eax = (enQueSet(iVar1, 8, 0, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
