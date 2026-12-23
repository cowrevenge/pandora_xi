/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101609c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndYesno_cancel_shutdown_prompt_101609c0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

void YkWndYesno_cancel_shutdown_prompt(uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (XI_GLOBAL(uint32_t, 0x10664520u));
      if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664520u))) + (20)) == 0x101608b0u) {
        xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664520u))) + (58), (uint8_t)(0));
        xi_st32(XI_PTR(unsigned char *, iVar1) + (20), (uint32_t)(0));
        (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 274864184u), xi_ld32(XI_PTR(unsigned char *, iVar1) + (8)), 1, (XI_GLOBAL(uint32_t, 0x10664520u)), (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_edx), 0u);
      }
      return;
/* COW_LIFTED END */
}
