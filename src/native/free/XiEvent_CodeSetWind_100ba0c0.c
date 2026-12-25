/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ba0c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeSetWind_100ba0c0.h"
#include "XiEvent_XiEvent_save_wind_default_100ba040.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeSetWind(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    *out_eax = (XiEvent_XiEvent_save_wind_default(), 0u);
      uVar1 = (XiEvent_getwork(1u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (312), (uint32_t)(uVar1));
      uVar1 = (XiEvent_getwork(3u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (316), (uint32_t)(uVar1));
      xi_st16(XI_PTR(unsigned char *, param_1) + (598), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (598)) + 5));
      return;
/* COW_LIFTED END */
}
