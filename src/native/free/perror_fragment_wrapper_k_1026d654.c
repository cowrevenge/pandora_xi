/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026d654 */
#define XI_TYPED
#include "perror_fragment_wrapper_k_1026d654.h"
#include "perror_fragment_10316dab.h"

void perror_fragment_wrapper_k(uint32_t pnx_entry, void *self, struct o_1026d32b_v300 *arg1, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_101152f0_v235 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_101152f0_v235 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1026d660;
        case 2:
            eax = (uintptr_t)((struct o_101152f0_v235 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1026d667;
        case 3:
            eax = (uintptr_t)((struct o_101152f0_v235 *)(*out_eax));
            goto E_1026d67c;
        case 4:
            eax = (uintptr_t)((struct o_101152f0_v235 *)(*out_eax));
            goto E_1026d680;
        case 5:
            eax = (uintptr_t)((struct o_101152f0_v235 *)(*out_eax));
            goto E_1026d685;
        case 6:
            eax = (uintptr_t)((struct o_101152f0_v235 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1026d68d;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_esi;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (struct o_101152f0_v235 *)XI_CALL_AT(-8, (uintptr_t)g_10329428, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
E_1026d660:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    t4 = (uint32_t)perror_fragment(0u);
    eax = t4;
E_1026d667:;
    arg1->f_1004c = eax;
    if (arg1->f_1004c != 0)
    {
    E_1026d680:;
        eax = 1u;
    }
    else
    {
    E_1026d67c:;
        eax = 0u;
    }
E_1026d685:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    t5 = l_8.f_0;
    perror_fragment(0u);
    esi = t5;
E_1026d68d:;
    *out_esi = esi;
    *out_ebp = l_4.f_0;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define perror_fragment_wrapper_k(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a7) perror_fragment_wrapper_k(((a0) == 0x1026d660u ? 1u : (a0) == 0x1026d667u ? 2u : (a0) == 0x1026d67cu ? 3u : (a0) == 0x1026d680u ? 4u : (a0) == 0x1026d685u ? 5u : (a0) == 0x1026d68du ? 6u : 0u), (void *)(uintptr_t)(a1), (struct o_1026d32b_v300 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
