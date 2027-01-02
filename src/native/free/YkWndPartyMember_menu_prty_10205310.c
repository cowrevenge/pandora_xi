/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205310 */
#define XI_TYPED
#include "YkWndPartyMember_menu_prty_10205310.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "NetCellFont_SelectNext_100e8c70.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "send_0x077_group_change2_100e9420.h"

uint32_t YkWndPartyMember_menu_prty(void *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    void *ecx;
    uintptr_t edx;
    struct o_10205310_v5 *t1;
    void *t2;
    uintptr_t t3;
    void *t4;
    uintptr_t t5;
    struct o_10205310_v5 *t6;
    void *t7;
    uintptr_t t8;
    *out_edx = in_edx;
    t1 = ((struct o_10205310_v5 *)YkWndPartyLeader1_fn_100e8b80(0u, out_ecx, out_edx));
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t3;
        goto L_1020533d;
    }
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
L_1020531e:;
    if ((((struct o_10205310_v9 *)eax)->f_34 & 0x10u) != 0u)
    {
        *out_ecx = (uintptr_t)ecx;
        *out_edx = edx;
        send_0x077_group_change2(((void *)(*out_ecx)), 0u, (uintptr_t)(&((struct o_10205310_v9 *)eax)->p_2), 5u, 0u, &pnx_callee_eax, out_ecx, out_edx);
        t4 = ((void *)(*out_ecx));
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    }
    *out_ecx = (uintptr_t)ecx;
    *out_edx = edx;
    t6 = ((struct o_10205310_v5 *)(XI_AT(-4) NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx)));
    t7 = ((void *)(*out_ecx));
    t8 = (*out_edx);
    if (t6 != 0)
    {
        eax = (uintptr_t)t6;
        ecx = t7;
        edx = t8;
        goto L_1020531e;
    }
    eax = (uintptr_t)t6;
    edx = t8;
L_1020533d:;
    (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385498), reg_esi, out_edx));
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyMember_menu_prty(a0, a1, a2, a3, a4) (XI_SP(a2) YkWndPartyMember_menu_prty((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
