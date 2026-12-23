/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031fea9.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_set_errno_1031fea9_1031fea9.h"
#include "free_errno_10319c89_10319c89.h"

void free_set_errno_1031fea9(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    if (param_1 == 1) {
        puVar1 = (uint32_t)(free_errno_10319c89((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0x21));
      }
      else if ((1 < param_1) && (param_1 < 4)) {
        puVar1 = (uint32_t)(free_errno_10319c89((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0x22));
        return;
      }
      return;
/* COW_LIFTED END */
}
