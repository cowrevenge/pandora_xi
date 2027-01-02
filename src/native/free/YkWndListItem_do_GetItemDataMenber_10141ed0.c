/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141ed0 */
#define XI_TYPED
#include "YkWndListItem_do_GetItemDataMenber_10141ed0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "TargetMenu_IsCachedPtrMatch_1015b190.h"

uintptr_t YkWndListItem_do_GetItemDataMenber(uintptr_t arg1, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10141ed0_v23 *t1;
    uintptr_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    t1 = ((struct o_10141ed0_v23 *)(XI_AT(-12) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, arg1, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        goto L_10141f03;
    }
    edx = t2;
    esi = (uintptr_t)t1;
    t3 = (uint32_t)TargetMenu_IsCachedPtrMatch((struct o_1015b190_0 *)((struct o_10141ed0_v23 *)esi));
    if (((uint8_t)t3) == 0u)
    {
        goto L_10141f03;
    }
    if (((struct o_10141ed0_v23 *)esi)->f_152c == 0)
    {
        goto L_10141f03;
    }
    esi = (uintptr_t)((struct o_10141ed0_v23 *)esi)->f_152c;
    return *((uint16_t *)esi);
L_10141f03:;
    return 0xffu;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndListItem_do_GetItemDataMenber(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) YkWndListItem_do_GetItemDataMenber((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7))))
