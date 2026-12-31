/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10157d60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_SearchTargetedAtelWork_10157d60.h"
#include "Acter_IsBytes1FFBothIn89NotEqual_1008e8d0.h"
#include "XiActorHandle_GetActor_10081550.h"

void CTkInputCtrl_SearchTargetedAtelWork(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t this;
    int iVar1;
    char cVar3;
    int iVar4;
    _Bool bVar2;
      
      iVar4 = XiActorHandle_GetActor(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), 0u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_edx);
      if ((iVar4 != 0) && (this = xi_ld32(XI_PTR(unsigned char *, iVar4) + (112)), this != (uint32_t)0x0)) {
        iVar4 = 0;
        do {
          iVar1 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(iVar4)));
          if (iVar1 != 0) {
            if ((xi_ld32(XI_PTR(unsigned char *, iVar1) + (288)) >> 0xd & 1) == 0) {
              cVar3 = Acter_IsBytes1FFBothIn89NotEqual(XI_CAST(unsigned char *, this), iVar1, (*out_eax));
              if (cVar3 != '\0') goto L_10157daa;
              bVar2 = 0;
            }
            else {
    L_10157daa:
              bVar2 = 1;
            }
            iVar1 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(iVar4)));
            if (((((int32_t)xi_ld32(XI_PTR(unsigned char *, this) + (120)) == (int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (392))) && (bVar2)) &&
                ((xi_ld32(XI_PTR(unsigned char *, iVar1) + (304)) >> 7 & 1) == 0)) &&
               ((((xi_ld32(XI_PTR(unsigned char *, iVar1) + (296)) >> 4 & 1) == 0 && ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (368)) != 2)) &&
                (((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (368)) != 3 && (((uint8_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (288)) >> 9) & 1) == 1)))))
               ) {
              *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(iVar4)))); return;
            }
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < 0x901);
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
