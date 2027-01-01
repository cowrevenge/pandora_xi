/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008d980 */
#define XI_TYPED
#include "XiAtelBuff_IdleDefMotionReset_1008d980.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "fn_103149e0_103149e0.h"

uintptr_t XiAtelBuff_IdleDefMotionReset(uint32_t pnx_entry, struct o_1008d980_1 *self, uintptr_t in_edx, uintptr_t in_esi, struct o_1008d980_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_1008d980_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008d98e;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008d9a6;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008d9af;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008d9c6;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008d9da;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008d9ee;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008d9f4;
        default:
            break;
    }
    if ((((uint32_t)self->f_120 >> 8u) & 0x20u) != 0u)
    {
    E_1008d9a6:;
        self->f_1ba = (uint16_t)0u;
    }
    else
    {
        eax = self->f_120;
    E_1008d98e:;
        *out_eax = eax;
        t1 = (uint32_t)(XI_AT(-8) fn_103149e0((void *)self, in_edx, out_edx));
        t2 = xi_divs(t1, 0x258u);
        t3 = xi_mods(t1, 0x258u);
        self->f_1ba = (uint16_t)((uint16_t)(t3 + 0x258u));
    }
E_1008d9af:;
    t4 = self->f_1a8;
    t5 = self->f_120;
    self->f_1a4 = t4;
    if ((((uint32_t)t5 >> 8u) & 2u) == 0u)
    {
        eax = t5;
    }
    else
    {
        eax = t5;
        edx = t4;
    E_1008d9c6:;
        *out_eax = eax;
        t6 = CYyObject_IsKindOf((uintptr_t *)self->f_a0, (uintptr_t)(&g_10330ebc), edx, &pnx_callee_eax, out_edx);
        if (((uint8_t)t6) == 0u)
        {
            eax = t6;
        }
        else
        {
        E_1008d9da:;
            if (((struct o_n18987 *)self->f_a0)->f_7c8 == self->f_1a4)
            {
                eax = self->f_a0;
            }
            else
            {
                eax = self->f_a0;
                esi = self->f_1a4;
            E_1008d9ee:;
                ((struct o_1008d980_v37 *)eax)->f_7c8 = esi;
            }
        }
    }
E_1008d9f4:;
    *out_esi = in_esi;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_IdleDefMotionReset(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) XiAtelBuff_IdleDefMotionReset(((a0) == 0x1008d98eu ? 1u : (a0) == 0x1008d9a6u ? 2u : (a0) == 0x1008d9afu ? 3u : (a0) == 0x1008d9c6u ? 4u : (a0) == 0x1008d9dau ? 5u : (a0) == 0x1008d9eeu ? 6u : (a0) == 0x1008d9f4u ? 7u : 0u), (struct o_1008d980_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_1008d980_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
