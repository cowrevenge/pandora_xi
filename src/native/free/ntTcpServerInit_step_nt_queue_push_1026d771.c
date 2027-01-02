/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026d771 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ntTcpServerInit_step_nt_queue_push_1026d771.h"
#include "ntTcpServerInit_do_perror_fragment_1026ccc5.h"
#include "nt_queue_push_1026d1d4.h"
#include "perror_fragment_10316dab.h"

uint32_t ntTcpServerInit_step_nt_queue_push(uint32_t arg4, uint32_t arg5, uint32_t arg6, struct o_1026d771_3 *arg1, uint32_t arg3, uint32_t in_ebp, uintptr_t in_edx, uintptr_t arg_0x8, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_ebp, uintptr_t *out_edx, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_1026be74_v2653 *)(uintptr_t)(xi_my + (-20)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    uint32_t l_18;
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
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_4;
    struct o_1026d771_v9 *t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    struct o_1026a8cd_v2810 *t9;
    l_4.f_0 = in_ebp;
    l_1c.f_0 = 0xccccccccu;
    l_18 = 0xccccccccu;
    l_14.f_0 = 0xccccccccu;
    ((struct o_100013c0_t3 *)&l_14.p_4)->f_0 = 0xccccccccu;
    ((struct o_100013c0_t3 *)&l_14.p_8)->f_0 = 0xccccccccu;
    ((struct o_100013c0_t3 *)&l_14.p_c)->f_0 = 0xccccccccu;
    l_18 = 0u;
    edx = in_edx;
    loc_4 = in_ebp;
    loc_18 = 0u;
L_1026d7a0:;
    if (((int32_t)loc_18) >= ((int32_t)arg3))
    {
        ecx = loc_18;
        goto L_1026d873;
    }
    ecx = loc_18;
    l_20.f_0 = 0u;
    t1 = (struct o_1026d771_v9 *)(((unsigned char *)arg1 + ((int32_t)loc_18) * 65624));
    l_24.f_0 = (uintptr_t)t1;
    (XI_AT(-40) ntTcpServerInit_do_perror_fragment((struct o_1026ccc5_0 *)t1, 0u, (uint32_t)(*out_ebp)));
    t2 = arg_0x8;
    l_14.f_0 = t2;
    t3 = arg4;
    ((struct o_100013c0_t3 *)&l_14.p_4)->f_0 = t3;
    ((struct o_100013c0_t3 *)&l_14.p_8)->f_0 = 0u;
    l_1c.f_0 = 0u;
    edx = t3;
    loc_1c = 0u;
L_1026d7ea:;
    if (((int32_t)loc_1c) >= ((int32_t)arg5))
    {
        goto L_1026d823;
    }
    l_20.f_0 = (uintptr_t)(&l_14);
    t4 = (uintptr_t)(((unsigned char *)arg1 + XI_BY(0x803c, 0x8864) + ((int32_t)l_18) * 65624));
    l_24.f_0 = t4;
    *out_edx = t4;
    ((XI_AT(-40) nt_queue_push((void *)arg1, t4, (struct o_1026d1d4_2 *)(&l_14), (*out_ebp), reg_esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    t5 = (*out_edx);
    edx = t5;
    t6 = arg4 + (uint32_t)arg_0x8;
    arg_0x8 = t6;
    t7 = (uint32_t)arg_0x8;
    l_14.f_0 = t7;
    t8 = l_1c.f_0 + 1u;
    l_1c.f_0 = t8;
    loc_1c = t8;
    goto L_1026d7ea;
L_1026d797:;
    t13 = l_18 + 1u;
    l_18 = t13;
    loc_4 = l_4.f_0;
    loc_18 = t13;
    goto L_1026d7a0;
L_1026d823:;
    l_1c.f_0 = 0u;
    loc_1c = 0u;
L_1026d835:;
    if (((int32_t)loc_1c) >= ((int32_t)arg6))
    {
        goto L_1026d86e;
    }
    l_20.f_0 = (uintptr_t)(&l_14);
    t9 = (struct o_1026a8cd_v2810 *)(((unsigned char *)arg1 + XI_BY(0x4034, 0x4454) + ((int32_t)l_18) * 65624));
    l_24.f_0 = (uintptr_t)t9;
    ((XI_AT(-40) nt_queue_push((void *)t9, (uintptr_t)t9, (struct o_1026d1d4_2 *)(&l_14), (*out_ebp), reg_esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    t10 = arg4 + (uint32_t)arg_0x8;
    arg_0x8 = t10;
    t11 = (uint32_t)arg_0x8;
    l_14.f_0 = t11;
    t12 = l_1c.f_0 + 1u;
    l_1c.f_0 = t12;
    edx = t12;
    loc_1c = t12;
    goto L_1026d835;
L_1026d86e:;
    goto L_1026d797;
L_1026d873:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    reg_eax = 1u;
    t14 = (uint32_t)perror_fragment(0u);
    eax = t14;
    *out_ebp = l_4.f_0;
    return eax;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpServerInit_step_nt_queue_push(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a7) ntTcpServerInit_step_nt_queue_push((a0), (a1), (a2), (struct o_1026d771_3 *)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
