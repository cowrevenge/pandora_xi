/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e2a90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchList_do_gcCacheCollectFriendID_wrapper_100e2a90.h"
#include "YkWndSearchList_do_gcCacheCollectFriendID_100e29c0.h"

void YkWndSearchList_do_gcCacheCollectFriendID_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    YkWndSearchList_do_gcCacheCollectFriendID(XI_CAST(unsigned char *, (*out_ecx)), param_1, param_2, param_3, param_4, param_5, 0x14, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x1cu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      return;
/* COW_LIFTED END */
}
