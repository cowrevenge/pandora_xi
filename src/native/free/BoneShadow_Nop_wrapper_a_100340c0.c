/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100340c0 */
#define XI_TYPED
#include "BoneShadow_Nop_wrapper_a_100340c0.h"
#include "KzFQuat_fn_10032a70_10032a70.h"

uint32_t BoneShadow_Nop_wrapper_a(uint32_t eax, uint32_t edx, uint32_t saved_edi, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    l_4 = saved_esi;
    l_8 = saved_edi;
    uintptr_t esi = (uintptr_t)(&g_10462430);
    uint32_t edi = 0x100u;
    do
    {
        esi = (uint32_t)esi - (0x34u);
        *out_ecx = esi;
        *out_eax = (KzFQuat_fn_10032a70(), 0u);
        --edi;
    }
    while (edi != 0u);
    *out_esi = saved_esi;
    *out_edi = saved_edi;
    return (uint32_t)(*out_eax);
    return 0u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define BoneShadow_Nop_wrapper_a(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) BoneShadow_Nop_wrapper_a((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
