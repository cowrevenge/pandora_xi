/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10069b60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_forward_for_forward_to_YmSchedulerTask_call_atexit_shared_step_10069b60.h"

void YmSchedulerTask_forward_for_forward_to_YmSchedulerTask_call_atexit_shared_step(uint32_t param_1, uint32_t in_ecx, uint32_t *out_eax, uint32_t *out_edx)
{
*out_eax = in_ecx;
*out_edx = (*out_eax);
*out_eax = (uint32_t)(param_1);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    iVar2 = 0x40;
      puVar1 = param_1;
      do {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0));
        puVar1 = puVar1 + 4u * (uint32_t)(2);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      xi_st32(XI_PTR(unsigned char *, param_1) + (512), (uint32_t)(0));
      return;
/* COW_LIFTED END */
}
