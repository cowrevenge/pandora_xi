/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d7df0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionItem_update_selection_101d7df0.h"
#include "YkWndList_GetCurPos_101f7100.h"

void YkWndAuctionItem_update_selection(uint32_t param_1, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if (((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) != 0) && ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0)) {
        iVar1 = YkWndList_GetCurPos(XI_CAST(unsigned char *, param_1), (*out_eax), param_1, (*out_edx), &pnx_callee_ecx);
        if (((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (2236)) != 0) &&
           (((-1 < iVar1 && (((int16_t)(iVar1) < (int16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (2204)))))) && (iVar1 < 8)))) {
          *out_eax = (uint32_t)((XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2cc8c +
                 (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (2236)) + 0x48 + iVar1 * 0x54)) * 0x28); return;
        }
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
