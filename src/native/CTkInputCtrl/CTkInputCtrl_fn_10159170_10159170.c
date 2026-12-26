/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_fn_10159170_10159170.h"
#include "gcConfGmLevelGet_101cc350.h"

void CTkInputCtrl_fn_10159170(uint32_t *param_1, uint32_t param_2, uint32_t in_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
*out_edx = param_2;
*out_ebp = (*out_ecx);
*out_ecx = (XI_GLOBAL(uint32_t, 0x103720c0u));
*out_esi = 0u;
*out_edi = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t puVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    uVar4 = 0;
      uVar5 = 0;
      if ((XI_GLOBAL(uint32_t, 0x103720c0u)) != 0) {
        puVar2 = 0x103720c8u;
        uVar3 = (XI_GLOBAL(uint32_t, 0x103720c0u));
        do {
          if ((param_2 & uVar3) != 0) {
            uVar4 = uVar4 | xi_ld32(XI_PTR(unsigned char *, puVar2) + (-4));
            uVar5 = uVar5 | xi_ld32(XI_PTR(unsigned char *, puVar2) + (0));
          }
          uVar3 = xi_ld32(XI_PTR(unsigned char *, puVar2) + (4));
          puVar2 = puVar2 + 4u * (uint32_t)(3);
        } while (uVar3 != 0);
      }
      cVar1 = gcConfGmLevelGet(0u, 0u, in_eax, &pnx_callee_ecx, out_edx);
      *(uint32_t *)((char *)(param_1) + 100u) = (uint32_t)(uVar5);
;
      if ((cVar1 != '\0') && ((param_2 & 4) != 0)) {
        uVar4 = uVar4 | 8;
      }
      *(uint32_t *)((char *)(param_1) + 96u) = (uint32_t)(uVar4);
;
      return;
/* COW_LIFTED END */
}
