/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fb2c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_click_and_close_101fb2c0.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "YkWndMapMain_Close_101fa420.h"

void YkWndMapMain_click_and_close(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, param_1), 0, (*out_eax), (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx);
      if (cVar1 == '\0') {
        *out_eax = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, (*out_ecx)), (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) != 0) {
          xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (124), (uint32_t)(0x101f7b90u));
        }
        if (1 < xi_ld8(XI_PTR(unsigned char *, param_1) + (2640))) {
          *out_eax = (YkWndMapMain_Close(XI_CAST(unsigned char *, (*out_ecx)), 0u, (*out_edx), (pnx_esp - 0x8u), 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        }
      }
      else if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) != 0) {
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (124), (uint32_t)(0));
        return;
      }
      return;
/* COW_LIFTED END */
}
