/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101140e0 */
#define XI_TYPED
#include "FDtXi_FDtXi_wait_and_restart_101140e0.h"

uintptr_t FDtXi_FDtXi_wait_and_restart(uint32_t pnx_entry, struct o_101140e0_1 *self, uintptr_t in_edx, uintptr_t in_esi, struct o_101140e0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101140f3;
        case 2:
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1011410c;
        default:
            break;
    }
    *out_eax = self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-4, (uintptr_t)g_103291c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)0xffffffffu);
    t3 = (*out_edx);
    if (t2 != 0xffffffffu)
    {
        edx = t3;
    E_101140f3:;
        t4 = self->f_0;
        self->f_10a = (uint16_t)0u;
        self->f_108 = (uint16_t)0u;
        XI_CALL_AT(-4, (uintptr_t)g_103291cc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t4);
    }
E_1011410c:;
    *out_esi = in_esi;
    return 0u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXi_FDtXi_wait_and_restart(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) FDtXi_FDtXi_wait_and_restart(((a0) == 0x101140f3u ? 1u : (a0) == 0x1011410cu ? 2u : 0u), (struct o_101140e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_101140e0_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
