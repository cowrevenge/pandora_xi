/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026decc */
#define XI_TYPED
#include "perror_fragment_wrapper_a_1026decc.h"
#include "perror_do_perror_fragment_1026d6e2.h"
#include "perror_fragment_10316dab.h"

void perror_fragment_wrapper_a(uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_8;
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
    uint32_t reg_ebp = 0u;
    uint32_t reg_esi = in_esi;
    void *in0_ecx = ((void *)(*out_ecx));
    void *self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    struct o_1026dc4c_v49 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    l_4.f_0 = in_ebp;
    l_8.f_0 = (uintptr_t)g_1099aeac;
    *out_eax = (uintptr_t)g_1099aeac;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = g_1099aeac;
    {
        pnx_callee_eax = (*out_eax);
        t2 = ((XI_AT(-12) perror_do_perror_fragment(0u, ((void *)(*out_ecx)), (struct o_1026d6e2_2 *)t1, reg_ebp, (uint32_t)(*out_edx), reg_esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (uint32_t)perror_fragment(0u);
    t6 = (uint32_t)(*out_edx);
    eax = t5;
    edx = t6;
    reg_ebp = l_4.f_0;
    *out_edx = edx;
    {
        *out_eax = (uint32_t)eax;
        return;
    }
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define perror_fragment_wrapper_a(a0, a1, a2, a3, a4) (XI_SP(a1) perror_fragment_wrapper_a((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
