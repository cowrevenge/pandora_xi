/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10200610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessageList_GetCurEntry_10200610.h"
#include "YkWndList_GetCurPos_101f7100.h"

void YkWndMessageList_GetCurEntry(uint32_t param_1, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((((int32_t)(-1) < (int32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (80))))) && (xi_ld32(XI_PTR(unsigned char *, param_1) + (104)) != 0)) {
        iVar1 = YkWndList_GetCurPos(XI_CAST(unsigned char *, param_1), (*out_eax), param_1, (*out_edx), &pnx_callee_ecx);
        if (-1 < iVar1) {
          iVar1 = YkWndList_GetCurPos(XI_CAST(unsigned char *, in_esi), (*out_eax), in_esi, (*out_edx), &pnx_callee_ecx);
          *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (104)) + iVar1 * 0x54 + 0x48))); return;
        }
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
