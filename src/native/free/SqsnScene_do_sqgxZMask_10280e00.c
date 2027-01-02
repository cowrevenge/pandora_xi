/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10280e00 */
#define XI_TYPED
#include "SqsnScene_do_sqgxZMask_10280e00.h"
#include "D3DXMatrixOrthoOffCenterRH_102d8860.h"
#include "SqgxContext_NoOpA_10283260.h"
#include "SqgxContext_SetFloat76C_102833c0.h"
#include "sqgxAmbient_102833a0.h"
#include "sqgxColorUpdate_10283440.h"
#include "sqgxMatrixUpdate_10284430.h"
#include "sqgxTextureGetSize_10281b80.h"
#include "sqgxTextureUpdate_10281dd0.h"
#include "sqgxZMask_10282490.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
void SqsnScene_do_sqgxZMask(void *self, uint32_t arg5, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg1, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10280e00_v118 **)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10280e00_v229 **)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(uint32_t *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(uint32_t *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(uint32_t *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uint32_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10174ec0_v158 *)(uintptr_t)(xi_my + (-64)))
#define arg_at_1c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (28)))
#define arg_at_20 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (32)))
#else
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_100013c0_t3 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10280e00_v118 *l_5c;
    struct o_10280e00_v229 *l_58;
    uint32_t l_54;
    uint32_t l_50;
    uint32_t l_4c;
    uint32_t l_48;
    struct o_10005a40_v6653 l_44;
    struct o_10174ec0_v158 l_40;
    struct o_10001520_v178 arg_at_1c;
    struct o_10001520_v178 arg_at_20;
    arg_at_1c.f_0_4 = arg7;
    arg_at_20.f_0_4 = arg8;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    double d50;
    double d57;
    double d58;
    double d64;
    double d67;
    double d68;
    double d69;
    double d71;
    double d73;
    double d74;
    double d75;
    double d76;
    double d78;
    double d79;
    double d80;
    double d81;
    double d82;
    double d83;
    double d84;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    double loc_44_f;
    uintptr_t t1;
    uintptr_t t10;
    void *t11;
    uintptr_t t12;
    uintptr_t t13;
    void *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    struct o_100224d0_v779 **t45;
    struct o_100224d0_v779 *t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t51;
    struct o_10280e00_v229 *t52;
    uint32_t t53;
    struct o_10280e00_v229 *t54;
    uint32_t t55;
    struct o_10280e00_v229 *t56;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    struct o_10280e00_v118 *t63;
    uint32_t t65;
    struct o_10280e00_v118 *t66;
    uint32_t t7;
    uint32_t t70;
    struct o_10280e00_v118 *t72;
    struct o_10280e00_v118 *t77;
    uintptr_t t8;
    struct o_100224d0_v779 *t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    void *t90;
    uintptr_t t91;
    double x0;
    double x1;
    double x2;
    l_60.f_0 = in_ebx;
    l_64.f_0 = in_ebp;
    l_68.f_0 = in_esi;
    l_6c.f_0 = in_edi;
    l_70.f_0 = 0u;
    {
        l_6c.f_0 = in_edi;
        l_68.f_0 = in_esi;
        t1 = (XI_AT(-116) sqgxZMask(0u, self, 0u, (uintptr_t *)(*out_eax), (*out_esi), out_ecx, &pnx_callee_esi));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    l_74.f_0 = 0x3f800000u;
    *out_ecx = t2;
    *out_edx = t3;
    sqgxAmbient(0x3f800000u);
    t4 = 0u;
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_78.f_0 = 0u;
    *out_ecx = t5;
    *out_edx = t6;
    SqgxContext_SetFloat76C(0u);
    t7 = 0u;
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_ecx = t8;
    *out_edx = t9;
    t10 = ((XI_AT(-124) sqgxMatrixUpdate(0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    t11 = ((void *)(*out_ecx));
    t12 = (*out_edx);
    *out_ecx = (uintptr_t)t11;
    *out_edx = t12;
    t13 = SqgxContext_NoOpA((*out_eax));
    t14 = ((void *)(*out_ecx));
    t15 = (*out_edx);
    *out_ecx = (uintptr_t)t14;
    t16 = (XI_AT(-124) sqgxTextureUpdate(0u, (*out_eax), t15, (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t17 = (uintptr_t)((void *)(*out_ecx));
    t18 = (*out_edx);
    (XI_AT(-124) sqgxColorUpdate(0u, 0u, (*out_eax), (*out_edi), (*out_esi), 0u, (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    l_7c.f_0 = (uintptr_t)(&l_48);
    l_80.f_0 = (uintptr_t)(&l_4c);
    t19 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_89c;
    l_84.f_0 = t19;
    {
        pnx_callee_eax = (*out_eax);
        (sqgxTextureGetSize(t19, (struct o_100013c0_t3 *)(&l_4c), (struct o_100013c0_t3 *)(&l_48), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    if (((struct o_1024d2e0_v104 *)g_1099d200)->a_8b0[0] != 0xffffffffu)
    {
        eax = ((struct o_1024d2e0_v104 *)g_1099d200)->a_8b0[0];
        if (arg7 == 0xffffffffu)
        {
            goto L_10280e77;
        }
        if (arg8 != 0xffffffffu)
        {
            goto L_10280e90;
        }
    L_10280e77:;
        l_70.f_0 = (uintptr_t)(&arg_at_20);
        l_74.f_0 = (uintptr_t)(&arg_at_1c);
        l_78.f_0 = eax;
        {
            pnx_callee_eax = (*out_eax);
            (sqgxTextureGetSize(eax, (struct o_100013c0_t3 *)(&arg_at_1c), (struct o_100013c0_t3 *)(&arg_at_20), &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
    }
L_10280e90:;
    l_70.f_0 = (uintptr_t)(&l_54);
    l_74.f_0 = (uintptr_t)(&l_50);
    t20 = ((struct o_1024d2e0_v104 *)g_1099d200)->a_8b0[0];
    l_78.f_0 = t20;
    {
        pnx_callee_eax = (*out_eax);
        (sqgxTextureGetSize(t20, (struct o_100013c0_t3 *)(&l_50), (struct o_100013c0_t3 *)(&l_54), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    if (((int32_t)arg_0xc) < 0)
    {
        eax = l_4c;
        ecx = l_48;
        ebx = arg_0x10;
        edi = arg_0xc;
        goto L_10280ecd;
    }
    eax = l_4c;
    ecx = l_48;
    ebx = arg_0x10;
    edi = arg_0xc;
    if (((int32_t)ebx) >= 0)
    {
        goto L_10280eeb;
    }
L_10280ecd:;
    if (((struct o_1024d2e0_v104 *)g_1099d200)->a_8b0[0] == 0xffffffffu)
    {
        goto L_10280eeb;
    }
    ebx = arg8;
    edi = arg7;
L_10280ef7:;
    l_70.f_0 = 0u;
    t21 = (uint32_t)(((int32_t)(((uint32_t)eax) - ((uint32_t)(((int32_t)((uint32_t)eax)) >> 0x1fu)))) >> 1u);
    l_4c = t21;
    l_74.f_0 = 7u;
    t22 = (uint32_t)(((int32_t)(((uint32_t)ecx) - ((uint32_t)(((int32_t)((uint32_t)ecx)) >> 0x1fu)))) >> 1u);
    l_48 = t22;
    l_78.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    XI_CALL_AT(-108, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)7u, (uintptr_t)0u);
    l_70.f_0 = 0x3f800000u;
    l_74.f_0 = 0u;
    l_78.f_0 = 0u;
    t23 = *(uint32_t *)&((struct o_1024d2e0_v104 *)g_1099d200)->f_2b4;
    l_7c.f_0 = t23;
    t24 = *(uint32_t *)&((struct o_1024d2e0_v104 *)g_1099d200)->f_2b0;
    l_80.f_0 = t24;
    l_84.f_0 = 0u;
    l_88.f_0 = (uintptr_t)(&l_40);
    D3DXMatrixOrthoOffCenterRH((uintptr_t)(&l_40), xi_as_f32(0u), xi_as_f32((uint32_t)t24), xi_as_f32((uint32_t)t23), xi_as_f32(0u), xi_as_f32(0u), xi_as_f32(0x3f800000u), pnx_st, pnx_top, pnx_fcw);
    l_70.f_0 = (uintptr_t)(&l_40);
    l_74.f_0 = 3u;
    l_78.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    XI_CALL_AT(-108, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_40), (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)3u, (uintptr_t)(&l_40));
    ((struct o_100013c0_t3 *)&l_40.p_38)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_34)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_30)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_2c)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_24)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_20)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_1c)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_18)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_10)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_c)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_8)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_4)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_3c)->f_0 = 0x3f800000u;
    ((struct o_100013c0_t3 *)&l_40.p_28)->f_0 = 0x3f800000u;
    ((struct o_100013c0_t3 *)&l_40.p_14)->f_0 = 0x3f800000u;
    l_40.f_0 = 0x3f800000u;
    l_70.f_0 = (uintptr_t)(&l_40);
    l_74.f_0 = 2u;
    l_78.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    XI_CALL_AT(-108, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_40), (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)2u, (uintptr_t)(&l_40));
    l_70.f_0 = (uintptr_t)(&l_40);
    l_74.f_0 = 0x100u;
    l_78.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t25 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(-108, (uintptr_t)((struct o_102501e0_v26 *)t25)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_40), (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x100u, (uintptr_t)(&l_40));
    t26 = (*out_edx);
    if (((struct o_1024d2e0_v104 *)g_1099d200)->a_8b0[0] != 0xffffffffu)
    {
        eax = g_1099d200;
        if (((struct o_1024d2e0_v104 *)eax)->f_9fc == 0)
        {
            ecx = eax + 0x9fcu;
            l_70.f_0 = ecx;
            l_74.f_0 = 0u;
            l_78.f_0 = 0x102u;
            l_7c.f_0 = 0x208u;
            l_80.f_0 = 0xa000u;
            l_84.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
            XI_CALL_AT(-108, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 6u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0xa000u, (uintptr_t)0x208u, (uintptr_t)0x102u, (uintptr_t)0u, (uintptr_t)ecx);
            eax = g_1099d200;
        }
        l_70.f_0 = 0x14u;
        t59 = ((struct o_10280e00_v110 *)eax)->f_9fc;
        l_74.f_0 = t59;
        l_78.f_0 = 0u;
        l_7c.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
        t60 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
        XI_CALL_AT(-108, (uintptr_t)((struct o_102501e0_v26 *)t60)->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, (uintptr_t)t59, (uintptr_t)0x14u);
        t61 = (*out_edx);
        l_70.f_0 = 0x102u;
        l_74.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        XI_CALL_AT(-108, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 2u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x102u);
        l_70.f_0 = 0x2000u;
        l_74.f_0 = (uintptr_t)(&l_5c);
        l_78.f_0 = 0x50u;
        l_7c.f_0 = 0u;
        t62 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_9fc;
        l_80.f_0 = t62;
        XI_CALL_AT(-108, (uintptr_t)(*((struct o_1024d2e0_v104 *)g_1099d200)->f_9fc)->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_1024d2e0_v104 *)g_1099d200)->f_9fc), (uintptr_t)0u, 5u, (uintptr_t)t62, (uintptr_t)0u, (uintptr_t)0x50u, (uintptr_t)(&l_5c), (uintptr_t)0x2000u);
        t63 = l_5c;
        arg_0x10 = xi_as_u32((float)((float)((double)((int32_t)arg1))));
        t63->f_0 = (float)((float)((double)((int32_t)arg1)));
        d64 = (double)((float)((double)((int32_t)arg_0x8)));
        l_44.f_0 = (float)((float)d64);
        t65 = arg_0x8;
        l_5c->f_4 = (float)((float)((double)((int32_t)t65)));
        t66 = l_5c;
        arg_0xc = xi_as_u32((float)((float)((double)((int32_t)arg5))));
        t66->f_8 = 0u;
        d67 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0xc)) / ((double)((int32_t)l_50)));
        l_5c->f_c = (float)((float)d67);
        if (arg9 == 0u)
        {
            loc_44_f = d64;
            x0 = (double)((int32_t)arg_0x18);
            d69 = xi_fr(pnx_fcw, x0 / ((double)((int32_t)l_54)));
            l_5c->f_10 = (float)((float)d69);
        }
        else
        {
            loc_44_f = d64;
            x0 = (double)((int32_t)arg_0x18);
            d68 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg8)) + x0) / ((double)((int32_t)l_54)));
            l_5c->f_10 = (float)((float)d68);
        }
        t70 = arg_0x8;
        d71 = (double)xi_as_f32(arg_0x10);
        l_5c->f_14 = (float)((float)d71);
        t72 = l_5c;
        arg_0x8 = ebx + t70;
        d73 = (double)((int32_t)arg_0x8);
        t72->f_18 = (float)((float)d73);
        l_5c->f_1c = 0u;
        d74 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0xc)) / ((double)((int32_t)l_50)));
        l_5c->f_20 = (float)((float)d74);
        if (arg9 == 0u)
        {
            x1 = d73;
            d76 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg8)) + x0) / ((double)((int32_t)l_54)));
            l_5c->f_24 = (float)((float)d76);
        }
        else
        {
            x1 = d73;
            d75 = xi_fr(pnx_fcw, x0 / ((double)((int32_t)l_54)));
            l_5c->f_24 = (float)((float)d75);
        }
        t77 = l_5c;
        arg_0x8 = arg1 + edi;
        d78 = (double)((int32_t)arg_0x8);
        t77->f_28 = (float)((float)d78);
        l_5c->f_2c = (float)((float)loc_44_f);
        l_5c->f_30 = 0u;
        d79 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg7)) + ((double)xi_as_f32(arg_0xc))) / ((double)((int32_t)l_50)));
        l_5c->f_34 = (float)((float)d79);
        if (arg9 == 0u)
        {
            x2 = d78;
            d81 = xi_fr(pnx_fcw, x0 / ((double)((int32_t)l_54)));
            l_5c->f_38 = (float)((float)d81);
        }
        else
        {
            x2 = d78;
            d80 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg8)) + x0) / ((double)((int32_t)l_54)));
            l_5c->f_38 = (float)((float)d80);
        }
        l_5c->f_3c = (float)((float)x2);
        l_5c->f_40 = (float)((float)x1);
        l_5c->f_44 = 0u;
        d82 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg7)) + ((double)xi_as_f32(arg_0xc))) / ((double)((int32_t)l_50)));
        l_5c->f_48 = (float)((float)d82);
        if (arg9 == 0u)
        {
            d84 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg8)) + x0) / ((double)((int32_t)l_54)));
            l_5c->f_4c = (float)((float)d84);
        }
        else
        {
            d83 = xi_fr(pnx_fcw, x0 / ((double)((int32_t)l_54)));
            l_5c->f_4c = (float)((float)d83);
        }
        eax = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_9fc;
        edx = g_1099d200;
    }
    else
    {
        eax = g_1099d200;
        edx = t26;
        if (((struct o_1024d2e0_v104 *)eax)->f_a00 == 0)
        {
            eax = eax + 0xa00u;
            l_70.f_0 = eax;
            l_74.f_0 = 0u;
            l_78.f_0 = 2u;
            l_7c.f_0 = 0x208u;
            l_80.f_0 = 0x3cu;
            l_84.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
            *out_eax = eax;
            *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
            t27 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
            t28 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
            t29 = XI_CALL_AT(-108, (uintptr_t)((struct o_102501e0_v26 *)t28)->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)t27, (uintptr_t)0u, 6u, (uintptr_t)t27, (uintptr_t)0x3cu, (uintptr_t)0x208u, (uintptr_t)2u, (uintptr_t)0u, (uintptr_t)eax);
            t30 = (*out_ecx);
            t31 = (*out_edx);
            if (t29 == 0)
            {
                edx = t31;
            }
            else
            {
                eax = t29;
                ecx = t30;
                edx = t31;
                l_70.f_0 = (uintptr_t)(&g_103b4840);
                *out_ebx = ebx;
                *out_edx = edx;
                {
                    l_6c.f_0 = l_6c.f_0;
                    sq_debug_printf(-116, (uintptr_t)(&g_103b4840), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b4840));
                }
                t32 = (*out_edx);
                edx = t32;
            }
        }
        l_70.f_0 = 1u;
        l_74.f_0 = 0x89u;
        l_78.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        XI_CALL_AT(-108, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x89u, (uintptr_t)1u);
        l_70.f_0 = 0xcu;
        t33 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_a00;
        l_74.f_0 = t33;
        l_78.f_0 = 0u;
        l_7c.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        *out_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
        t34 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        t35 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
        t36 = XI_CALL_AT(-108, (uintptr_t)((struct o_102501e0_v26 *)t35)->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)t33, (uintptr_t)0u, 4u, (uintptr_t)t34, (uintptr_t)0u, (uintptr_t)t33, (uintptr_t)0xcu);
        t37 = (*out_ecx);
        t38 = (*out_edx);
        if (t36 == 0)
        {
            ecx = t37;
        }
        else
        {
            eax = t36;
            ecx = t37;
            edx = t38;
            l_70.f_0 = (uintptr_t)(&g_103b4834);
            *out_ebx = ebx;
            *out_ecx = ecx;
            {
                l_6c.f_0 = l_6c.f_0;
                sq_debug_printf(-116, (uintptr_t)(&g_103b4834), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b4834));
            }
            t39 = (*out_ecx);
            ecx = t39;
        }
        l_70.f_0 = 2u;
        l_74.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        *out_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
        t40 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        t41 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
        t42 = XI_CALL_AT(-108, (uintptr_t)((struct o_102501e0_v26 *)t41)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t40, (uintptr_t)2u);
        t43 = (*out_ecx);
        t44 = (*out_edx);
        if (t42 != 0)
        {
            eax = t42;
            ecx = t43;
            edx = t44;
            l_70.f_0 = (uintptr_t)(&g_103b4828);
            *out_ebx = ebx;
            {
                l_6c.f_0 = l_6c.f_0;
                sq_debug_printf(-116, (uintptr_t)(&g_103b4828), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b4828));
            }
        }
        l_70.f_0 = 0x2000u;
        l_74.f_0 = (uintptr_t)(&l_58);
        l_78.f_0 = 0x30u;
        l_7c.f_0 = 0u;
        t45 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_a00;
        l_80.f_0 = (uintptr_t)t45;
        *out_eax = (uintptr_t)t45;
        *out_edx = (uintptr_t)(&l_58);
        t46 = *t45;
        t47 = XI_CALL_AT(-108, (uintptr_t)t46->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t46, (uintptr_t)0u, 5u, (uintptr_t)t45, (uintptr_t)0u, (uintptr_t)0x30u, (uintptr_t)(&l_58), (uintptr_t)0x2000u);
        t48 = (*out_ecx);
        t49 = (*out_edx);
        if (t47 != 0)
        {
            eax = t47;
            ecx = t48;
            edx = t49;
            l_70.f_0 = (uintptr_t)(&g_103b481c);
            *out_ebx = ebx;
            {
                l_6c.f_0 = l_6c.f_0;
                sq_debug_printf(-116, (uintptr_t)(&g_103b481c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b481c));
            }
        }
        l_58->f_0 = (float)((float)((double)((int32_t)arg1)));
        d50 = (double)((int32_t)arg_0x8);
        l_58->f_4 = (float)((float)d50);
        t51 = arg_0x8;
        l_58->f_8 = 0u;
        l_58->f_c = (float)((float)((double)((int32_t)arg1)));
        t52 = l_58;
        arg_0x8 = ebx + t51;
        t53 = arg_0x8;
        arg_0x18 = xi_as_u32((float)((float)((double)((int32_t)t53))));
        t52->f_10 = (float)((float)((double)((int32_t)t53)));
        t54 = l_58;
        arg_0x8 = arg1 + edi;
        t55 = arg_0x8;
        t54->f_14 = 0u;
        t56 = l_58;
        arg_0x8 = xi_as_u32((float)((float)((double)((int32_t)t55))));
        t56->f_18 = (float)((float)((double)((int32_t)t55)));
        l_58->f_1c = (float)((float)d50);
        d57 = (double)xi_as_f32(arg_0x8);
        l_58->f_20 = 0u;
        l_58->f_24 = (float)((float)d57);
        d58 = (double)xi_as_f32(arg_0x18);
        l_58->f_28 = (float)((float)d58);
        l_58->f_2c = 0u;
        eax = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_a00;
        edx = g_1099d200;
    }
    l_70.f_0 = (uintptr_t)((struct o_100224d0_v779 **)eax);
    t85 = *((struct o_100224d0_v779 **)eax);
    XI_CALL_AT(-108, (uintptr_t)t85->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)t85, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100224d0_v779 **)eax));
    t86 = (uintptr_t)((void *)(*out_ecx));
    l_70.f_0 = 2u;
    l_74.f_0 = 0u;
    l_78.f_0 = 5u;
    l_7c.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    *out_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t87 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    t88 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t89 = XI_CALL_AT(-108, (uintptr_t)((struct o_102501e0_v26 *)t88)->f_118, 0x12u, (uintptr_t)0u, (uintptr_t)t86, (uintptr_t)0u, 4u, (uintptr_t)t87, (uintptr_t)5u, (uintptr_t)0u, (uintptr_t)2u);
    t90 = ((void *)(*out_ecx));
    t91 = (*out_edx);
    l_70.f_0 = 1u;
    {
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = l_68.f_0;
        (XI_AT(-116) sqgxZMask(0u, t90, 1u, (uintptr_t *)(*out_eax), (*out_esi), out_ecx, &pnx_callee_esi));
    }
    *out_ebx = l_60.f_0;
    *out_esi = l_68.f_0;
    *out_edi = l_6c.f_0;
    *out_ebp = l_64.f_0;
    return;
L_10280eeb:;
    if (((int32_t)edi) < 0)
    {
        goto L_10280ef3;
    }
    if (((int32_t)ebx) >= 0)
    {
        goto L_10280ef7;
    }
L_10280ef3:;
    ebx = (uint32_t)ecx;
    edi = (uint32_t)eax;
    goto L_10280ef7;
    return;
}

#undef sq_debug_printf
#undef arg_at_1c
#undef arg_at_20
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_do_sqgxZMask(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a11) SqsnScene_do_sqgxZMask((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a12), (a13), (a14), (a15), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
