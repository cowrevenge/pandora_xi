/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227eb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuBuff_CancelMagic_10227eb0.h"
#include "SendBuffCancel_100a0590.h"

void KaMenuBuff_CancelMagic(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (48));
      if (xi_ld8(XI_PTR(unsigned char *, iVar1 + 0x2d0 + param_1)) != '\0') {
        SendBuffCancel(XI_CAST(unsigned char *, param_1), (((uint32_t)((short)((uint32_t)iVar1 >> 0x10)) & 0xffffu) << 16 | ((uint32_t)(xi_ld16(XI_PTR(unsigned char *, param_1 + 0x290 + iVar1 * 2))) & 0xffffu)), (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx);
      }
      return;
/* COW_LIFTED END */
}
