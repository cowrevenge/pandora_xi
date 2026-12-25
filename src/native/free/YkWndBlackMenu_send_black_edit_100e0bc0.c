/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e0bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBlackMenu_send_black_edit_100e0bc0.h"
#include "gcCheckBlack_100e0aa0.h"
#include "send_0x03D_black_edit_100e0c30.h"

void YkWndBlackMenu_send_black_edit(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0) {
        *out_eax = (uint32_t)(2); return;
      }
      if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108184)) != '\x01') {
        gcCheckBlack((*out_edx), (*out_edx), &pnx_callee_eax, &pnx_callee_edx);
        *out_eax = (uint32_t)(2); return;
      }
      cVar1 = send_0x03D_black_edit(param_1, param_2, 0u, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      if (cVar1 == '\0') {
        *out_eax = (uint32_t)(1); return;
      }
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (116620), (uint32_t)(param_3));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (116624), (uint32_t)(param_4));
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
