/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e5940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcUserMessageGet_100e5940.h"
#include "gcUserMessageReady_100e57c0.h"

void gcUserMessageGet(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0) {
        cVar1 = gcUserMessageReady(0u, (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        if (cVar1 != '\0') {
          *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (105936))); return;
        }
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
