/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026d035 */
#define XI_TYPED
#include "ntTcpDLLRequestResetError_step_nt_queue_push_1026d035.h"
#include "ntTcpClient_do_perror_fragment_1026d0ea.h"
#include "nt_queue_push_1026d1d4.h"
#include "perror_fragment_10316dab.h"

void ntTcpDLLRequestResetError_step_nt_queue_push(struct o_1026d035_0 *arg1, uint32_t in_ebp, uintptr_t in_edx, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_1026be74_v2653 *)(uintptr_t)(xi_my + (-20)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_1026be74_v2653 l_14;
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
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_18;
    uint32_t t1;
    void *t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_4.f_0 = in_ebp;
    l_18.f_0 = 0xccccccccu;
    l_14.f_0 = 0xccccccccu;
    ((struct o_100013c0_t3 *)&l_14.p_4)->f_0 = 0xccccccccu;
    ((struct o_100013c0_t3 *)&l_14.p_8)->f_0 = 0xccccccccu;
    ((struct o_100013c0_t3 *)&l_14.p_c)->f_0 = 0xccccccccu;
    edx = in_edx;
L_1026d04f:;
    l_1c.f_0 = (uintptr_t)(&l_14);
    l_20.f_0 = (uintptr_t)(&arg1->p_c044);
    *out_eax = (uintptr_t)(&l_14);
    {
        l_18.f_0 = 0xccccccccu;
        t1 = (uint32_t)(XI_AT(-36) ntTcpClient_do_perror_fragment((void *)(&arg1->p_c044), (uintptr_t)(&arg1->p_c044), (uintptr_t)(&l_14), (*out_ebp), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
    }
    t2 = ((void *)(*out_ecx));
    l_18.f_0 = t1;
    if (((int32_t)t1) >= 0)
    {
        ecx = (uintptr_t)t2;
        loc_18 = t1;
        goto L_1026d070;
    }
    eax = t1;
    loc_18 = t1;
L_1026d087:;
    l_1c.f_0 = (uintptr_t)(&l_14);
    l_20.f_0 = (uintptr_t)(&arg1->p_2c);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&arg1->p_2c);
    {
        l_18.f_0 = loc_18;
        t3 = (uint32_t)(XI_AT(-36) ntTcpClient_do_perror_fragment((void *)(&l_14), (uintptr_t)(&arg1->p_2c), (uintptr_t)(&l_14), (*out_ebp), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    l_18.f_0 = t3;
    if (((int32_t)t3) >= 0)
    {
        edx = t5;
        loc_18 = t3;
        goto L_1026d0a5;
    }
    ecx = t4;
    arg1->f_24 = 0u;
    arg1->f_28 = 0u;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    perror_fragment(0u);
    *out_ebp = l_4.f_0;
    return;
L_1026d070:;
    l_1c.f_0 = (uintptr_t)(&l_14);
    l_20.f_0 = (uintptr_t)(&arg1->p_803c);
    *out_edx = (uintptr_t)(&l_14);
    {
        l_18.f_0 = loc_18;
        ((XI_AT(-36) nt_queue_push(((void *)ecx), (uintptr_t)(&arg1->p_803c), (struct o_1026d1d4_2 *)(&l_14), (*out_ebp), reg_esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t7 = (*out_edx);
    edx = t7;
    goto L_1026d04f;
L_1026d0a5:;
    l_1c.f_0 = (uintptr_t)(&l_14);
    l_20.f_0 = (uintptr_t)(&arg1->p_4034);
    *out_eax = (uintptr_t)(&l_14);
    {
        l_18.f_0 = loc_18;
        t6 = ((XI_AT(-36) nt_queue_push((void *)(&arg1->p_4034), (uintptr_t)(&arg1->p_4034), (struct o_1026d1d4_2 *)(&l_14), (*out_ebp), reg_esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    eax = t6;
    goto L_1026d087;
    return;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLRequestResetError_step_nt_queue_push(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a3) ntTcpDLLRequestResetError_step_nt_queue_push((struct o_1026d035_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
