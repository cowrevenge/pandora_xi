/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7ad0 */
#define XI_TYPED
#include "menu_guide01_OnKeyDown_step_GetItemDataMenber_step_Open_wrapper_101f7ad0.h"
#include "YkWndMapMain_YkWndMapMain_Open_wrapper_101fb140.h"

uint32_t menu_guide01_OnKeyDown_step_GetItemDataMenber_step_Open_wrapper(uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t t1;
    uintptr_t t2;
    if ((*(&g_10662e98.f_9f0)) == 0)
    {
        eax = in_eax;
    }
    else
    {
        ecx = *(&g_10662e98.f_9f0);
        if (((uint8_t)arg2) == 0u)
        {
            eax = in_eax;
        }
        else
        {
            if ((((struct o_10001240_v326 *)g_10456a28)->f_18_1 & 0x80u) == 0u)
            {
                eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
                goto L_101f7afd;
            }
            eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
            if (eax == 2u)
            {
                goto L_101f7b11;
            }
            if (eax == 3u)
            {
                goto L_101f7b11;
            }
        L_101f7afd:;
            if (eax != 0)
            {
                goto L_101f7b11;
            }
            eax = ((uint8_t)arg1) + 0x82e9u;
        L_101f7b1f:;
            t1 = (((uint32_t)eax) * 3u) + ((uint8_t)arg3);
            *out_eax = t1;
            t2 = ((XI_AT(-24) YkWndMapMain_YkWndMapMain_Open_wrapper((struct o_101fb140_0 *)ecx, t1, arg2, arg3, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_edx)), (*out_eax));
            eax = t2;
        }
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101f7b11:;
    eax = ((uint8_t)arg1) + 0x83b1u;
    goto L_101f7b1f;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_guide01_OnKeyDown_step_GetItemDataMenber_step_Open_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a4) menu_guide01_OnKeyDown_step_GetItemDataMenber_step_Open_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
