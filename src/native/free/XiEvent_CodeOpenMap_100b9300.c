/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b9300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeOpenMap_100b9300.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_open_mapframe_menu_100b2570.h"

void XiEvent_CodeOpenMap(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    short sVar1;
    sVar1 = (XiEvent_getwork(1, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
      (XiEvent_open_mapframe_menu(1, (int)sVar1, 0xffffffff, 0, 0, (*out_edx), (pnx_esp - 0x18u), &pnx_callee_ecx, out_edx), 0u);
      xi_st16(XI_PTR(unsigned char *, param_1) + (598), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (598)) + 3));
      return;
/* COW_LIFTED END */
}
