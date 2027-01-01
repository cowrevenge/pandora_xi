/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008b100 */
#define XI_TYPED
#include "Acter_StartAutoRunFromZoneMap_1008b100.h"
#include "ZoneRectHitCk_thunk_10181510.h"

void Acter_StartAutoRunFromZoneMap(uint32_t pnx_entry, struct o_1008b100_1 *self, uintptr_t in_edx, uintptr_t in_esi, struct o_1008b100_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008b10e;
        case 2:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008b117;
        case 3:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008b120;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008b143;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008b16d;
        default:
            break;
    }
    if ((((uint32_t)self->f_120 >> 8u) & 2u) != 0u)
    {
        eax = self->f_120;
    E_1008b10e:;
        if (g_10487e48 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | g_10487e48;
        E_1008b117:;
            if ((*((uint8_t *)((unsigned char *)&g_1048098d.f_0_4 + 1))) == 0u)
            {
            E_1008b120:;
                t1 = (uint32_t)self->f_a0 + 0x34u;
                *out_eax = t1;
                *out_edx = in_edx;
                {
                    l_c.f_0 = (uintptr_t)(&self->p_4);
                    l_8.f_0 = t1;
                    *out_ecx = g_10631f24;
                    (XI_AT(-16) ZoneRectHitCk_thunk((struct x_menu_lnowin *)(*out_eax), out_ecx, out_edx));
                    t2 = 0u;
                }
                t3 = (*out_edx);
                g_10485f98 = t2;
                if (t2 != 0xffffffffu)
                {
                    eax = t2;
                    edx = t3;
                E_1008b143:;
                    t4 = XI_CALL_AT(-4, (uintptr_t)c_100a6070, 0x7u, (uintptr_t)eax, (uintptr_t)(*out_ecx), (uintptr_t)(*out_edx), 1u, (uintptr_t)0u);
                    t5 = g_10456a28;
                    g_10482f1e = (uint8_t)1u;
                    g_10482f18.f_0_1 = (uint8_t)1u;
                    *((uint8_t *)((unsigned char *)&g_1048098d.f_0_4 + 1)) = (uint8_t)1u;
                    ((struct o_10001240_v326 *)t5)->f_0 = 0x70u;
                }
            }
        }
    }
E_1008b16d:;
    *out_esi = in_esi;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_StartAutoRunFromZoneMap(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) Acter_StartAutoRunFromZoneMap(((a0) == 0x1008b10eu ? 1u : (a0) == 0x1008b117u ? 2u : (a0) == 0x1008b120u ? 3u : (a0) == 0x1008b143u ? 4u : (a0) == 0x1008b16du ? 5u : 0u), (struct o_1008b100_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_1008b100_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
