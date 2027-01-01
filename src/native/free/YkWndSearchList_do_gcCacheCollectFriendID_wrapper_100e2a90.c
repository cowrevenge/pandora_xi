/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e2a90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchList_do_gcCacheCollectFriendID_wrapper_100e2a90.h"
#include "YkWndSearchList_do_gcCacheCollectFriendID_100e29c0.h"

void YkWndSearchList_do_gcCacheCollectFriendID_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    *out_eax = param_2;
    *out_edx = param_3;
    t1 = YkWndSearchList_do_gcCacheCollectFriendID(XI_CAST(unsigned char *, param_1), param_4, param_5, 0x14u, param_1, param_2, param_3, 0u, reg_ebp, reg_ebx, (*out_edx), reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    { *out_eax = eax; return; }
}
