/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102254d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySel_ctor_102254d0.h"
#include "KaListBox_ctor_102217c0.h"

void KaMenuAbilitySel_ctor(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);
*out_ecx = (uint32_t)(0u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (KaListBox_ctor(param_1, 0u, (pnx_sp0_src - 0x8u), out_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), (*out_eax));
      xi_st32(XI_PTR(unsigned char *, param_1) + (100), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (104), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (108), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (112), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1033c118u));
      XI_GLOBAL(uint32_t, 0x10666eacu) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x10666eb0u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x10667038u) = (uint32_t)(0xffffffff);
;
      XI_GLOBAL(uint32_t, 0x10666eb4u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x1066703cu) = (uint32_t)(0xffffffff);
;
      XI_GLOBAL(uint32_t, 0x10667034u) = (uint32_t)(0xffff0000);
;
      XI_GLOBAL(uint32_t, 0x10666eb8u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x10667040u) = (uint32_t)(0xffffffff);
;
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
