/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10008770 */
#define XI_TYPED
#include "DirectInput_ReleaseDevice_10008770.h"

uint32_t DirectInput_ReleaseDevice(uint32_t pnx_entry, struct o_10008770_1 *self, uintptr_t arg1, uint32_t in_edx, uint32_t in_esi, struct o_10008770_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t edx;
    struct o_10005720_v10 *t1;
    uint32_t t2;
    struct o_10005720_v10 *t3;
    uintptr_t t4;
    struct o_100030c0_v5 **t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1000877b;
        case 2:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10008784;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1000879f;
        case 4:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100087bf;
        default:
            break;
    }
E_10008770:;
    if (((int32_t)arg1) >= 0)
    {
        eax = arg1;
    }
    else
    {
    E_1000877b:;
        if (g_10455c28 == 0)
        {
            edx = in_edx;
        }
        else
        {
            eax = (uintptr_t)g_10455c28;
        E_10008784:;
            t1 = *((struct o_10005720_v10 **)eax);
            XI_CALL_AT(-4, (uintptr_t)t1->f_2c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)((struct o_10005720_v10 **)eax));
            t2 = (uint32_t)(*out_ecx);
            *out_edx = (uintptr_t)(*g_10455c28);
            t3 = *g_10455c28;
            XI_CALL_AT(-4, (uintptr_t)t3->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t2, (uintptr_t)g_10455c28);
            t4 = (*out_edx);
            g_10455c28 = 0;
            edx = t4;
        }
    E_1000879f:;
        t5 = self->f_90;
        *out_eax = (uintptr_t)t5;
        t6 = XI_CALL_AT(-4, (uintptr_t)(*t5)->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*t5), (uintptr_t)t5);
        self->f_90 = 0;
        g_10455c28 = 0;
        eax = t6;
    }
E_100087bf:;
    *out_esi = in_esi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define DirectInput_ReleaseDevice(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) DirectInput_ReleaseDevice(((a0) == 0x1000877bu ? 1u : (a0) == 0x10008784u ? 2u : (a0) == 0x1000879fu ? 3u : (a0) == 0x100087bfu ? 4u : 0u), (struct o_10008770_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (struct o_10008770_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
