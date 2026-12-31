/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ebd80 */
#define XI_TYPED
#include "YkWndFriendMenuLv_OnKeyDown_101ebd80.h"

/* not converted yet: YkWndFriendMenuLv_OnKeyDown_inner_step */
#ifdef XI_JUDGE32
#include "YkWndFriendMenuLv_OnKeyDown_inner_step_100f7b30.h"
#define YkWndFriendMenuLv_OnKeyDown_inner_step(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(YkWndFriendMenuLv_OnKeyDown_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t YkWndFriendMenuLv_OnKeyDown_inner_step(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uintptr_t YkWndFriendMenuLv_OnKeyDown(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((*(&g_10662e98.f_7ec)) == 0)
    {
        eax = *(&g_10662e98.f_7ec);
        edx = in_edx;
    }
    else
    {
        eax = *(&g_10662e98.f_7ec);
        if (((uint16_t)arg1) != 5u)
        {
            edx = in_edx;
        }
        else
        {
            t1 = ((uint32_t)((int16_t)arg2)) - 1u;
            *out_eax = t1;
            *out_edx = in_edx;
            t2 = ((uint32_t)YkWndFriendMenuLv_OnKeyDown_inner_step(t1, eax, &pnx_callee_ecx, out_edx));
            t3 = (uint32_t)(*out_edx);
            eax = t2;
            edx = t3;
        }
    }
    *out_edx = edx;
    return eax;
}

#undef YkWndFriendMenuLv_OnKeyDown_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMenuLv_OnKeyDown(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)YkWndFriendMenuLv_OnKeyDown((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
