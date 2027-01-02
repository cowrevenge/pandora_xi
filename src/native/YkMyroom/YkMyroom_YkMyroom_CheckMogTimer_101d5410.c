/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d5410 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkMyroom_YkMyroom_CheckMogTimer_101d5410.h"
#include "CTkInputCtrl_ClearTarget_101590a0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"
#include "YkMyroom_YkMyroom_has_no_located_furniture_101d6020.h"
#include "YkMyroom_fn_100a0080_100a0080.h"
#include "YkMyroom_set_moogle_flag_100a17f0.h"
#include "YkWndItem_Open_101f23a0.h"
#include "system_message_decode_and_put_100a1860.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void YkMyroom_YkMyroom_CheckMogTimer(struct o_101d5410_0 *self, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_5 (*(uint8_t *)(uintptr_t)(xi_my + (-5)))
#define l_4 (*(float *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uint8_t l_5;
    float l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d19;
    double d23;
    double d24;
    double d38;
    double d39;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    int64_t q9;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (YkMyroom_YkMyroom_has_no_located_furniture(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    l_5 = (uint8_t)((uint8_t)t1);
    *out_ecx = (uintptr_t)self;
    *out_edx = t2;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t3 = (YkMyroom_YkMyroom_IsRent(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((uint8_t)t3) != 0u)
    {
        ecx = t4;
        edx = t5;
        ebx = (in_ebx & 0xffffff00u) | ((uint8_t)t1);
        goto L_101d5435;
    }
    ecx = t4;
    edx = t5;
    ebx = (in_ebx & 0xffffff00u) | ((uint8_t)t1);
    if (((uint8_t)ebx) != 0u)
    {
        ebp = in_ebp;
        edi = in_edi;
        goto L_101d556b;
    }
L_101d5435:;
    if (self->f_40 == 1u)
    {
        eax = (uint32_t)self->f_40 - 1u;
        goto L_101d54f7;
    }
    eax = (uint32_t)self->f_40 - 1u;
    if (((uint32_t)eax) != 1u)
    {
        goto L_101d5564;
    }
    if (((int32_t)(*(uint32_t *)&self->f_3c)) < 0)
    {
        ebp = in_ebp;
        edi = in_edi;
        goto L_101d556b;
    }
    eax = *(uint32_t *)&self->f_3c;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_edi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = YkMyroom_fn_100a0080((*out_eax), out_ecx, out_edx);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (((uint16_t)t6) == 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
    }
    else
    {
        edx = t8;
        edi = t6;
        q9 = (int64_t)cow_muls(0xb60b60b7u, (-((*(uint32_t *)&self->f_3c) * 0x80u)) + 0x5a00u);
        t10 = (uint32_t)(((int32_t)((cow_qhi(q9) - ((*(uint32_t *)&self->f_3c) * 0x80u)) + 0x5a00u)) >> 7u);
        t11 = t10 + (t10 >> 0x1fu);
        if (((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)edi])->f_a0 == 0)
        {
            eax = t10 >> 0x1fu;
            ecx = g_10480af0.a_0[(uint16_t)edi];
            edx = t11;
        }
        else
        {
            eax = t10 >> 0x1fu;
            edx = t11;
            ebp = t11;
            edi = ((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)edi])->f_a0;
            *out_eax = (uint32_t)eax;
            *out_edx = (uint32_t)edx;
            t12 = ((struct o_100983a0_v17 *)edi)->f_0;
            t13 = XI_CALL_AT(-24, (uintptr_t)(*(uintptr_t *)((unsigned char *)t12 + XI_BY(0x2c, 0x58))), 0x12u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0u, 0u);
            t14 = (uint32_t)(*out_edx);
            t15 = ((uint32_t)t13 & 0xffffffu) | (((uint32_t)ebp) << 0x18u);
            l_1c.f_0 = t15;
            *out_eax = t15;
            *out_edx = t14;
            t16 = XI_CALL_AT(-24, (uintptr_t)((struct o_10021680_v44 *)t12)->a_0[0].f_30_4, 0x12u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0u, 1u, (uintptr_t)t15);
            t17 = (*out_ecx);
            t18 = (uint32_t)(*out_edx);
            eax = t16;
            ecx = t17;
            edx = t18;
            ebx = ((uint32_t)t12 & 0xffffff00u) | l_5;
        }
    }
    d19 = (double)((float)((double)((int32_t)(*(uint32_t *)&self->f_3c))));
    l_4 = (float)((float)d19);
    *out_ecx = ecx;
    *out_edx = edx;
    t20 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    d23 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t21;
    *out_edx = t22;
    d24 = xi_fr(pnx_fcw, ((double)l_4) - d23);
    xi_fpush(pnx_st, pnx_top, d24);
    t25 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    t28 = l_18.f_0;
    *(uint32_t *)&self->f_3c = (uint32_t)t25;
    if (((int32_t)t25) >= 0)
    {
        ebp = l_14.f_0;
        edi = t28;
        goto L_101d556b;
    }
    eax = t25;
    ecx = t26;
    edx = t27;
    ebp = l_14.f_0;
    edi = t28;
    if (((uint8_t)ebx) != 0u)
    {
        l_14.f_0 = 0x52u;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-24) system_message_decode_and_put(0u, 0x52u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    }
    g_10482f18.f_0_1 = (uint8_t)0u;
    self->f_40 = 0u;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = (uint32_t)edi;
    *out_ebp = ebp;
    return;
L_101d54f7:;
    if ((*(uint32_t *)&self->f_3c) == 0xb4u)
    {
        *out_eax = eax;
        t29 = CTkInputCtrl_ClearTarget((struct o_101590a0_0 *)g_1057876c, (*out_eax), out_edx);
        l_14.f_0 = g_10664420;
        *out_edx = g_10664420;
        t30 = g_10663740;
        t31 = g_10664420;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-24) YkWndItem_Open(0u, (struct o_101f23a0_1 *)t30, t31, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (struct o_101f23a0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t32 = (*out_ecx);
        t33 = (*out_edx);
        ecx = t32;
        edx = t33;
    }
    t34 = *(uint32_t *)&self->f_3c;
    *(uint32_t *)&l_4 = (uint32_t)t34;
    if (((int32_t)(*(uint32_t *)&self->f_3c)) < 0)
    {
        ebp = in_ebp;
        edi = in_edi;
        goto L_101d556b;
    }
    eax = t34;
    loc_4 = t34;
    l_4 = (float)((float)((double)((float)((double)((int32_t)loc_4)))));
    *out_ecx = ecx;
    *out_edx = edx;
    t35 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    d38 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t36;
    *out_edx = t37;
    d39 = xi_fr(pnx_fcw, ((double)l_4) - d38);
    xi_fpush(pnx_st, pnx_top, d39);
    t40 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    *(uint32_t *)&self->f_3c = (uint32_t)t40;
    if (((int32_t)t40) >= 0)
    {
        ebp = in_ebp;
        edi = in_edi;
        goto L_101d556b;
    }
    eax = t40;
    ecx = t41;
    edx = t42;
    l_14.f_0 = 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t43 = (uint32_t)YkMyroom_set_moogle_flag(1u, (*out_edx), out_edx);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    g_10482f18.f_0_1 = (uint8_t)0u;
    if (((uint8_t)ebx) != 0u)
    {
        eax = t43;
        ecx = t44;
        edx = t45;
        l_14.f_0 = 0x51u;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-24) system_message_decode_and_put(0u, 0x51u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    }
L_101d5564:;
    self->f_40 = 0u;
    ebp = in_ebp;
    edi = in_edi;
L_101d556b:;
    *out_edi = (uint32_t)edi;
    *out_ebp = ebp;
    return;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_5
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_CheckMogTimer(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a8) YkMyroom_YkMyroom_CheckMogTimer((struct o_101d5410_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
