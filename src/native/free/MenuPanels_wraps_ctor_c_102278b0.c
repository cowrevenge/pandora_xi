/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102278b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_wraps_ctor_c_102278b0.h"
#include "KaListBox_ctor_102217c0.h"
#include "MenuPanels_ConstructBuffersAt8_shared_step_10227080.h"

void MenuPanels_wraps_ctor_c(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);
*out_ecx = (uint32_t)(8u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t this_00;
    uint32_t puVar2;
    *out_eax = (KaListBox_ctor(param_1, 0u, (pnx_sp0_src - 0x10u), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
      this_00 = (uint32_t)((int)param_1 + 0x68);
      iVar1 = 0x20;
      do {
        *out_eax = MenuPanels_ConstructBuffersAt8_shared_step(XI_CAST(unsigned char *, this_00), (*out_eax), (*out_edx), (pnx_sp0_src - 0x10u));
        this_00 = (uint32_t)((int)this_00 + 0x10);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1033c218u));
      xi_st8(XI_PTR(unsigned char *, param_1) + (100), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (101), (uint8_t)(0xff));
      puVar2 = (uint32_t)((int)param_1 + 0x268);
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
