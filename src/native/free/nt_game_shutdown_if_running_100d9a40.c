/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d9a40 */
#define XI_TYPED
#include "nt_game_shutdown_if_running_100d9a40.h"

/* not converted yet: ntGameEnd */
#ifdef XI_JUDGE32
#include "ntGameEnd_101034e0.h"
#ifdef XI_STACK
#define ntGameEnd(sp, a0, a1, a3, a4, a5) ((uintptr_t)(uint32_t)(ntGameEnd)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define ntGameEnd(sp, a0, a1, a3, a4, a5) ((uintptr_t)(uint32_t)(ntGameEnd)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t ntGameEnd(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define ntGameEnd(sp, ...) (ntGameEnd)(__VA_ARGS__)
#endif
uint32_t nt_game_shutdown_if_running(uint8_t *self, uintptr_t in_eax, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t eax;
    uint32_t t1;
    uintptr_t t2;
    if ((*self) != 0u)
    {
        goto L_100d9a48;
    }
    return (uint32_t)in_eax & 0xffffff00u;
L_100d9a48:;
    *self = (uint8_t)0u;
    *out_eax = in_eax;
    t1 = ((uint32_t)ntGameEnd(-4, (uintptr_t)((void *)(*out_ecx)), (uint32_t)reg_edx, &pnx_callee_eax, out_ecx, &reg_edx));
    if (((uint8_t)t1) == 1u)
    {
        goto L_100d9a57;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_100d9a57:;
    t2 = g_103601bc;
    ((struct o_10013ad0_v21 *)t2)->f_98 = 0u;
    return ((uint32_t)t2 & 0xffffff00u) | 1u;
}

#undef ntGameEnd

/* the judge's shim includes this file and calls it with 32-bit words */
#define nt_game_shutdown_if_running(a0, a1, a2, a3, a4) (XI_SP(a2) nt_game_shutdown_if_running((uint8_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
