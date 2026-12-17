/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10140050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuWind_menu_keytops_10140050.h"
#include "ShapeMng_FindShape_10120450.h"

void CTkMenuWind_menu_keytops(uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    piVar1 = (uint32_t)ShapeMng_FindShape(XI_CAST(unsigned char *, 273554424u), 272039880u, in_eax, 0u, 0u, 0u, 0u, in_edx, 0u, in_edx, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))) + (1988))); return;
/* COW_LIFTED END */
}
