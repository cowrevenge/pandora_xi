/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026db8d */
#define XI_TYPED
#include "perror_fragment_wrapper_f_1026db8d.h"
#include "ntTcpClient_do_perror_fragment_1026d0ea.h"
#include "perror_fragment_10316dab.h"

void perror_fragment_wrapper_f(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebp = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    l_4.f_0 = in_ebp;
    t1 = param_2;
    l_8.f_0 = t1;
    t2 = (uint32_t)param_1 + 0xc044u;
    l_c.f_0 = t2;
    *out_eax = t1;
    *out_edx = in_edx;
    t3 = (uint32_t)(XI_AT(-16) ntTcpClient_do_perror_fragment((void *)t2, t2, t1, reg_ebp, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    perror_fragment(0u);
    reg_ebp = l_4.f_0;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define perror_fragment_wrapper_f(a0, a1, a2, a3, a4, a5) (XI_SP(a2) perror_fragment_wrapper_f((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
