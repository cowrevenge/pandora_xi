/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013a8d0 */
#define XI_TYPED
#include "CTkItemCtrl_CTkItemCtrl_Close_1013a8d0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uintptr_t CTkItemCtrl_CTkItemCtrl_Close(uint32_t pnx_entry, struct o_1013a8d0_1 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, struct o_1013a8d0_1 *machine_esi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = in_eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1013a8da;
        case 2:
            eax = in_eax;
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1013a8ef;
        default:
            break;
    }
E_1013a8d0:;
    if (self->f_24 == 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = self->f_24;
    E_1013a8da:;
        t1 = (uint32_t)self->f_2c;
        *out_edx = arg1;
        XI_CALL_AT(-4, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)arg1, (uintptr_t)t1);
        t2 = (*out_edx);
        self->f_24 = 0u;
        edx = t2;
    }
E_1013a8ef:;
    t3 = self->f_8;
    (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t3, 1u, t3, (*out_edx), &pnx_callee_eax, out_edx));
    *out_esi = in_esi;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemCtrl_CTkItemCtrl_Close(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) CTkItemCtrl_CTkItemCtrl_Close(((a0) == 0x1013a8dau ? 1u : (a0) == 0x1013a8efu ? 2u : 0u), (struct o_1013a8d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_1013a8d0_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
