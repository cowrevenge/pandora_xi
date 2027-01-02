/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10206280 */
#define XI_TYPED
#include "YkWndPartyLeader1_fn_10206280_10206280.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndPartyAlliance_OnOK_10205230.h"
#include "YkWndPartyLeader1_YkWndPartyLeader1_call_gcGroupBreakupSet_10205270.h"

uintptr_t YkWndPartyLeader1_fn_10206280(uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) == 1u)
    {
        eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 1u;
        goto L_102062a2;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 1u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        edx = in_edx;
        goto L_102062a7;
    }
    eax = ((uint32_t)eax) - 1u;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (YkWndPartyLeader1_YkWndPartyLeader1_call_gcGroupBreakupSet((*out_ecx), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    arg_0x4 = (uintptr_t)(&g_1038544c);
    *out_edx = t2;
    {
        *out_edx = t2;
        return (XI_AT(0) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), arg_0x4, reg_esi, out_edx));
    }
L_102062a2:;
    t3 = YkWndPartyAlliance_OnOK(eax, in_edx, out_ecx, out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_102062a7:;
    arg_0x4 = (uintptr_t)(&g_1038544c);
    *out_edx = edx;
    {
        *out_edx = edx;
        return (XI_AT(0) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), arg_0x4, reg_esi, out_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_fn_10206280(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a1) YkWndPartyLeader1_fn_10206280((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
