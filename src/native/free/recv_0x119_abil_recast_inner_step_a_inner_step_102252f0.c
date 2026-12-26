/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102252f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x119_abil_recast_inner_step_a_inner_step_102252f0.h"

void recv_0x119_abil_recast_inner_step_a_inner_step(uint32_t param_1, uint32_t param_2, uint32_t *out_edx)
{
*out_edx = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t puVar2;
    int iVar3;
    param_2 = param_2 - (int)param_1;
      iVar3 = 0x1f;
      puVar2 = param_1 + 4u * (uint32_t)(0x3e);
      do {
        xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2 + (int)param_1))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2 + 4 + (int)param_1))));
        uVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (0));
        param_1 = param_1 + 4u * (uint32_t)(2);
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)((uVar1 & 0xffff) * 0x3c));
        iVar3 = iVar3 + -1;
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      } while (iVar3 != 0);
      return;
/* COW_LIFTED END */
}
