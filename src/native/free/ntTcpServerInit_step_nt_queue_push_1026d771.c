/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026d771 */
#define XI_TYPED
#include "ntTcpServerInit_step_nt_queue_push_1026d771.h"
#include "ntTcpServerInit_do_perror_fragment_1026ccc5.h"
#include "perror_fragment_10316dab.h"

/* not converted yet: nt_queue_push */
#ifdef XI_JUDGE32
#include "nt_queue_push_1026d1d4.h"
#ifdef XI_STACK
#define nt_queue_push(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (nt_queue_push)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define nt_queue_push(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (nt_queue_push)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void nt_queue_push(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define nt_queue_push(sp, ...) (nt_queue_push)(__VA_ARGS__)
#endif
void ntTcpServerInit_step_nt_queue_push(uint32_t arg4, uint32_t arg5, uint32_t arg6, struct o_1026d771_3 *arg1, uint32_t arg3, uint32_t in_ebp, uintptr_t in_edx, uintptr_t arg_0x8, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_ebp, uintptr_t *out_edx, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_101d6fe0_0 *)(uintptr_t)(xi_my + (-20)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_24;
    uintptr_t l_20;
    uint32_t l_1c;
    uint32_t l_18;
    struct o_101d6fe0_0 l_14;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_4;
    struct o_1026d771_v9 *t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t2;
    struct o_1026d771_t3 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    struct o_1026d771_t3 *t8;
    uint32_t t9;
    l_4 = in_ebp;
    l_1c = 0xccccccccu;
    l_18 = 0xccccccccu;
    l_14.f_0 = 0xccccccccu;
    *((uint32_t *)&l_14.p_4) = 0xccccccccu;
    *((uint32_t *)&l_14.p_8) = 0xccccccccu;
    *((uint32_t *)&l_14.p_c) = 0xccccccccu;
    l_18 = 0u;
    edx = in_edx;
    loc_4 = in_ebp;
    loc_1c = 0xccccccccu;
    loc_18 = 0u;
L_1026d7a0:;
    if (((int32_t)loc_18) >= ((int32_t)arg3))
    {
        ecx = loc_18;
        goto L_1026d873;
    }
    ecx = loc_18;
    l_20 = 0u;
    t1 = &arg1->a_0[(int32_t)loc_18];
    l_24 = (uintptr_t)t1;
    (XI_AT(40) ntTcpServerInit_do_perror_fragment((struct o_1026ccc5_0 *)t1, 0u, (uint32_t)(*out_ebp)));
    t2 = arg_0x8;
    l_14.f_0 = t2;
    *((uint32_t *)&l_14.p_4) = arg4;
    *((uint32_t *)&l_14.p_8) = 0u;
    l_1c = 0u;
    edx = arg4;
    loc_1c = 0u;
L_1026d7ea:;
    if (((int32_t)loc_1c) >= ((int32_t)arg5))
    {
        goto L_1026d823;
    }
    l_20 = (uintptr_t)(&l_14);
    t3 = (struct o_1026d771_t3 *)(&arg1->a_0[(int32_t)l_18].f_803c);
    l_24 = (uintptr_t)t3;
    *out_edx = (uintptr_t)t3;
    (nt_queue_push(-40, (uintptr_t)arg1, (uintptr_t)t3, (uintptr_t)(&l_14), 0u, 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), pnx_callee_eax);
    t4 = (*out_edx);
    t5 = arg4 + (uint32_t)arg_0x8;
    arg_0x8 = t5;
    t6 = (uint32_t)arg_0x8;
    l_14.f_0 = t6;
    edx = t4;
    t7 = l_1c + 1u;
    l_1c = t7;
    loc_1c = t7;
    goto L_1026d7ea;
L_1026d797:;
    t12 = l_18 + 1u;
    l_18 = t12;
    loc_4 = l_4;
    loc_18 = t12;
    goto L_1026d7a0;
L_1026d823:;
    l_1c = 0u;
    loc_1c = 0u;
L_1026d835:;
    if (((int32_t)loc_1c) >= ((int32_t)arg6))
    {
        goto L_1026d86e;
    }
    l_20 = (uintptr_t)(&l_14);
    t8 = (struct o_1026d771_t3 *)(&arg1->a_0[(int32_t)l_18].f_4034);
    l_24 = (uintptr_t)t8;
    (nt_queue_push(-40, (uintptr_t)t8, (uintptr_t)t8, (uintptr_t)(&l_14), 0u, 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), pnx_callee_eax);
    t9 = arg4 + (uint32_t)arg_0x8;
    arg_0x8 = t9;
    t10 = (uint32_t)arg_0x8;
    l_14.f_0 = t10;
    t11 = l_1c + 1u;
    l_1c = t11;
    edx = t11;
    loc_1c = t11;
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
    (perror_fragment(0u), 0u);
    *out_ebp = l_4;
    return;
}

#undef nt_queue_push
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpServerInit_step_nt_queue_push(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a7) ntTcpServerInit_step_nt_queue_push((a0), (a1), (a2), (struct o_1026d771_3 *)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
