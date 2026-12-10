/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101116b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtNode_GetLinkedNodeID_101116b0.h"

void FDtNode_GetLinkedNodeID(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    uint32_t puVar3;
    int iVar4;
    uint8_t local_d;
    uint32_t local_4;
    local_d = 0;
    local_4 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 84u)));
      do {
        if ((xi_ld32(XI_PTR(unsigned char *, local_4) + (4)) == 0) || ((uint32_t)xi_ld32(XI_PTR(unsigned char *, local_4) + (8)) == (uint32_t)0x0)) {
          *out_eax = (uint32_t)(local_d); return;
        }
        iVar1 = xi_ld32(XI_PTR(unsigned char *, local_4) + (0));
        iVar4 = 0;
        puVar3 = param_2;
        do {
          uVar2 = xi_ld32(XI_PTR(unsigned char *, (iVar1 - (int)param_2) + (int)puVar3));
          if (xi_ld32(XI_PTR(unsigned char *, puVar3) + (0)) < uVar2) {
            *out_eax = (uint32_t)(local_d); return;
          }
          if (uVar2 < xi_ld32(XI_PTR(unsigned char *, puVar3) + (0))) break;
          iVar4 = iVar4 + 1;
          puVar3 = puVar3 + 4u * (uint32_t)(1);
        } while (iVar4 < 3);
        iVar4 = 0;
        puVar3 = param_2;
        do {
          uVar2 = xi_ld32(XI_PTR(unsigned char *, (iVar1 - (int)param_2) + (int)puVar3));
          if (xi_ld32(XI_PTR(unsigned char *, puVar3) + (0)) < uVar2) break;
          if (uVar2 < xi_ld32(XI_PTR(unsigned char *, puVar3) + (0))) goto L_1011172d;
          iVar4 = iVar4 + 1;
          puVar3 = puVar3 + 4u * (uint32_t)(1);
        } while (iVar4 < 3);
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (12)) == 0) {
          local_d = xi_ld8(XI_PTR(unsigned char *, iVar1) + (24));
        }
        else {
          iVar4 = 0;
          puVar3 = param_3;
          do {
            uVar2 = xi_ld32(XI_PTR(unsigned char *, (iVar1 - (int)param_3) + (int)puVar3));
            if (xi_ld32(XI_PTR(unsigned char *, puVar3) + (0)) < uVar2) {
              *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(local_d) & 0xffu)); return;
            }
            if (uVar2 < xi_ld32(XI_PTR(unsigned char *, puVar3) + (0))) break;
            iVar4 = iVar4 + 1;
            puVar3 = puVar3 + 4u * (uint32_t)(1);
          } while (iVar4 < 3);
          iVar4 = 0;
          puVar3 = param_3;
          while( 1 ) {
            uVar2 = xi_ld32(XI_PTR(unsigned char *, (iVar1 - (int)param_3) + (int)puVar3));
            if (xi_ld32(XI_PTR(unsigned char *, puVar3) + (0)) < uVar2) goto L_10111775;
            if (uVar2 < xi_ld32(XI_PTR(unsigned char *, puVar3) + (0))) break;
            iVar4 = iVar4 + 1;
            puVar3 = puVar3 + 4u * (uint32_t)(1);
            if (2 < iVar4) {
    L_10111775:
              *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, local_4) + (0))) + (24))) & 0xffu)); return;
            }
          }
        }
    L_1011172d:
        local_4 = (uint32_t)xi_ld32(XI_PTR(unsigned char *, local_4) + (8));
      } while( 1 );
/* COW_LIFTED END */
}
