/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026cd99 */
#define XI_TYPED
#include "perror_do_nt_queue_push_1026cd99.h"
#include "fn_103169e0_103169e0.h"
#include "ntTcpClient_do_perror_fragment_1026d0ea.h"
#include "nt_queue_push_1026d1d4.h"
#include "perror_fragment_10316dab.h"

uint32_t perror_do_nt_queue_push_1026cd99(uintptr_t in_edx, uint32_t in_ebp, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebp)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_1026cd99_v48 *)(uintptr_t)(xi_my + (-20)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_1026cd99_v48 l_14;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    void *t5;
    uintptr_t t6;
    void *t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = in_ebp;
    l_18.f_0 = 0xccccccccu;
    l_14.f_0 = (void *)(uintptr_t)0xccccccccu;
    ((struct o_100013c0_t3 *)&l_14.p_4)->f_0 = 0xccccccccu;
    ((struct o_100013c0_t3 *)&l_14.p_8)->f_0 = 0xccccccccu;
    ((struct o_100013c0_t3 *)&l_14.p_c)->f_0 = 0xccccccccu;
    l_1c.f_0 = (uintptr_t)(&l_14);
    t1 = arg_0x4 + 0x4034u;
    l_20.f_0 = t1;
    reg_eax = (uintptr_t)(&l_14);
    *out_edx = in_edx;
    t2 = (uint32_t)(XI_AT(-36) ntTcpClient_do_perror_fragment((void *)t1, t1, (uintptr_t)(&l_14), (*out_ebp), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
    t3 = (uint32_t)(*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    if (((int32_t)eax) < 0)
    {
        eax = 0xffffffffu;
        loc_4 = in_ebp;
    }
    else
    {
        t5 = l_14.f_0;
        l_18.f_0 = (uintptr_t)t5;
        l_1c.f_0 = 0x10u;
        t6 = arg_0x4;
        l_20.f_0 = t6;
        l_24.f_0 = (uintptr_t)t5;
        *out_ecx = (uintptr_t)t5;
        fn_103169e0(0u, (uintptr_t)t5, t6, 0x10u, 0u, reg_eax, (uintptr_t)((void *)(*out_ecx)), (struct o_10023290_v4 *)reg_edi, (struct o_10023290_v4 *)reg_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t7 = ((void *)(*out_ecx));
        ecx = (uintptr_t)t7;
        ((struct o_100013c0_t3 *)&l_14.p_8)->f_0 = 1u;
        l_1c.f_0 = (uintptr_t)(&l_14);
        t8 = arg_0x4 + 0x2cu;
        l_20.f_0 = t8;
        *out_edx = (uintptr_t)(&l_14);
        ((XI_AT(-36) nt_queue_push(((void *)ecx), t8, (struct o_1026d1d4_2 *)(&l_14), (*out_ebp), reg_esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        ecx = t9;
        edx = t10;
        eax = 0u;
        loc_4 = l_4.f_0;
    }
    reg_eax = eax;
    *out_edx = edx;
    t11 = (uint32_t)perror_fragment(0u);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return eax;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define perror_do_nt_queue_push_1026cd99(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) perror_do_nt_queue_push_1026cd99((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
