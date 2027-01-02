/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230370 */
#define XI_TYPED
#include "menu_quest00_OnDestroyPrimitive_10230370.h"
#include "FsConfig_setConfigValue_wrapper_10230350.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "menu_abisortw_fn_10221f20_10221f20.h"

uint32_t menu_quest00_OnDestroyPrimitive(uint32_t pnx_entry, struct o_10230370_1 *self, uintptr_t in_eax, uintptr_t in_edx, uint32_t in_esi, struct o_10230370_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((struct o_10230370_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10230379;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1023037e;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1023038d;
        default:
            break;
    }
    t1 = self->f_68;
    if (t1 != 1u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
    E_10230379:;
        *out_eax = in_eax;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t2 = ((XI_AT(-8) FsConfig_setConfigValue_wrapper((uintptr_t)self, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
E_1023037e:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = (uint32_t)(XI_AT(-16) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, 0u, 2u, (*out_eax), (*out_edx), (*out_esi), out_edx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_1023038d:;
    *out_esi = in_esi;
    *out_edx = edx;
    return ((XI_AT(0) menu_abisortw_fn_10221f20((struct o_101f4a00_v16 *)self, edx, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_quest00_OnDestroyPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) menu_quest00_OnDestroyPrimitive(((a0) == 0x10230379u ? 1u : (a0) == 0x1023037eu ? 2u : (a0) == 0x1023038du ? 3u : 0u), (struct o_10230370_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_10230370_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
