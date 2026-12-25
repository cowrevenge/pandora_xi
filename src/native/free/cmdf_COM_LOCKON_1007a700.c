/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007a700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_LOCKON_1007a700.h"
#include "CTkInputCtrl_FreeNotice_10157660.h"

void cmdf_COM_LOCKON(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x1057876cu)) != 0) {
        if ((xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (92)) & 3) != 0) {
          *out_eax = (CTkInputCtrl_FreeNotice(XI_CAST(unsigned char *, (*out_ecx)), 0u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
          *out_eax = (uint32_t)(param_3); return;
        }
        *out_eax = (CTkInputCtrl_FreeNotice(XI_CAST(unsigned char *, (*out_ecx)), 1u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
      *out_eax = (uint32_t)(param_3); return;
/* COW_LIFTED END */
}
