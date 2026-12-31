/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10204f40 */
#define XI_TYPED
#include "cmd_recruitlist_show_message_wrapper_a_10204f40.h"
#include "YkWndParty_wraps_gcConfSet2_10204c50.h"

/* not converted yet: YkWndSearchList_fn_1020c3e0 */
#ifdef XI_JUDGE32
#include "YkWndSearchList_fn_1020c3e0_1020c3e0.h"
#ifdef XI_STACK
#define YkWndSearchList_fn_1020c3e0(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(YkWndSearchList_fn_1020c3e0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define YkWndSearchList_fn_1020c3e0(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(YkWndSearchList_fn_1020c3e0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t YkWndSearchList_fn_1020c3e0(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YkWndSearchList_fn_1020c3e0(sp, ...) (YkWndSearchList_fn_1020c3e0)(__VA_ARGS__)
#endif
uintptr_t cmd_recruitlist_show_message_wrapper_a(uint32_t arg2, uintptr_t in_eax, uintptr_t in_edx, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(t1 != 0u);
    if (((uint8_t)arg2) == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
    }
    else
    {
        if (g_10664494 == 0)
        {
            eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg2);
            edx = in_edx;
        }
        else
        {
            ecx = g_10664494;
            *out_eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg2);
            *out_edx = in_edx;
            t2 = ((uint32_t)YkWndSearchList_fn_1020c3e0(-4, eax, edx, out_eax, out_edx));
            t3 = (*out_edx);
            eax = t2;
            edx = t3;
        }
    }
    t4 = arg_0x4;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t5 = (YkWndParty_wraps_gcConfSet2(t4, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
}

#undef YkWndSearchList_fn_1020c3e0

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_recruitlist_show_message_wrapper_a(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) cmd_recruitlist_show_message_wrapper_a((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
