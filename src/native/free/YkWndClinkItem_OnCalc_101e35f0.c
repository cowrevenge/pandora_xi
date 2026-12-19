/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e35f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItem_OnCalc_101e35f0.h"
#include "YkWndClinkItem_MakeList_101e3b40.h"
#include "YkWndClinkItem_YkWndClinkItem_do_free_lists_101e3730.h"

void YkWndClinkItem_OnCalc(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    if (xi_ld32(self + (104)) == 0u)
    {
        eax = xi_ld32(self + (104));
        goto L_101e3600;
    }
    eax = xi_ld32(self + (104));
    if (eax != 1u) goto L_101e3605;
    eax = eax - 1u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    YkWndClinkItem_YkWndClinkItem_do_free_lists(0u, (struct YkWndClinkItem *)(uintptr_t)(uintptr_t)(self), in_df, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi); return;
    return;
L_101e3600: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    YkWndClinkItem_MakeList(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_df, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi); return;
    return;
L_101e3605: ;
    return;
}
