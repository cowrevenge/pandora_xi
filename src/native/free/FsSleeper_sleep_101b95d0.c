/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b95d0 */
#define XI_TYPED
#include "FsSleeper_sleep_101b95d0.h"

uint32_t FsSleeper_sleep(uint32_t pnx_entry, struct o_1000f790_v127 *self, uintptr_t arg1, uint32_t in_edx, uintptr_t in_esi, struct o_1000f790_v127 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101b95e1;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101b95e8;
        default:
            break;
    }
E_101b95d0:;
    t1 = self->f_4;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = XI_CALL_AT(-4, (uintptr_t)g_103291fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t3 = (uint32_t)(*out_edx);
    if (t2 != 0)
    {
        eax = t2;
        goto L_101b95e8;
    }
    eax = t2;
    edx = t3;
E_101b95e1:;
    *out_esi = in_esi;
    *out_edx = edx;
    return 0xffffffffu;
L_101b95e8:;
E_101b95e8:;
    t4 = self->f_4;
    *out_eax = eax;
    *out_edx = t4;
    t5 = XI_CALL_AT(-4, (uintptr_t)g_103291c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t4, (uintptr_t)arg1);
    t6 = (uint32_t)(*out_edx);
    t7 = ((t5 != 0xffffffffu) * 2u) - 1u;
    *out_esi = in_esi;
    *out_edx = t6;
    return t7;
    return (uint32_t)eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSleeper_sleep(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) FsSleeper_sleep(((a0) == 0x101b95e1u ? 1u : (a0) == 0x101b95e8u ? 2u : 0u), (struct o_1000f790_v127 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct o_1000f790_v127 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
