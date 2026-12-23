/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021ddd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_do_ConstructWithBase_wrapper_1021ddd0.h"
#include "MenuPanels_do_ConstructWithBase_1021d9b0.h"

void MenuPanels_do_ConstructWithBase_wrapper(uint32_t param_1, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = MenuPanels_do_ConstructWithBase(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), (*out_eax), in_edi, (*out_edx), in_esi, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      *out_eax = (uint32_t)((-1 < iVar1) - 1 & 0x80004005); return;
/* COW_LIFTED END */
}
