/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10206280 */
#define XI_TYPED
#include "YkWndPartyLeader1_fn_10206280_10206280.h"
#include "YkWndPartyAlliance_OnOK_10205230.h"
#include "YkWndPartyLeader1_YkWndPartyLeader1_call_gcGroupBreakupSet_10205270.h"

/* not converted yet: CTkMenuMng_destroy_menu_by_name */
#ifdef XI_JUDGE32
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#define CTkMenuMng_destroy_menu_by_name(a0, a1, a2, a4) (CTkMenuMng_destroy_menu_by_name)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#else
extern void CTkMenuMng_destroy_menu_by_name(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void YkWndPartyLeader1_fn_10206280(uint32_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    if (((uint32_t)((int16_t)((uint32_t)arg_0x4))) == 1u)
    {
        eax = ((uint32_t)((int16_t)((uint32_t)arg_0x4))) - 1u;
        goto L_102062a2;
    }
    eax = ((uint32_t)((int16_t)((uint32_t)arg_0x4))) - 1u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        edx = in_edx;
        goto L_102062a7;
    }
    eax = ((uint32_t)eax) - 1u;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = (YkWndPartyLeader1_YkWndPartyLeader1_call_gcGroupBreakupSet((*out_ecx), out_eax, out_edx), (uint32_t)(*out_eax));
    t2 = (*out_edx);
    arg_0x4 = (uintptr_t)(&g_1038544c);
    *out_edx = t2;
    CTkMenuMng_destroy_menu_by_name(t2, (uintptr_t)(&g_10621838), 0u, out_edx);
    return;
L_102062a2:;
    t3 = (YkWndPartyAlliance_OnOK(eax, in_edx, out_ecx, out_edx), 0u);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_102062a7:;
    arg_0x4 = (uintptr_t)(&g_1038544c);
    *out_edx = edx;
    CTkMenuMng_destroy_menu_by_name(edx, (uintptr_t)(&g_10621838), 0u, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_fn_10206280(a0, a1, a2, a3, a4, a5) YkWndPartyLeader1_fn_10206280((a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
