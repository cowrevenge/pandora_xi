/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndListItem_do_GetItemDataMenber_10141ed0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "TargetMenu_IsCachedPtrMatch_1015b190.h"

uint32_t YkWndListItem_do_GetItemDataMenber(uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), arg1, in_eax, in_ebp, in_ebx, in_edi, edx, esi, in_ebp, in_edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    if (t1 == 0u) goto L_10141f03;
    edx = t2;
    esi = t1;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = TargetMenu_IsCachedPtrMatch(XI_CAST(unsigned char *, esi));
    if ((uint8_t)t3 == 0u) goto L_10141f03;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (5420)) == 0u) goto L_10141f03;
    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (5420));
    return xi_ld16(XI_PTR(unsigned char *, esi) + (0));
L_10141f03: ;
    return 0xffu;
    return 0u;
}
