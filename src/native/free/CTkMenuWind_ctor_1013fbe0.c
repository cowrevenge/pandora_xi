/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013fbe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuWind_ctor_1013fbe0.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "ShapeMng_FindShape_10120450.h"

void CTkMenuWind_ctor(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, (*out_ecx))), 0u);
      *(uint16_t *)((char *)(param_1) + 14u) = (uint16_t)(0xffff);
;
      *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(0);
;
      *(uint8_t *)((char *)(param_1) + 12u) = (uint8_t)(1);
;
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0x10333ff0u);
;
      *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(0);
;
      piVar1 = (uint32_t)ShapeMng_FindShape(XI_CAST(unsigned char *, 273554424u), 272039860u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0xcu), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      if (piVar1 != (uint32_t)0x0) {
        *(uint32_t *)((char *)(param_1) + 24u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))) + (92)));
;
        *(uint32_t *)((char *)(param_1) + 28u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))) + (176)));
;
        *(uint32_t *)((char *)(param_1) + 32u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))) + (1772)));
;
      }
      *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(param_1)); return;
/* COW_LIFTED END */
}
