/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022ae00 */
#define XI_TYPED
#include "YNCallBack_i_1022ae00.h"
#include "KaListBox_EnableDrawScroll_10221c60.h"
#include "KaListBox_EnableDraw_10221c70.h"
#include "KaListBox_KaListBox_get_entry_1022a7d0.h"
#include "KaMenuEvitem_lock_list_1022a7b0.h"
#include "YNCallBack_send_scenario_item_1022b040.h"

uintptr_t YNCallBack_i(uint32_t param_1, uint32_t esi, uint32_t in_esi, uint32_t arg_0x0, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    void *ecx;
    uintptr_t edx;
    struct o_102294d0_v1 *v_esi;
    struct o_102294d0_v1 *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    void *t8;
    uintptr_t t9;
    t1 = g_106671d4;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t2 = ((XI_AT(-8) KaListBox_EnableDraw((struct o_10221c30_0 *)t1, in_edx, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    v_esi = t1;
    *out_eax = eax;
    *out_edx = edx;
    t4 = KaListBox_EnableDrawScroll((struct o_10221c50_0 *)v_esi, (*out_eax), out_ecx, out_edx);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    if (param_1 != 1u)
    {
        goto L_1022ae3c;
    }
    t6 = v_esi->f_30;
    *out_eax = t6;
    *out_edx = edx;
    t7 = KaListBox_KaListBox_get_entry((struct o_1022a7d0_0 *)v_esi, t6, out_edx);
    t8 = ((void *)(*out_ecx));
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    if (((int32_t)eax) < 0)
    {
        goto L_1022ae3c;
    }
    *out_eax = eax;
    *out_edx = edx;
    t10 = (XI_AT(-12) YNCallBack_send_scenario_item(ecx, eax, (*out_edx), 0u, 0u, 0u, 0u, eax, out_ecx));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    *out_esi = esi;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)eax;
        *out_edx = edx;
        return ((XI_AT(0) KaMenuEvitem_lock_list((struct o_1022a7b0_0 *)v_esi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
L_1022ae3c:;
    *out_esi = esi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YNCallBack_i(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a3) YNCallBack_i((a0), (a1), (a2), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
