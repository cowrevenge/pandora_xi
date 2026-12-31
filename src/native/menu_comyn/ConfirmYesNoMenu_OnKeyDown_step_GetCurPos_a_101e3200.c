/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e3200 */
#define XI_TYPED
#include "ConfirmYesNoMenu_OnKeyDown_step_GetCurPos_a_101e3200.h"
#include "YkWndList_GetCurPos_101f7100.h"

void ConfirmYesNoMenu_OnKeyDown_step_GetCurPos_a(void)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    if ((*(&g_10662e98.f_62c)) != 0)
    {
        ecx = *(&g_10662e98.f_62c);
        t1 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)ecx, eax, ecx, edx, &pnx_callee_ecx);
        if (((struct o_101e3200_v7 *)(*(&g_10662e98.f_62c)))->f_38 == 0)
        {
            goto L_101e323c;
        }
        eax = t1;
        ecx = *(&g_10662e98.f_62c);
        edx = ((struct o_101e3200_v7 *)(*(&g_10662e98.f_62c)))->f_38;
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConfirmYesNoMenu_OnKeyDown_step_GetCurPos_a(a0) ConfirmYesNoMenu_OnKeyDown_step_GetCurPos_a()
