/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10097af0 */
#define XI_TYPED
#include "Acter_UpdateFrame_step_OpenMyroomMenu_10097af0.h"

/* not converted yet: YkMyroom_fn_101d6110 */
#ifdef XI_JUDGE32
#include "YkMyroom_fn_101d6110_101d6110.h"
#ifdef XI_STACK
#define YkMyroom_fn_101d6110(sp, a0, a1, a2, a3, a4, a5, a7) (YkMyroom_fn_101d6110)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7))
#else
#define YkMyroom_fn_101d6110(sp, a0, a1, a2, a3, a4, a5, a7) (YkMyroom_fn_101d6110)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void YkMyroom_fn_101d6110(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define YkMyroom_fn_101d6110(sp, ...) (YkMyroom_fn_101d6110)(__VA_ARGS__)
#endif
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
    (YkMyroom_fn_101d6110(-8, 0u, 0u, 0u, (*out_edx), 0u, 0u, out_edx), 0u);
    g_1047faae.f_0_1 = (uint8_t)0u;
    return (uint32_t)eax;
L_10097b1d:;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        if (g_1047faae.f_0_1 != 0u)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | g_1047faae.f_0_1;
            (YkMyroom_fn_101d6110(-8, 1u, 0u, 0u, (*out_edx), 0u, 0u, out_edx), 0u);
            g_1047faae.f_0_1 = (uint8_t)0u;
        }
    }
L_10097b3b:;
    return (uint32_t)eax;
}

#undef YkMyroom_fn_101d6110

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_UpdateFrame_step_OpenMyroomMenu(a0, a1, a2, a3) (XI_SP(a1) Acter_UpdateFrame_step_OpenMyroomMenu((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
