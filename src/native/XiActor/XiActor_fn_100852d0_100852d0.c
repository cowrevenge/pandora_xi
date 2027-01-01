/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100852d0 */
#define XI_TYPED
#include "XiActor_fn_100852d0_100852d0.h"

uintptr_t XiActor_fn_100852d0(uint32_t pnx_entry, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, struct o_100852d0_4 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100852db;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100852ec;
        default:
            break;
    }
E_100852d0:;
    if (g_1047d578 == 0)
    {
        eax = in_eax;
        goto L_100852ec;
    }
    edx = in_edx;
    esi = (uintptr_t)g_1047d578;
L_100852db:;
E_100852db:;
    *out_eax = ((struct o_100852d0_v8 *)esi)->f_0;
    *out_edx = edx;
    t1 = ((struct o_100852d0_v8 *)esi)->f_0;
    t2 = XI_CALL_AT(-4, (uintptr_t)((struct o_100817f0_v154 *)t1)->f_180, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100852d0_v8 *)esi));
    t3 = (*out_edx);
    if (((struct o_100852d0_v8 *)esi)->f_54 != 0)
    {
        edx = t3;
        esi = (uintptr_t)((struct o_100852d0_v8 *)esi)->f_54;
        goto L_100852db;
    }
    eax = t2;
L_100852ec:;
E_100852ec:;
    *out_esi = in_esi;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_fn_100852d0(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) XiActor_fn_100852d0(((a0) == 0x100852dbu ? 1u : (a0) == 0x100852ecu ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_100852d0_4 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
