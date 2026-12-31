/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006b850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPMsgDbg_do_fgets_1006b850.h"
#include "fn_10313fa8_10313fa8.h"

void gcPMsgDbg_do_fgets(uint32_t *param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    uint32_t pcVar3;
    uint32_t pcVar4;
    iVar2 = fn_10313fa8((*out_edx), (*out_ecx), (*out_eax), (*out_eax), 0u, (*out_ecx), (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_ecx);
      if (iVar2 == 0) {
        *out_eax = (uint32_t)((uint32_t)0x0); return;
      }
    pcVar3 = (uint32_t)(uintptr_t)((uint32_t)(*(uint32_t *)((char *)(param_1) + 4u)));
      iVar2 = 0;
      cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar3) + (0));
      do {
        if (cVar1 == '\0') {
    L_1006b88d:
          pcVar3 = param_2;
          if (param_2 == (uint32_t)0x0) {
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)((uint32_t)(*(uint32_t *)((char *)(param_1) + 4u)))); return;
          }
    pcVar4 = (uint32_t)(uintptr_t)((uint32_t)(*(uint32_t *)((char *)(param_1) + 4u)));
          do {
            cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar4) + (0));
            pcVar4 = pcVar4 + 1;
            xi_st8(XI_PTR(unsigned char *, param_2) + (0), (uint8_t)(cVar1));
            param_2 = param_2 + 1;
          } while (cVar1 != '\0');
          *out_eax = (uint32_t)(pcVar3); return;
        }
        if (cVar1 == '\n') {
          xi_st8(XI_PTR(unsigned char *, pcVar3 + 1u * (uint32_t)(iVar2)), (uint8_t)('\0'));
          goto L_1006b88d;
        }
        cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar3 + 1u * (uint32_t)(iVar2 + 1)));
        iVar2 = iVar2 + 1;
      } while( 1 );
/* COW_LIFTED END */
}
