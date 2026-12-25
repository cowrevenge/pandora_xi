/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012ed50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_On_OK_with_BUTTON_OK_1012ed50.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "YmSePlayBeep_10037c50.h"

uint32_t CTkDelivery_On_OK_with_BUTTON_OK(uint32_t *param_1, uint32_t esi, uint32_t pnx_sp0_src, uint32_t arg_0x0, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((*(uint16_t *)((char *)(param_1) + 436u)) == 9) {
        *out_eax = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, (*out_ecx)), (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        *(uint16_t *)((char *)(param_1) + 436u) = (uint16_t)(0xd);
;
      }
      else if ((*(uint16_t *)((char *)(param_1) + 436u)) == 0x10) {
        { uint32_t v = arg_0x0; pnx_esp = pnx_sp0_src - 0x0u; *out_esi = v; } /* pop esi */
        return (YmSePlayBeep(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), 0u, pnx_esp, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        return 1;
      }
      return 0;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}
