/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10187600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_SaveState_10187600.h"
#include "ZoneMap_UpdateOrbit_10187720.h"

void ZoneMap_SaveState(uint32_t param_1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (16)) == 0) && ((xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (24))) + (0)) & 1) == 0)) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (332), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (164))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (336), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (168))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (340), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (172))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (344), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (176))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (348), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (180))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (352), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (184))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (356), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (188))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (360), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (192))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (364), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (228))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (368), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (232))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (372), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (236))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (376), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (240))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (380), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (36))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (384), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (40))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (388), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (44))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (392), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (48))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (396), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (52))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (400), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (56))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (404), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (60))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (408), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (64))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (412), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (100))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (416), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (104))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (420), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (108))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (424), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (112))));
        return;
      }
      (ZoneMap_UpdateOrbit(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), (XI_GLOBAL(uint32_t, 0x1065cb18u)), in_ebx, in_edi, in_esi, in_fswx, in_ebx, in_esi, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      return;
/* COW_LIFTED END */
}
