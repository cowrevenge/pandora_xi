/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10173b50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "shadow_texture_load_step_AllocObject_10173b50.h"
#include "Mem_AllocObject_10028640.h"

void shadow_texture_load_step_AllocObject(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_edx = (XI_GLOBAL(uint32_t, 0x10621a08u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    uint32_t puVar2;
    uint32_t pcVar3;
    uint32_t puVar4;
    uint32_t puVar5;
    int iVar6;
    uint32_t puVar7;
    int iVar8;
    iVar8 = 0;
      for (puVar1 = (XI_GLOBAL(uint32_t, 0x10621a08u)); puVar1 != (uint32_t)0x0; puVar1 = (uint32_t)xi_ld32(XI_PTR(unsigned char *, puVar1) + (0))) {
        iVar6 = xi_ld32(XI_PTR(unsigned char *, puVar1) + (8));
        if (0 < iVar6) {
          pcVar3 = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar1) + (4)) + 100);
          do {
            if (((xi_ld8(XI_PTR(unsigned char *, pcVar3) + (0)) == 'Z') || (xi_ld8(XI_PTR(unsigned char *, pcVar3) + (0)) == 'z')) && ((int32_t)xi_ld32(XI_PTR(unsigned char *, pcVar3) + (4)) != 0)) {
              iVar8 = iVar8 + 1;
            }
            pcVar3 = pcVar3 + 0x40;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
      }
      *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 16u) = (uint32_t)(iVar8);
;
      if (iVar8 != 0) {
        puVar4 = (uint32_t)Mem_AllocObject(XI_CAST(unsigned char *, (*out_ecx)), iVar8 << 6, 4, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_ecx, &pnx_callee_edx);
        *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(puVar4);
;
        for (puVar1 = (XI_GLOBAL(uint32_t, 0x10621a08u)); puVar1 != (uint32_t)0x0; puVar1 = (uint32_t)xi_ld32(XI_PTR(unsigned char *, puVar1) + (0))) {
          iVar8 = 0;
          puVar5 = puVar4;
          puVar2 = (uint32_t)xi_ld32(XI_PTR(unsigned char *, puVar1) + (4));
          if (0 < (int)xi_ld32(XI_PTR(unsigned char *, puVar1) + (8))) {
            do {
              puVar4 = puVar5;
              if ((((int8_t)xi_ld8(XI_PTR(unsigned char *, puVar2) + (100)) == 'Z') || ((int8_t)xi_ld8(XI_PTR(unsigned char *, puVar2) + (100)) == 'z')) &&
                 (xi_ld32(XI_PTR(unsigned char *, puVar2) + (104)) != 0)) {
                puVar4 = puVar5 + 4u * (uint32_t)(0x10);
                puVar7 = puVar2 + 4u * (uint32_t)(0x10);
                for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
                  xi_st32(XI_PTR(unsigned char *, puVar5) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar7) + (0))));
                  puVar7 = puVar7 + 4u * (uint32_t)(1);
                  puVar5 = puVar5 + 4u * (uint32_t)(1);
                }
              }
              iVar8 = iVar8 + 1;
              puVar5 = puVar4;
              puVar2 = puVar2 + 4u * (uint32_t)(0x10);
            } while (iVar8 < (int)xi_ld32(XI_PTR(unsigned char *, puVar1) + (8)));
          }
        }
      }
      return;
/* COW_LIFTED END */
}
