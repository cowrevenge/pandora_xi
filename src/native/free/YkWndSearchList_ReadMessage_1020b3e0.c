/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020b3e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchList_ReadMessage_1020b3e0.h"
#include "YkWndAuctionMain_fn_1020a410_1020a410.h"
#include "gcCacheSubmitQueryForUserMsg_100e3040.h"

void YkWndSearchList_ReadMessage(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    uint32_t puVar3;
    if (param_1 != (uint32_t)0x0) {
        cVar1 = (YkWndAuctionMain_fn_1020a410(&pnx_callee_eax), 0u);
        if (cVar1 == '\0') {
          if ((xi_ld8(XI_PTR(unsigned char *, param_1) + (48)) & 0x10) != 0) {
            cVar1 = (gcCacheSubmitQueryForUserMsg(xi_ld32(XI_PTR(unsigned char *, param_1) + (24)), 0, 3, 0x1020b440u, xi_ld32(XI_PTR(unsigned char *, param_1) + (24)), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            if (cVar1 != '\0') {
              puVar3 = 0x10664448u;
              for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
                xi_st32(XI_PTR(unsigned char *, puVar3) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (0))));
                param_1 = param_1 + 4u * (uint32_t)(1);
                puVar3 = puVar3 + 4u * (uint32_t)(1);
              }
              XI_GLOBAL(uint32_t, 0x10385a04u) = (uint32_t)(1);
;
            }
          }
          *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
        }
      }
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
/* COW_LIFTED END */
}
