/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018dd40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x11D_partyreq_step_ntGameTimeGet_1018dd40.h"
#include "FsReadingPages_wraps_ntGameTimeGet_10103a30.h"
#include "ntGameTimeGet_101039e0.h"

void recv_0x11D_partyreq_step_ntGameTimeGet(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t bVar1;
    uint32_t pbVar2;
    int iVar3;
    int iVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    uint32_t uVar7;
    int iVar8;
    uint32_t pbVar9;
    uint32_t puVar10;
    uint32_t pbVar11;
    uint32_t puVar12;
    uint32_t puVar13;
    _Bool bVar14;
      
      iVar8 = 0;
      iVar4 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (4));
      if (0 < iVar4) {
        pbVar11 = (uint32_t)(param_1 + 8);
        do {
          pbVar2 = pbVar11;
          pbVar9 = param_2;
          do {
            bVar1 = xi_ld8(XI_PTR(unsigned char *, pbVar2) + (0));
            bVar14 = bVar1 < xi_ld8(XI_PTR(unsigned char *, pbVar9) + (0));
            if (bVar1 != xi_ld8(XI_PTR(unsigned char *, pbVar9) + (0))) {
    L_1018dd83:
              iVar3 = (1 - (uint32_t)bVar14) - (uint32_t)(bVar14 != 0);
              goto L_1018dd88;
            }
            if (bVar1 == 0) break;
            bVar1 = xi_ld8(XI_PTR(unsigned char *, pbVar2) + (1));
            bVar14 = bVar1 < xi_ld8(XI_PTR(unsigned char *, pbVar9) + (1));
            if (bVar1 != xi_ld8(XI_PTR(unsigned char *, pbVar9) + (1))) goto L_1018dd83;
            pbVar2 = pbVar2 + 2;
            pbVar9 = pbVar9 + 2;
          } while (bVar1 != 0);
          iVar3 = 0;
    L_1018dd88:
          if (iVar3 == 0) {
            uVar5 = 0;
            uVar6 = (FsReadingPages_wraps_ntGameTimeGet(xi_ld32(XI_PTR(unsigned char *, param_1 + 0x18 + iVar8 * 0x14)), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            if (0xb3 < uVar6) {
              uVar5 = 2;
            }
            if (0 < iVar8) {
              puVar12 = (uint32_t)(param_1 + iVar8 * 0x14 + 8);
              do {
                iVar8 = iVar8 + -1;
                puVar10 = puVar12 + 4u * (uint32_t)(-5);
                puVar13 = puVar12;
                for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
                  xi_st32(XI_PTR(unsigned char *, puVar13) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar10) + (0))));
                  puVar10 = puVar10 + 4u * (uint32_t)(1);
                  puVar13 = puVar13 + 4u * (uint32_t)(1);
                }
                puVar12 = puVar12 + 4u * (uint32_t)(-5);
              } while (iVar8 != 0);
            }
            iVar4 = (param_1 + 8) - (int)param_2;
            do {
              bVar1 = xi_ld8(XI_PTR(unsigned char *, param_2) + (0));
              xi_st8(XI_PTR(unsigned char *, param_2 + 1u * (uint32_t)(iVar4)), (uint8_t)(bVar1));
              param_2 = param_2 + 1;
            } while (bVar1 != 0);
            uVar7 = (ntGameTimeGet((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(uVar7));
            *out_eax = (uint32_t)(uVar5); return;
          }
          iVar8 = iVar8 + 1;
          pbVar11 = pbVar11 + 0x14;
        } while (iVar8 < iVar4);
      }
      if (iVar4 < 0x40) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(iVar4 + 1));
      }
      iVar4 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) + -1;
      if (0 < iVar4) {
        puVar12 = (uint32_t)(param_1 + 8 + iVar4 * 0x14);
        do {
          iVar4 = iVar4 + -1;
          puVar10 = puVar12 + 4u * (uint32_t)(-5);
          puVar13 = puVar12;
          for (iVar8 = 5; iVar8 != 0; iVar8 = iVar8 + -1) {
            xi_st32(XI_PTR(unsigned char *, puVar13) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar10) + (0))));
            puVar10 = puVar10 + 4u * (uint32_t)(1);
            puVar13 = puVar13 + 4u * (uint32_t)(1);
          }
          puVar12 = puVar12 + 4u * (uint32_t)(-5);
        } while (iVar4 != 0);
      }
      iVar4 = (param_1 + 8) - (int)param_2;
      do {
        bVar1 = xi_ld8(XI_PTR(unsigned char *, param_2) + (0));
        xi_st8(XI_PTR(unsigned char *, param_2 + 1u * (uint32_t)(iVar4)), (uint8_t)(bVar1));
        param_2 = param_2 + 1;
      } while (bVar1 != 0);
      uVar5 = (ntGameTimeGet((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(uVar5));
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
