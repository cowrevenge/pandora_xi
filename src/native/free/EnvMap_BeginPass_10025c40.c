/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10025c40 */
#define XI_TYPED
#include "EnvMap_BeginPass_10025c40.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "TexRef_SetTexture_10075960.h"
#include "matrix44_set_identity_100279b0.h"

/* not converted yet: Mat4_PreMultiply */
#ifdef XI_JUDGE32
#include "Mat4_PreMultiply_10027e90.h"
#ifdef XI_STACK
#define Mat4_PreMultiply(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(Mat4_PreMultiply)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define Mat4_PreMultiply(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(Mat4_PreMultiply)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t Mat4_PreMultiply(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *);
#define Mat4_PreMultiply(sp, ...) (Mat4_PreMultiply)(__VA_ARGS__)
#endif
uintptr_t EnvMap_BeginPass(struct o_10025330_1 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_n21844 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_n21844 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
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
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (g_10456e88 != 0)
    {
        ecx = g_10456e88;
        goto L_10025c67;
    }
    eax = t1;
    edx = t2;
    *out_eax = (uint32_t)eax;
    MathVector_Nop();
    t3 = 0u;
    return t3 & 0xffffff00u;
L_10025c67:;
    g_10456e80 = arg1->f_0;
    t4 = arg1->f_4;
    g_10456e84 = t4;
    g_10456e7c = arg2;
    if ((*((struct o_10025c40_v15 **)ecx)) == 0)
    {
        edx = arg2;
    }
    else
    {
        eax = (uintptr_t)(*((struct o_10025c40_v15 **)ecx));
        l_44.f_0 = 0u;
        *out_edx = arg2;
        (XI_AT(-72) TexRef_SetTexture(&((struct o_10025c40_v15 *)eax)->f_30, 0u));
        t5 = (*out_edx);
        edx = t5;
    }
    l_44.f_0 = 8u;
    l_48.f_0 = 0x19u;
    t6 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_4c.f_0 = t6;
    XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t6)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t6)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t6, (uintptr_t)0x19u, (uintptr_t)8u);
    l_44.f_0 = 0u;
    l_48.f_0 = 0xeu;
    t7 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_4c.f_0 = t7;
    XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t7)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t7)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t7, (uintptr_t)0xeu, (uintptr_t)0u);
    l_44.f_0 = 1u;
    l_48.f_0 = 0xdu;
    l_4c.f_0 = 0u;
    t8 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_50.f_0 = t8;
    XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t8)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t8)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t8, (uintptr_t)0u, (uintptr_t)0xdu, (uintptr_t)1u);
    l_44.f_0 = 1u;
    l_48.f_0 = 0xeu;
    l_4c.f_0 = 0u;
    t9 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_50.f_0 = t9;
    XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t9)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t9)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t9, (uintptr_t)0u, (uintptr_t)0xeu, (uintptr_t)1u);
    if (((struct o_10002bc0_v2 *)g_103d3cb8)->f_5c != 0u)
    {
        eax = ((struct o_10002bc0_v2 *)g_103d3cb8)->f_5c;
        edx = g_103d3cb8;
    }
    else
    {
        edx = g_103d3cb8;
        if (g_10456a74 != 0u)
        {
            eax = g_10456a74;
        }
        else
        {
            l_44.f_0 = 7u;
            l_48.f_0 = 0x80u;
            t10 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_4c.f_0 = t10;
            *out_eax = t10;
            *out_edx = edx;
            t11 = XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t10)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t10)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t10, (uintptr_t)0x80u, (uintptr_t)7u);
            t12 = (*out_edx);
            eax = t11;
            edx = t12;
        }
    }
    matrix44_set_identity((struct o_10003890_v407 *)(&l_40));
    l_44.f_0 = arg3;
    ((struct o_100013c0_t3 *)&l_40.f_30)->f_0 = g_10456e74;
    *(&l_40.f_34) = g_10456e78;
    ((uint32_t)Mat4_PreMultiply(-72, (uintptr_t)(&l_40), arg3, reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_edx));
    l_44.f_0 = 0u;
    l_48.f_0 = 0x89u;
    t13 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_4c.f_0 = t13;
    XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t13)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t13)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t13, (uintptr_t)0x89u, (uintptr_t)0u);
    l_44.f_0 = 1u;
    l_48.f_0 = 0x1bu;
    t14 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_4c.f_0 = t14;
    XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t14)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t14)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t14, (uintptr_t)0x1bu, (uintptr_t)1u);
    l_44.f_0 = 5u;
    l_48.f_0 = 0x13u;
    t15 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_4c.f_0 = t15;
    XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t15)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t15)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t15, (uintptr_t)0x13u, (uintptr_t)5u);
    l_44.f_0 = 2u;
    l_48.f_0 = 0x14u;
    t16 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_4c.f_0 = t16;
    XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t16)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t16)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t16, (uintptr_t)0x14u, (uintptr_t)2u);
    l_44.f_0 = (uintptr_t)(&l_40);
    l_48.f_0 = 0x10u;
    t17 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_4c.f_0 = t17;
    *out_edx = (uintptr_t)(&l_40);
    XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t17, (uintptr_t)0x10u, (uintptr_t)(&l_40));
    t18 = (*out_edx);
    l_44.f_0 = 2u;
    l_48.f_0 = 0x18u;
    l_4c.f_0 = 0u;
    t19 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_50.f_0 = t19;
    XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t19)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t19)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t19, (uintptr_t)0u, (uintptr_t)0x18u, (uintptr_t)2u);
    l_44.f_0 = 0x10000u;
    l_48.f_0 = 0xbu;
    l_4c.f_0 = 0u;
    t20 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_50.f_0 = t20;
    XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t20)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t20)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t20, (uintptr_t)0u, (uintptr_t)0xbu, (uintptr_t)0x10000u);
    l_44.f_0 = 5u;
    l_48.f_0 = 1u;
    l_4c.f_0 = 0u;
    t21 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_50.f_0 = t21;
    XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t21)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t21)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t21, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)5u);
    l_44.f_0 = 2u;
    l_48.f_0 = 2u;
    l_4c.f_0 = 0u;
    t22 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_50.f_0 = t22;
    XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t22)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t22)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t22, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)2u);
    l_44.f_0 = 0u;
    l_48.f_0 = 3u;
    l_4c.f_0 = 0u;
    t23 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_50.f_0 = t23;
    XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t23, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)0u);
    l_44.f_0 = 5u;
    l_48.f_0 = 4u;
    l_4c.f_0 = 0u;
    t24 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_50.f_0 = t24;
    XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t24)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t24)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t24, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)5u);
    l_44.f_0 = 2u;
    l_48.f_0 = 5u;
    l_4c.f_0 = 0u;
    t25 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_50.f_0 = t25;
    XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t25)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t25)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t25, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)2u);
    l_44.f_0 = 0u;
    l_48.f_0 = 6u;
    l_4c.f_0 = 0u;
    t26 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_50.f_0 = t26;
    XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t26)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t26)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t26, (uintptr_t)0u, (uintptr_t)6u, (uintptr_t)0u);
    l_44.f_0 = 5u;
    l_48.f_0 = 1u;
    l_4c.f_0 = 1u;
    t27 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_50.f_0 = t27;
    XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t27)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t27)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t27, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)5u);
    l_44.f_0 = 1u;
    l_48.f_0 = 2u;
    l_4c.f_0 = 1u;
    t28 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_50.f_0 = t28;
    XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t28)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t28)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t28, (uintptr_t)1u, (uintptr_t)2u, (uintptr_t)1u);
    l_44.f_0 = 3u;
    l_48.f_0 = 3u;
    l_4c.f_0 = 1u;
    t29 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_50.f_0 = t29;
    XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t29)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t29)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t29, (uintptr_t)1u, (uintptr_t)3u, (uintptr_t)3u);
    l_44.f_0 = 5u;
    l_48.f_0 = 4u;
    l_4c.f_0 = 1u;
    t30 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_50.f_0 = t30;
    XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t30)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t30)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t30, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)5u);
    l_44.f_0 = 1u;
    l_48.f_0 = 5u;
    l_4c.f_0 = 1u;
    t31 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_50.f_0 = t31;
    XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t31)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t31)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t31, (uintptr_t)1u, (uintptr_t)5u, (uintptr_t)1u);
    l_44.f_0 = 3u;
    l_48.f_0 = 6u;
    l_4c.f_0 = 1u;
    t32 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_50.f_0 = t32;
    XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t32)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t32)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t32, (uintptr_t)1u, (uintptr_t)6u, (uintptr_t)3u);
    l_44.f_0 = 1u;
    l_48.f_0 = 1u;
    l_4c.f_0 = 2u;
    t33 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_50.f_0 = t33;
    XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t33, (uintptr_t)2u, (uintptr_t)1u, (uintptr_t)1u);
    l_44.f_0 = 1u;
    l_48.f_0 = 4u;
    l_4c.f_0 = 2u;
    t34 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_50.f_0 = t34;
    XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t34)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t34)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t34, (uintptr_t)2u, (uintptr_t)4u, (uintptr_t)1u);
    l_44.f_0 = g_10456e8c;
    l_48.f_0 = 0x3cu;
    t35 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_4c.f_0 = t35;
    *out_eax = t35;
    *out_edx = g_10456e8c;
    t36 = g_10456e8c;
    t37 = XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t35, (uintptr_t)0x3cu, (uintptr_t)t36);
    t38 = (*out_edx);
    MathVector_Nop();
    t39 = 0u;
    return (t39 & 0xffffff00u) | 1u;
}

#undef Mat4_PreMultiply
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50

/* the judge's shim includes this file and calls it with 32-bit words */
#define EnvMap_BeginPass(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) EnvMap_BeginPass((struct o_10025330_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
