/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100352f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmWdRes_Open_100352f0.h"
#include "Skel_MarkChain_10035330.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

void YmWdRes_Open(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
*out_ebx = (*out_ecx);
*out_ecx = (XI_GLOBAL(uint32_t, 0x1047d128u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    uint32_t uVar2;
    int iVar3;
    iVar3 = (YmResourceFile_fn_10072fb0(in_eax, &pnx_callee_eax), pnx_callee_eax);
      uVar1 = xi_ld16(XI_PTR(unsigned char *, iVar3) + (50));
      uVar2 = (uint32_t)uVar1;
      while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, uVar2 + (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (20)))) != '\0') {
          (Skel_MarkChain(XI_CAST(unsigned char *, param_1), iVar3, (uint32_t)uVar1, uVar2, (pnx_esp - 0x10u)), 0u);
        }
      }
      return;
/* COW_LIFTED END */
}
