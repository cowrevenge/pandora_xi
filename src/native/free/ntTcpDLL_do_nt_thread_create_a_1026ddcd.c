/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026ddcd */
#define XI_TYPED
#include "ntTcpDLL_do_nt_thread_create_a_1026ddcd.h"
#include "nt_thread_create_1026d9d1.h"
#include "perror_fragment_10316dab.h"

uint32_t ntTcpDLL_do_nt_thread_create_a(uint32_t pnx_entry, void *self, uint32_t in_ebp, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1026dc4c_v49 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_1026ddd9;
        case 2:
            eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_1026dddd;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_1026ddf2;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    if (g_1099aeac != 0)
    {
    E_1026dddd:;
        l_8.f_0 = 0u;
        l_c.f_0 = 0x47f2u;
        l_10.f_0 = (uintptr_t)g_1099aeac;
        *out_eax = (uintptr_t)g_1099aeac;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t1 = g_1099aeac;
        {
            pnx_callee_eax = (*out_eax);
            t2 = ((XI_AT(-20) nt_thread_create(0u, ((void *)(*out_ecx)), (uintptr_t)t1, 0x47f2u, 0u, (uint32_t)(*out_ebp), (*out_edx), reg_esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
        }
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    else
    {
    E_1026ddd9:;
        eax = 0u;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
E_1026ddf2:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (uint32_t)perror_fragment(0u);
    t6 = (*out_edx);
    *out_ebp = in_ebp;
    *out_edx = t6;
    return t5;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLL_do_nt_thread_create_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a5) ntTcpDLL_do_nt_thread_create_a(((a0) == 0x1026ddd9u ? 1u : (a0) == 0x1026ddddu ? 2u : (a0) == 0x1026ddf2u ? 3u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
