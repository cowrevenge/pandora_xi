/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e5900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcUserMessageReady_wrapper_100e5900.h"
#include "gcUserMessageReady_100e57c0.h"

void gcUserMessageReady_wrapper(uint32_t param_1, uint32_t eax, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    const uint32_t cow_eax_base = (uint32_t)(param_1);   /* what the guest left in the rest of eax when it wrote only the low part */
    char cVar1;
    int iVar2;
    uint32_t puVar3;
    uint32_t puVar4;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0) {
        cVar1 = gcUserMessageReady(0u, (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        if (cVar1 != '\0') {
          puVar3 = (uint32_t)((XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x19d50);
          puVar4 = param_1;
          for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
            xi_st32(XI_PTR(unsigned char *, puVar4) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar3) + (0))));
            puVar3 = puVar3 + 4u * (uint32_t)(1);
            puVar4 = puVar4 + 4u * (uint32_t)(1);
          }
          xi_st8(XI_PTR(unsigned char *, param_1) + (127), (uint8_t)(0));
          *out_eax = (uint32_t)((cow_eax_base & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
        }
      }
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
/* COW_LIFTED END */
}
