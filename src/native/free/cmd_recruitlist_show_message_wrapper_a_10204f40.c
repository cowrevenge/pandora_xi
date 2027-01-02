/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10204f40 */
#define XI_TYPED
#include "cmd_recruitlist_show_message_wrapper_a_10204f40.h"
#include "YkWndParty_wraps_gcConfSet2_10204c50.h"
#include "YkWndSearchList_fn_1020c3e0_1020c3e0.h"

uint32_t cmd_recruitlist_show_message_wrapper_a(uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    t1 = arg_0x4;
    arg_0x4 = (arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)(t1 != 0u))) << 0);
    if (((uint8_t)arg2) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
    }
    else
    {
        if (g_10664494 == 0)
        {
            eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
            edx = in_edx;
        }
        else
        {
            ecx = g_10664494;
            *out_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
            *out_edx = in_edx;
            t2 = (XI_AT(-4) YkWndSearchList_fn_1020c3e0((*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
            t3 = (*out_edx);
            eax = t2;
            edx = t3;
        }
    }
    t4 = arg_0x4;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t5 = (YkWndParty_wraps_gcConfSet2(t4, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_recruitlist_show_message_wrapper_a(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) cmd_recruitlist_show_message_wrapper_a((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
