/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d8ae0 */
#define XI_TYPED
#include "ntCacheReleasePacket_100d8ae0.h"

void ntCacheReleasePacket(uint32_t pnx_entry, struct o_100d8ae0_1 *arg1, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8ae9;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8afc;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8b01;
        case 4:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8b07;
        case 5:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8b14;
        default:
            break;
    }
    if (arg1 != 0)
    {
    E_100d8ae9:;
        t1 = arg1->f_46c;
        *out_eax = t1;
        *out_edx = in_edx;
        t2 = XI_CALL_AT(-4, (uintptr_t)g_103291c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)0x32u);
        t3 = (*out_edx);
        if (t2 == 0)
        {
            eax = t2;
            edx = t3;
        E_100d8afc:;
            if (arg1->f_0 != 0u)
            {
            E_100d8b01:;
                arg1->f_0 = 0u;
            }
        E_100d8b07:;
            t4 = arg1->f_46c;
            XI_CALL_AT(-4, (uintptr_t)g_103291cc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t4);
        }
    }
E_100d8b14:;
    *out_esi = in_esi;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntCacheReleasePacket(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) ntCacheReleasePacket(((a0) == 0x100d8ae9u ? 1u : (a0) == 0x100d8afcu ? 2u : (a0) == 0x100d8b01u ? 3u : (a0) == 0x100d8b07u ? 4u : (a0) == 0x100d8b14u ? 5u : 0u), (struct o_100d8ae0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
