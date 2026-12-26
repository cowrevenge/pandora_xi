/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021de90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_ConstructWithBase_1021de90.h"
#include "CBaseVideoRenderer_ctor_1025fd70.h"

void MenuPanels_ConstructWithBase(uint32_t param_1, uint32_t param_2, uint32_t *param_3, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_2;
*out_ecx = (uint32_t)(0u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    CBaseVideoRenderer_ctor(XI_CAST(unsigned char *, param_1), 272129712u, 0u, (*out_eax), in_edi, 0u, 0u, (pnx_esp - 0x14u), out_edx, &pnx_callee_esi);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1033be90u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0x1033be54u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(0x1033be40u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (224), (uint32_t)(0x1033be1cu));
      xi_st32(XI_PTR(unsigned char *, param_1) + (228), (uint32_t)(0x1033be08u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (368), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (372), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (376), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (380), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (384), (uint32_t)(0));
      XI_GLOBAL(uint32_t, 0x10666e80u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_3) + 0u) = (uint32_t)(0);
;
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
