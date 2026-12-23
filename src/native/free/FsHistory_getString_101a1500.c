/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsHistory_getString_101a1500.h"
#include "FsHistory_do_GetCharLength_1018fdf0.h"

void FsHistory_getString(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    iVar2 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (1560));
      uVar4 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x5ec + iVar2 * 4));
      if (uVar4 == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      if (param_3 < (int)uVar4) {
        iVar2 = FsHistory_do_GetCharLength(XI_CAST(unsigned char *, (*out_ecx)), param_1 + iVar2 * 0x97 + 4, param_2, param_3 + -1, 0u, (*out_edx), (pnx_esp - 0x10u), &pnx_callee_eax);
        xi_st8(XI_PTR(unsigned char *, iVar2 + (int)param_2), (uint8_t)(0));
        *out_eax = (uint32_t)(iVar2); return;
      }
      puVar1 = (uint32_t)(iVar2 * 0x97 + param_1);
      for (uVar3 = uVar4 >> 2; puVar1 = puVar1 + 4u * (uint32_t)(1), uVar3 != 0; uVar3 = uVar3 - 1) {
        xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar1) + (0))));
        param_2 = param_2 + 4u * (uint32_t)(1);
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        xi_st8(XI_PTR(unsigned char *, param_2) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, puVar1) + (0))));
        puVar1 = (uint32_t)((int)puVar1 + 1);
        param_2 = (uint32_t)((int)param_2 + 1);
      }
      *out_eax = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1 + 0x5ec + (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (1560)) * 4)) + -1); return;
/* COW_LIFTED END */
}
