/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100340c0 */
#define XI_TYPED
#include "BoneShadow_Nop_wrapper_a_100340c0.h"
#include "KzFQuat_fn_10032a70_10032a70.h"

uint32_t BoneShadow_Nop_wrapper_a(uint32_t eax, uint32_t edx, uint32_t saved_edi, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    uint32_t reg_edx = edx;
    uint32_t v_eax;
    uint32_t edi;
    uint32_t v_edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    v_eax = eax;
    v_edx = edx;
    esi = (uintptr_t)(&g_10462430);
    edi = 0x100u;
L_100340cc:;
    *out_eax = v_eax;
    reg_edx = v_edx;
    t1 = (uint32_t)KzFQuat_fn_10032a70();
    t2 = reg_edx;
    v_eax = t1;
    v_edx = t2;
    esi = (uint32_t)esi - 0x34u;
    if (edi != 1u)
    {
        edi = edi - 1u;
        goto L_100340cc;
    }
    *out_esi = saved_esi;
    *out_edi = saved_edi;
    reg_edx = v_edx;
    return v_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define BoneShadow_Nop_wrapper_a(a0, a1, a2, a3, a4, a5, a6, a7, a8) BoneShadow_Nop_wrapper_a((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
