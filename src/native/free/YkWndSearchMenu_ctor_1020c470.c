/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020c470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenu_ctor_1020c470.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "get_font_by_index_101c8c30.h"

void YkWndSearchMenu_ctor(uint32_t *param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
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
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0x1033b9d8u);
;
      piVar1 = (uint32_t)(get_font_by_index(1u, &pnx_callee_eax), 0u);
      if (piVar1 != (uint32_t)0x0) {
        *(uint32_t *)((char *)(param_1) + 24u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))) + (524)));
;
      }
      piVar1 = (uint32_t)(get_font_by_index(2u, &pnx_callee_eax), 0u);
      if (piVar1 != (uint32_t)0x0) {
        *(uint32_t *)((char *)(param_1) + 28u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))) + (368)));
;
      }
      *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(0);
;
      piVar1 = (uint32_t)(get_font_by_index(1u, &pnx_callee_eax), 0u);
      if (piVar1 != (uint32_t)0x0) {
        *(uint32_t *)((char *)(param_1) + 36u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))) + (3132)));
;
        *(uint32_t *)((char *)(param_1) + 44u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))) + (3136)));
;
        *(uint32_t *)((char *)(param_1) + 40u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))) + (3140)));
;
        *(uint32_t *)((char *)(param_1) + 48u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))) + (3144)));
;
      }
      *(uint32_t *)((char *)(param_1) + 32u) = (uint32_t)(0);
;
      *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(param_1)); return;
/* COW_LIFTED END */
}
