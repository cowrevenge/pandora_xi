/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023ec00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHnHead_CIwHnHead_OnKeyDown_inner_step_1023ec00.h"

void CIwHnHead_CIwHnHead_OnKeyDown_inner_step(uint32_t param_1, uint32_t in_ecx, uint32_t *out_ebx, uint32_t *out_edx)
{
*out_ebx = in_ecx;
*out_edx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    uint32_t puVar3;
    uint32_t puVar4;
    iVar2 = 0;
      do {
        puVar3 = (uint32_t)(((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (36)) + iVar2) * 0x30 + 0x40 + param_1);
        puVar4 = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x10669024u + 4u * (uint32_t)(iVar2))) + 0x18);
        for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
          xi_st32(XI_PTR(unsigned char *, puVar4) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar3) + (0))));
          puVar3 = puVar3 + 4u * (uint32_t)(1);
          puVar4 = puVar4 + 4u * (uint32_t)(1);
        }
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10669024u + 4u * (uint32_t)(iVar2)))) + (72), (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (36)) + iVar2));
        if ((xi_ld32(XI_PTR(unsigned char *, ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (36)) + iVar2) * 0x30 + 0x40 + param_1)) & 1) == 0) {
          xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10669024u + 4u * (uint32_t)(iVar2)))) + (76), (uint32_t)(0));
          xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10669030u + 4u * (uint32_t)(iVar2)))) + (24), (uint32_t)(1));
        }
        else {
          xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10669024u + 4u * (uint32_t)(iVar2)))) + (76), (uint32_t)(1));
          xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10669030u + 4u * (uint32_t)(iVar2)))) + (24), (uint32_t)(0));
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 3);
      return;
/* COW_LIFTED END */
}
