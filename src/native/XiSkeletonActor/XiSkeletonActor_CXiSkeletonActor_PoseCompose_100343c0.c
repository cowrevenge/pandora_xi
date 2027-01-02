/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100343c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiSkeletonActor_CXiSkeletonActor_PoseCompose_100343c0.h"
#include "KzFQuat_fn_10032fa0_10032fa0.h"
#include "KzObject_GetPos_10027cf0.h"
#include "KzObject_SetScale_10027b30.h"
#include "Matrix_Copy_100279f0.h"
#include "Vec3_MulInPlace_10027310.h"

/* not converted yet: KzObject_fn_10027d10 */
#ifdef XI_JUDGE32
#include "KzObject_fn_10027d10_10027d10.h"
#ifdef XI_STACK
#define KzObject_fn_10027d10(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(KzObject_fn_10027d10)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define KzObject_fn_10027d10(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(KzObject_fn_10027d10)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t KzObject_fn_10027d10(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define KzObject_fn_10027d10(sp, ...) (KzObject_fn_10027d10)(__VA_ARGS__)
#endif
uintptr_t XiSkeletonActor_CXiSkeletonActor_PoseCompose(struct o_100343c0_0 *self, uint32_t arg4, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t arg_0x14, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    struct o_100343c0_v38 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    struct x_menu_conf1 *t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (self->f_4 == 0)
    {
        eax = self->f_4;
        edx = in_edx;
        loc_4 = (uintptr_t)self;
        goto L_10034613;
    }
    t1 = g_1045ec24->f_32;
    if (arg2 == 0u)
    {
        edi = t1;
        loc_4 = t1;
        goto L_10034507;
    }
    edi = t1;
    loc_4 = t1;
    if (arg2 != 1u)
    {
        eax = arg2 - 1u;
        edx = in_edx;
        goto L_10034613;
    }
    if (arg3 != 0xffffffffu)
    {
        g_1045ec28[(int32_t)arg3] = 1u;
    }
    if (arg4 != 0xffffffffu)
    {
        g_1045ec28[(int32_t)arg4] = 1u;
    }
    if (arg_0x14 == 0)
    {
        eax = arg_0x14;
        edx = in_edx;
    }
    else
    {
        eax = arg_0x14;
        edx = in_edx;
        ebx = 0xfffffffeu - (uint32_t)eax;
        esi = (uint32_t)eax + 2u;
    L_1003442a:;
        if ((*((uint8_t *)esi)) != 0xffu)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
            t2 = (uintptr_t)(&((struct o_100347d0_v505 *)g_1045ec20)->a_0[(int32_t)((uint32_t)((int8_t)((uint8_t *)esi)[-2]))]);
            Matrix_Copy((struct o_100279f0_0 *)(&((struct o_100347d0_v505 *)g_1045ec20)->a_0[(int32_t)((uint32_t)((int8_t)((uint32_t)eax)))]), (struct o_100279f0_1 *)t2, out_edx);
            t3 = *((uint8_t *)esi);
            g_1045ec28[(int32_t)((uint32_t)((int8_t)t3))] = 1u;
            edx = (uint32_t)((int8_t)t3);
        }
        if ((uintptr_t)(((unsigned char *)((uint8_t *)esi) + 1 + ((int32_t)((uint32_t)ebx)))) < 2)
        {
            eax = (uintptr_t)(((unsigned char *)((uint8_t *)esi) + 1 + ((int32_t)((uint32_t)ebx))));
            esi = (uintptr_t)(((uint8_t *)esi) + (1));
            goto L_1003442a;
        }
        eax = (uintptr_t)(((unsigned char *)((uint8_t *)esi) + 1 + ((int32_t)((uint32_t)ebx))));
    }
    t4 = (struct x_menu_conf1 *)(&g_1045ec24->p_52);
    arg_0x14 = (uintptr_t)t4;
    if (((int32_t)edi) <= 1)
    {
        goto L_10034613;
    }
    ebx = (uintptr_t)(((struct o_1045f064 *)&g_1045f030.a_0[13]));
    ebp = 1u;
    edi = 0x40u;
L_1003447f:;
    if (g_1045ec28[(int32_t)((uint32_t)ebp)] == 0u)
    {
        t5 = ((struct o_100343c0_v38 *)arg_0x14)->f_0;
        *out_edx = g_1045ec20;
        t6 = g_1045ec20;
        KzObject_SetScale((struct o_10027b30_0 *)((intptr_t)(int32_t)edi + t6), (struct o_1000d950_0 *)(ebx + 28));
        t7 = (*out_edx);
        t8 = (uintptr_t)(((unsigned char *)g_1045ec20 + ((int32_t)edi) * XI_BY(1, 5)));
        ((XI_AT(-28) KzFQuat_fn_10032fa0((struct x_KzFQuat *)ebx, t8, (*out_edx), reg_esi, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        *out_edx = (uint32_t)ebx + 0x10u;
        KzObject_GetPos((struct o_10027cf0_0 *)(((unsigned char *)g_1045ec20 + ((int32_t)edi) * XI_BY(1, 5))), (struct o_10027cf0_1 *)(ebx + 16));
        t9 = (uint32_t)(*out_edx);
        t10 = (uintptr_t)(&((struct o_100347d0_v505 *)g_1045ec20)->a_0[(int32_t)t5]);
        *out_edx = t9;
        ((uint32_t)KzObject_fn_10027d10(-28, (uintptr_t)(((unsigned char *)g_1045ec20 + ((int32_t)edi) * XI_BY(1, 5))), t10, reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
        t11 = (uint32_t)(*out_edx);
        g_1045ec28[(int32_t)((uint32_t)ebp)] = 1u;
        edx = t11;
    }
    t12 = (((struct o_100343c0_v38 *)arg_0x14) + (1));
    arg_0x14 = (uintptr_t)t12;
    if (((int32_t)(((uint32_t)ebp) + 1u)) < ((int32_t)((uint32_t)loc_4)))
    {
        ebx = (uint32_t)ebx + 0x34u;
        ebp = ((uint32_t)ebp) + 1u;
        edi = edi + 0x40u;
        goto L_1003447f;
    }
    eax = (uint32_t)loc_4;
    *out_edx = edx;
    return (uint32_t)eax;
L_10034507:;
    if (arg_0x14 == 0)
    {
        eax = arg_0x14;
        edx = in_edx;
    }
    else
    {
        eax = arg_0x14;
        edx = in_edx;
        ebx = 0xfffffffeu - (uint32_t)eax;
        esi = (uint32_t)eax + 2u;
    L_10034519:;
        if ((*((uint8_t *)esi)) == 0xffu)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
            t13 = (uintptr_t)((r_1045f030 + XI_BY(0x1c, 0x38) + ((int32_t)((uint32_t)((int8_t)((uint32_t)eax)))) * XI_BY(52, 104)));
            t14 = (uintptr_t)((r_1045f030 + XI_BY(0x1c, 0x38) + ((int32_t)((uint32_t)((int8_t)((uint8_t *)esi)[-2]))) * XI_BY(52, 104)));
            *out_eax = t14;
            *out_edx = ((uint32_t)((int8_t)((uint8_t *)esi)[-2])) * 0xdu;
            t15 = ((uint8_t *)esi)[-2];
            t16 = Vec3_MulInPlace((struct o_10003890_v392 *)t14, (struct o_10003890_v392 *)t13);
            t17 = (uint32_t)(*out_edx);
            eax = t16;
            edx = t17;
        }
        if ((uintptr_t)(((unsigned char *)((uint8_t *)esi) + 1 + ((int32_t)((uint32_t)ebx)))) < 2)
        {
            esi = (uintptr_t)(((uint8_t *)esi) + (1));
            goto L_10034519;
        }
    }
    *out_eax = eax;
    t18 = (uint32_t)KzObject_SetScale((struct o_10027b30_0 *)g_1045ec20, (struct o_1000d950_0 *)(((struct o_1045f04c *)&g_1045f030.a_0[7])));
    *out_edx = g_1045ec20;
    t19 = g_1045ec20;
    t20 = (uint32_t)((XI_AT(-28) KzFQuat_fn_10032fa0((struct x_KzFQuat *)(&g_1045f030), t19, (*out_edx), reg_esi, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t21 = (uint32_t)(*out_edx);
    *out_edx = t21;
    KzObject_GetPos((struct o_10027cf0_0 *)g_1045ec20, (struct o_10027cf0_1 *)(((struct o_1045f040 *)&g_1045f030.a_0[4])));
    t22 = (uint32_t)(*out_edx);
    *out_eax = arg1;
    *out_edx = t22;
    t23 = ((uint32_t)KzObject_fn_10027d10(-28, g_1045ec20, arg1, reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
    t24 = (uint32_t)(*out_edx);
    if (((int32_t)edi) <= 1)
    {
        eax = t23;
        edx = t24;
    }
    else
    {
        ebp = (uintptr_t)(&g_1045ec24->p_52);
        arg_0x14 = edi - 1u;
        ebx = (uintptr_t)(((struct o_1045f064 *)&g_1045f030.a_0[13]));
        esi = 0x40u;
    L_100345b1:;
        t25 = ((struct o_100343c0_v38 *)ebp)->f_0;
        KzObject_SetScale((struct o_10027b30_0 *)(((unsigned char *)g_1045ec20 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5))), (struct o_1000d950_0 *)(ebx + 28));
        t26 = (uintptr_t)(((unsigned char *)g_1045ec20 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
        *out_eax = t26;
        t27 = (uint32_t)((XI_AT(-28) KzFQuat_fn_10032fa0((struct x_KzFQuat *)ebx, t26, (*out_edx), reg_esi, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        *out_edx = g_1045ec20;
        t28 = g_1045ec20;
        KzObject_GetPos((struct o_10027cf0_0 *)((intptr_t)(int32_t)((uint32_t)esi) + t28), (struct o_10027cf0_1 *)(ebx + 16));
        t29 = (*out_edx);
        t30 = (uintptr_t)(&((struct o_100347d0_v505 *)g_1045ec20)->a_0[(int32_t)t25]);
        *out_edx = t29;
        ((uint32_t)KzObject_fn_10027d10(-28, (uintptr_t)(((unsigned char *)g_1045ec20 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5))), t30, reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
        t31 = (uint32_t)(*out_edx);
        t32 = ((uint32_t)arg_0x14) - 1u;
        t33 = (uint32_t)arg_0x14;
        arg_0x14 = t32;
        if (t33 != 1u)
        {
            ebx = (uint32_t)ebx + 0x34u;
            ebp = (uintptr_t)((((struct o_100343c0_v38 *)ebp) + (1)));
            esi = ((uint32_t)esi) + 0x40u;
            goto L_100345b1;
        }
        eax = t32;
        edx = t31;
    }
L_10034613:;
    *out_edx = edx;
    return eax;
}

#undef KzObject_fn_10027d10

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_CXiSkeletonActor_PoseCompose(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) XiSkeletonActor_CXiSkeletonActor_PoseCompose((struct o_100343c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
