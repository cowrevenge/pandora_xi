/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026d6e2 */
#define XI_TYPED
#include "perror_do_perror_fragment_1026d6e2.h"
#include "perror_fragment_10316dab.h"

void perror_do_perror_fragment(uint32_t pnx_entry, void *self, struct o_1026d6e2_2 *arg1, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1026d6ef;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1026d70d;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1026d71b;
        case 4:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1026d720;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1026d722;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_esi;
    if (arg1->f_1c != 0u)
    {
    E_1026d720:;
        eax = 0u;
        ecx = (uintptr_t)self;
        edx = in_edx;
        loc_4 = in_ebp;
        loc_8 = in_esi;
    }
    else
    {
    E_1026d6ef:;
        t1 = (uint32_t)arg1->f_1006c;
        l_c.f_0 = t1;
        *out_eax = (uintptr_t)arg1;
        *out_ecx = (uintptr_t)arg1;
        *out_edx = t1;
        t2 = XI_CALL_AT(-8, (uintptr_t)g_10329424, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
        t3 = (*out_ecx);
        t4 = (uint32_t)(*out_edx);
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_ecx = t3;
        *out_edx = t4;
        t5 = (uint32_t)perror_fragment(0u);
        t6 = (*out_ecx);
        t7 = (uint32_t)(*out_edx);
        if (t5 != 1u)
        {
            eax = t5;
            ecx = t6;
            edx = t7;
        E_1026d71b:;
            eax = 0xffffffffu;
            loc_4 = l_4.f_0;
            loc_8 = l_8.f_0;
        }
        else
        {
            ecx = t6;
            edx = t7;
        E_1026d70d:;
            arg1->f_1c = 1u;
            eax = 0u;
            loc_4 = l_4.f_0;
            loc_8 = l_8.f_0;
        }
    }
E_1026d722:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    perror_fragment(0u);
    *out_esi = loc_8;
    *out_ebp = l_4.f_0;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define perror_do_perror_fragment(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a6) perror_do_perror_fragment(((a0) == 0x1026d6efu ? 1u : (a0) == 0x1026d70du ? 2u : (a0) == 0x1026d71bu ? 3u : (a0) == 0x1026d720u ? 4u : (a0) == 0x1026d722u ? 5u : 0u), (void *)(uintptr_t)(a1), (struct o_1026d6e2_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
