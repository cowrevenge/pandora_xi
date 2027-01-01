/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10097af0 */
#define XI_TYPED
#include "Acter_UpdateFrame_step_OpenMyroomMenu_10097af0.h"
#include "YkMyroom_fn_101d6110_101d6110.h"

uint32_t Acter_UpdateFrame_step_OpenMyroomMenu(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax = in_eax;
    if (g_10482f44 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | g_10487e48;
        goto L_10097b1d;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | g_10487e48;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_10097b3b;
    }
    if (g_1047faae.f_0_1 == 0u)
    {
        goto L_10097b3b;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | g_1047faae.f_0_1;
    ((XI_AT(-8) YkMyroom_fn_101d6110(0u, 0u, 0u, (*out_edx), 0u, 0u, out_edx)), 0u);
    g_1047faae.f_0_1 = (uint8_t)0u;
    return (uint32_t)eax;
L_10097b1d:;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        if (g_1047faae.f_0_1 != 0u)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | g_1047faae.f_0_1;
            ((XI_AT(-8) YkMyroom_fn_101d6110(1u, 0u, 0u, (*out_edx), 0u, 0u, out_edx)), 0u);
            g_1047faae.f_0_1 = (uint8_t)0u;
        }
    }
L_10097b3b:;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_UpdateFrame_step_OpenMyroomMenu(a0, a1, a2, a3) (XI_SP(a1) Acter_UpdateFrame_step_OpenMyroomMenu((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
