/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e0b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcCheckBlack_wrapper_100e0b20.h"
#include "gcCheckBlack_100e0aa0.h"
#include "gcCheckBlack_wrapper_inner_step_100e0b60.h"

void gcCheckBlack_wrapper(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0) {
        *out_eax = (uint32_t)(2); return;
      }
      if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108184)) == '\x01') {
        iVar1 = gcCheckBlack_wrapper_inner_step(0u, 0u, param_1, (*out_ecx), (*out_edx), (XI_GLOBAL(uint32_t, 0x104dfd98u)), (pnx_esp - 0x8u), &pnx_callee_edi, &pnx_callee_esi);
        *out_eax = (uint32_t)(iVar1 != -1); return;
      }
      gcCheckBlack((*out_edx), (*out_edx), &pnx_callee_eax, &pnx_callee_edx);
      *out_eax = (uint32_t)(2); return;
/* COW_LIFTED END */
}
