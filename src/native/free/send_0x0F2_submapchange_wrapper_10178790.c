/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10178790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x0F2_submapchange_wrapper_10178790.h"
#include "gcZoneSubMapChangeSet_100fc680.h"

void send_0x0F2_submapchange_wrapper(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((XI_GLOBAL(uint32_t, 0x10376ee8u)) == '\0') {
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 380u)));
        if (iVar1 < 1) {
          iVar1 = 0;
        }
        XI_GLOBAL(uint32_t, 0x10376ee8u) = (uint32_t)(gcZoneSubMapChangeSet(XI_CAST(unsigned char *, (*out_ecx)), 1, iVar1, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
;
      }
      return;
/* COW_LIFTED END */
}
