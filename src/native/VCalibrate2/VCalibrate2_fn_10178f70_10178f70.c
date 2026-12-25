/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10178f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_fn_10178f70_10178f70.h"
#include "EffectOffscreen_FreeSplineSet_100550f0.h"
#include "ZoneMap_TeardownStep_1017b1e0.h"

void VCalibrate2_fn_10178f70(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (ZoneMap_TeardownStep(XI_CAST(unsigned char *, param_1), 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
      *out_eax = (EffectOffscreen_FreeSplineSet(XI_CAST(uint32_t *, (in_esi + 234908u)), 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx), 0u);
      xi_st16(XI_PTR(unsigned char *, param_1) + (52), (uint16_t)(1));
      return;
/* COW_LIFTED END */
}
