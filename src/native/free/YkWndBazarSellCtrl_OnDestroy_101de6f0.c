/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101de6f0 */
#define XI_TYPED
#include "YkWndBazarSellCtrl_OnDestroy_101de6f0.h"
#include "gcBazaarOpenSet_100e0210.h"

uintptr_t YkWndBazarSellCtrl_OnDestroy(uint32_t pnx_entry, struct o_101de6f0_1 *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, struct o_101de6f0_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = machine_eax;
            self = ((struct o_101de6f0_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101de6fa;
        case 2:
            eax = machine_eax;
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101de6ff;
        default:
            break;
    }
    if (self->f_13 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | self->f_13;
    E_101de6fa:;
        *out_edx = in_edx;
        {
            pnx_callee_eax = reg_eax;
            (gcBazaarOpenSet(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t1 = (uint32_t)(*out_edx);
        edx = t1;
    }
E_101de6ff:;
    *out_esi = in_esi;
    *out_edx = edx;
    return XI_CALL_AT(0, (uintptr_t)self->f_0->f_0, 0x17u, (uintptr_t)self->f_0, (uintptr_t)self, (uintptr_t)edx, 0u);
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarSellCtrl_OnDestroy(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndBazarSellCtrl_OnDestroy(((a0) == 0x101de6fau ? 1u : (a0) == 0x101de6ffu ? 2u : 0u), (struct o_101de6f0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (struct o_101de6f0_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
