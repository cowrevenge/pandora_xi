/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a42e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_do_memmove_100a42e0.h"
#include "fn_10314a10_10314a10.h"

void XiAtelBuff_do_memmove(uint32_t *param_1, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u)));
      if (iVar1 != 0) {
        if (1 < xi_ld16(XI_PTR(unsigned char *, iVar1) + (4))) {
          fn_10314a10(0u, 0u, iVar1 + 0x2c8, (uint32_t)xi_ld16(XI_PTR(unsigned char *, iVar1) + (4)) * 0x10 + 0x2b8 + iVar1, 0x10, (*out_eax), (in_esi + 712u), in_edi, in_esi, (pnx_esp - 0x10u), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
          xi_st16(XI_PTR(unsigned char *, iVar1) + (4), (uint16_t)(1));
        }
        if ((int16_t)xi_ld16(XI_PTR(unsigned char *, iVar1) + (4)) != 0) {
          *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (712))); return;
        }
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
