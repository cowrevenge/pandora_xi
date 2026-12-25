/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10210840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndShop_Close_10210840.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "YkWndList_SetItem_101f7020.h"

void YkWndShop_Close(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (52), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (73), (uint8_t)(1));
      *out_eax = (YkWndList_SetItem(XI_CAST(unsigned char *, param_1), 0, 0, 1, (*out_edx), 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (60), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (68), (uint8_t)(0x20));
      xi_st8(XI_PTR(unsigned char *, param_1) + (69), (uint8_t)(0x18));
      *out_eax = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 274864184u), xi_ld32(XI_PTR(unsigned char *, param_1) + (8)), 1, (*out_eax), (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
