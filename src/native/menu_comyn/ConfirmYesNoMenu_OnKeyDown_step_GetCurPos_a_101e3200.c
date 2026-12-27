/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e3200 */
#define XI_TYPED
#include "ConfirmYesNoMenu_OnKeyDown_step_GetCurPos_a_101e3200.h"

/* not converted yet: YkWndList_GetCurPos */
#ifdef XI_JUDGE32
#include "YkWndList_GetCurPos_101f7100.h"
#define YkWndList_GetCurPos(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(YkWndList_GetCurPos)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t YkWndList_GetCurPos(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void ConfirmYesNoMenu_OnKeyDown_step_GetCurPos_a(void)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    if (g_106634c4 != 0)
    {
        ecx = g_106634c4;
        t1 = ((uint32_t)YkWndList_GetCurPos(ecx, eax, ecx, edx, &pnx_callee_ecx));
        if (((struct o_101e3200_v7 *)g_106634c4)->f_38 == 0)
        {
            goto L_101e323c;
        }
        eax = t1;
        ecx = g_106634c4;
        edx = ((struct o_101e3200_v7 *)g_106634c4)->f_38;
        if (((int32_t)((uint32_t)eax)) >= ((int16_t)((struct o_101e3200_v7 *)ecx)->f_20))
        {
            goto L_101e323c;
        }
        if (((((uint32_t)eax) * 0x54u) + (uint32_t)edx) == 0u)
        {
            goto L_101e323c;
        }
        eax = (((uint32_t)eax) * 0x54u) + (uint32_t)edx;
        eax = (uintptr_t)((struct o_101e3200_v12 *)eax)->f_48;
    L_101e323e:;
        if (((struct o_101e3200_v13 *)eax) != 0)
        {
            ((struct o_101e3200_v13 *)eax)->f_9 = (uint8_t)(((struct o_101e3200_v13 *)eax)->f_9 | 0x80u);
        }
    }
    return;
L_101e323c:;
    eax = 0u;
    goto L_101e323e;
}

#undef YkWndList_GetCurPos

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConfirmYesNoMenu_OnKeyDown_step_GetCurPos_a(a0) ConfirmYesNoMenu_OnKeyDown_step_GetCurPos_a()
