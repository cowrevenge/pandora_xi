/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026d68f */
#define XI_TYPED
#include "perror_fragment_wrapper_i_1026d68f.h"
#include "perror_fragment_10316dab.h"

void perror_fragment_wrapper_i(uint32_t pnx_entry, void *self, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t esi;
    uintptr_t t1;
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
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1026d69b;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_1026d6a2;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_1026d6a9;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_1026d6b0;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_1026d6b2;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_1026d6ba;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_esi;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-8, (uintptr_t)g_10329450, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1026d69b:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = (uint32_t)perror_fragment(0u);
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_1026d6a2:;
    if (((uint32_t)eax) != 0x2733u)
    {
    E_1026d6b0:;
        eax = 0u;
    }
    else
    {
    E_1026d6a9:;
        eax = 1u;
    }
E_1026d6b2:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    t7 = l_8.f_0;
    perror_fragment(0u);
    esi = t7;
E_1026d6ba:;
    *out_esi = esi;
    *out_ebp = l_4.f_0;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define perror_fragment_wrapper_i(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a6) perror_fragment_wrapper_i(((a0) == 0x1026d69bu ? 1u : (a0) == 0x1026d6a2u ? 2u : (a0) == 0x1026d6a9u ? 3u : (a0) == 0x1026d6b0u ? 4u : (a0) == 0x1026d6b2u ? 5u : (a0) == 0x1026d6bau ? 6u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
