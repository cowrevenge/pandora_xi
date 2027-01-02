/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10189490 */
#define XI_TYPED
#include "Env_BlendKeys_10189490.h"
#include "BoneShadow_FromQuat_10032fe0.h"
#include "Env_LerpKeyValues_101898e0.h"
#include "KzFQuat_SetQuatFromVector_10033360.h"
#include "KzFQuat_fn_10032a70_10032a70.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Quat_SetIdentityChained_10032a40.h"
#include "XiWorldEnv_Combine_10189980.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void Env_BlendKeys(struct o_10189490_0 *self, struct o_10189490_1 *arg1, struct o_10189490_1 *arg2, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-112)))
#define l_60 (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-96)))
#define l_50 (*(struct o_10189490_v59 *)(uintptr_t)(xi_my + (-80)))
#else
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6146 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_100c63d0_v5265 l_70;
    struct o_100c63d0_v5265 l_60;
    struct o_10189490_v59 l_50;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d19;
    double d23;
    double d27;
    double d40;
    double d44;
    double d48;
    uint32_t eax;
    uintptr_t edx = (*out_edx);
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t41;
    uintptr_t t42;
    uint32_t t43;
    uint32_t t45;
    uintptr_t t46;
    uint32_t t47;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_78.f_0 = in_ebx;
    l_7c.f_0 = in_ebp;
    l_80.f_0 = in_esi;
    l_84.f_0 = in_edi;
    l_88.f_0 = arg3;
    l_8c.f_0 = (uintptr_t)(&arg2->p_c);
    t1 = (((arg1->f_0 | arg2->f_0) ^ self->f_0_4) & 1u) ^ self->f_0_4;
    self->f_0_4 = t1;
    l_90.f_0 = (uintptr_t)(&arg1->p_c);
    *out_eax = (uintptr_t)(&arg1->p_c);
    t2 = (uint32_t)((uint32_t)((XI_AT(-148) Env_LerpKeyValues((struct o_101898e0_0 *)(&self->p_c), (struct o_101898e0_1 *)(&arg1->p_c), (uintptr_t)(&arg2->p_c), arg3, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_ebx, out_edx)), 0u));
    l_88.f_0 = arg3;
    l_8c.f_0 = (uintptr_t)(&arg2->p_2c);
    l_90.f_0 = (uintptr_t)(&arg1->p_2c);
    *out_edx = (uintptr_t)(&arg1->p_2c);
    t3 = (uint32_t)((uint32_t)((XI_AT(-148) Env_LerpKeyValues((struct o_101898e0_0 *)(&self->p_2c), (struct o_101898e0_1 *)(&arg1->p_2c), (uintptr_t)(&arg2->p_2c), arg3, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_ebx, out_edx)), 0u));
    t4 = (*out_edx);
    if (!(self->f_0_1 & 1u))
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        t5 = (uint32_t)((int8_t)arg2->f_30);
        l_74.f_0 = t5;
        l_70.f_0 = (float)((float)((double)((float)((double)((int32_t)t5)))));
        t6 = (uint32_t)((int8_t)arg2->f_31);
        l_74.f_0 = t6;
        l_88.f_0 = (uintptr_t)(&l_70);
        t7 = (uint32_t)((int8_t)arg2->f_32);
        l_74.f_0 = t7;
        ((struct o_10005a40_v6653 *)&l_70.p_4)->f_0 = (float)((float)((double)((float)((double)((int32_t)t6)))));
        ((struct o_10005a40_v6653 *)&l_70.p_8)->f_0 = (float)((float)((double)((float)((double)((int32_t)t7)))));
        (YmCameraManager_fn_100274b0((struct o_10003890_v392 *)(&l_70), (uintptr_t)(&l_70), 0u, pnx_st, pnx_top, 0u), 0u);
        t8 = (uint32_t)((int8_t)arg1->f_30);
        l_74.f_0 = t8;
        l_60.f_0 = (float)((float)((double)((float)((double)((int32_t)t8)))));
        t9 = (uint32_t)((int8_t)arg1->f_31);
        l_74.f_0 = t9;
        l_8c.f_0 = (uintptr_t)(&l_60);
        t10 = (uint32_t)((int8_t)arg1->f_32);
        l_74.f_0 = t10;
        ((struct o_10005a40_v6653 *)&l_60.p_4)->f_0 = (float)((float)((double)((float)((double)((int32_t)t9)))));
        ((struct o_10005a40_v6653 *)&l_60.p_8)->f_0 = (float)((float)((double)((float)((double)((int32_t)t10)))));
        *out_edx = t9;
        (YmCameraManager_fn_100274b0((struct o_10003890_v392 *)(&l_60), t10, 0u, pnx_st, pnx_top, 0u), 0u);
        t11 = (uint32_t)(*out_edx);
        (Quat_SetIdentityChained((struct o_10003710_v59 *)(&l_50), out_eax, out_edx), (*out_eax));
        l_88.f_0 = arg3;
        l_8c.f_0 = (uintptr_t)(&l_60);
        l_90.f_0 = (uintptr_t)(&l_70);
        *out_edx = (uintptr_t)(&l_60);
        ((XI_AT(-148) KzFQuat_SetQuatFromVector(0u, (struct o_10032a80_0 *)(&l_50), (uintptr_t)(&l_70), (uintptr_t)(&l_60), arg3, in_esi, in_fswx, in_ebx, in_edi, (struct o_10032a80_0 *)in_esi, (uintptr_t)(&l_70), (uintptr_t)(&l_60), arg3, pnx_st, pnx_top, 0u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u)), (uint32_t)(*out_eax));
        t12 = (uint32_t)(*out_edx);
        *out_edx = t12;
        t13 = (uint32_t)(MathVector_ReturnThis((uintptr_t)(((struct o_10034330_v9 *)&l_50.a_0[4])), out_eax), (*out_eax));
        t14 = (uint32_t)(*out_edx);
        l_88.f_0 = (uintptr_t)(((struct o_10034330_v9 *)&l_50.a_0[4]));
        t15 = (BoneShadow_FromQuat((struct o_10032a80_0 *)(&l_50), (struct o_10032fe0_1 *)(((struct o_10034330_v9 *)&l_50.a_0[4])), pnx_st, pnx_top, 0u), 0u);
        l_88.f_0 = (uintptr_t)(&l_70);
        *out_edx = (uintptr_t)(&l_70);
        t16 = (uint32_t)(XI_AT(-140) KzObject_SetPosFromVec((struct o_100235c0_2 *)(((struct o_10034330_v9 *)&l_50.a_0[4])), (struct o_10003890_v392 *)(&l_70), in_edi, edx, in_esi, out_eax, out_edx));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        *out_ecx = t17;
        *out_edx = t18;
        d19 = xi_fr(pnx_fcw, ((double)l_70.f_0) * ((double)g_1032a34c));
        xi_fpush(pnx_st, pnx_top, d19);
        t20 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t21 = (*out_ecx);
        t22 = (uint32_t)(*out_edx);
        d23 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_70.p_4)->f_0) * ((double)g_1032a34c));
        self->f_30 = (uint8_t)((uint8_t)t20);
        *out_ecx = t21;
        *out_edx = t22;
        xi_fpush(pnx_st, pnx_top, d23);
        t24 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t25 = (*out_ecx);
        t26 = (uint32_t)(*out_edx);
        d27 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_70.p_8)->f_0) * ((double)g_1032a34c));
        self->f_31 = (uint8_t)((uint8_t)t24);
        xi_fpush(pnx_st, pnx_top, d27);
        t28 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        self->f_32 = (uint8_t)((uint8_t)t28);
        t29 = (uint32_t)((int8_t)arg2->f_10);
        l_74.f_0 = t29;
        l_70.f_0 = (float)((float)((double)((float)((double)((int32_t)t29)))));
        t30 = (uint32_t)((int8_t)arg2->f_11);
        l_74.f_0 = t30;
        l_88.f_0 = (uintptr_t)(&l_70);
        t31 = (uint32_t)((int8_t)arg2->f_12);
        l_74.f_0 = t31;
        ((struct o_10005a40_v6653 *)&l_70.p_4)->f_0 = (float)((float)((double)((float)((double)((int32_t)t30)))));
        ((struct o_10005a40_v6653 *)&l_70.p_8)->f_0 = (float)((float)((double)((float)((double)((int32_t)t31)))));
        (YmCameraManager_fn_100274b0((struct o_10003890_v392 *)(&l_70), (uintptr_t)(&l_70), 0u, pnx_st, pnx_top, 0u), 0u);
        t32 = (uint32_t)((int8_t)arg1->f_10);
        l_74.f_0 = t32;
        l_60.f_0 = (float)((float)((double)((float)((double)((int32_t)t32)))));
        t33 = (uint32_t)((int8_t)arg1->f_11);
        l_74.f_0 = t33;
        t34 = (uint32_t)((int8_t)arg1->f_12);
        l_74.f_0 = t34;
        l_8c.f_0 = (uintptr_t)(&l_60);
        ((struct o_10005a40_v6653 *)&l_60.p_4)->f_0 = (float)((float)((double)((float)((double)((int32_t)t33)))));
        ((struct o_10005a40_v6653 *)&l_60.p_8)->f_0 = (float)((float)((double)((float)((double)((int32_t)t34)))));
        (YmCameraManager_fn_100274b0((struct o_10003890_v392 *)(&l_60), t34, 0u, pnx_st, pnx_top, 0u), 0u);
        l_88.f_0 = arg3;
        l_8c.f_0 = (uintptr_t)(&l_60);
        l_90.f_0 = (uintptr_t)(&l_70);
        *out_eax = (uintptr_t)(&l_60);
        t35 = ((XI_AT(-148) KzFQuat_SetQuatFromVector(0u, (struct o_10032a80_0 *)(&l_50), (uintptr_t)(&l_70), (uintptr_t)(&l_60), arg3, in_esi, in_fswx, in_ebx, in_edi, (struct o_10032a80_0 *)in_esi, (uintptr_t)(&l_70), (uintptr_t)(&l_60), arg3, pnx_st, pnx_top, 0u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u)), (uint32_t)(*out_eax));
        l_88.f_0 = (uintptr_t)(((struct o_10034330_v9 *)&l_50.a_0[4]));
        *out_edx = (uintptr_t)(((struct o_10034330_v9 *)&l_50.a_0[4]));
        (BoneShadow_FromQuat((struct o_10032a80_0 *)(&l_50), (struct o_10032fe0_1 *)(((struct o_10034330_v9 *)&l_50.a_0[4])), pnx_st, pnx_top, 0u), 0u);
        t36 = (*out_edx);
        l_88.f_0 = (uintptr_t)(&l_70);
        *out_eax = (uintptr_t)(&l_70);
        *out_edx = t36;
        t37 = (uint32_t)(XI_AT(-140) KzObject_SetPosFromVec((struct o_100235c0_2 *)(((struct o_10034330_v9 *)&l_50.a_0[4])), (struct o_10003890_v392 *)(&l_70), in_edi, edx, in_esi, out_eax, out_edx));
        t38 = (*out_ecx);
        t39 = (*out_edx);
        *out_ecx = t38;
        *out_edx = t39;
        d40 = xi_fr(pnx_fcw, ((double)l_70.f_0) * ((double)g_1032a34c));
        xi_fpush(pnx_st, pnx_top, d40);
        t41 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t42 = (*out_ecx);
        t43 = (uint32_t)(*out_edx);
        d44 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_70.p_4)->f_0) * ((double)g_1032a34c));
        self->f_10 = (uint8_t)((uint8_t)t41);
        *out_ecx = t42;
        *out_edx = t43;
        xi_fpush(pnx_st, pnx_top, d44);
        t45 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t46 = (*out_ecx);
        t47 = (uint32_t)(*out_edx);
        d48 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_70.p_8)->f_0) * ((double)g_1032a34c));
        self->f_11 = (uint8_t)((uint8_t)t45);
        *out_edx = t47;
        xi_fpush(pnx_st, pnx_top, d48);
        t49 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t50 = (*out_edx);
        self->f_12 = (uint8_t)((uint8_t)t49);
        *out_edx = t50;
        t51 = (MathVector_Nop(), 0u);
        t52 = (*out_edx);
        *out_edx = t52;
        t53 = (KzFQuat_fn_10032a70(), 0u);
        t54 = (*out_edx);
        eax = t53;
        edx = t54;
    }
    if (((uintptr_t)(&self->p_4c)) != 0)
    {
        if (((uintptr_t)(&arg1->p_4c)) != 0)
        {
            if (((uintptr_t)(&arg2->p_4c)) != 0)
            {
                l_88.f_0 = arg3;
                l_8c.f_0 = (uintptr_t)(&arg2->p_4c);
                l_90.f_0 = (uintptr_t)(&arg1->p_4c);
                ((XI_AT(-148) XiWorldEnv_Combine((uintptr_t)(&self->p_4c), (uintptr_t)(&arg1->p_4c), (struct o_10189980_1 *)(&arg2->p_4c), arg3, in_ebp, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebx, out_ecx, out_edx)), (uint32_t)(*out_eax));
            }
        }
    }
    return;
}

#undef free_ftol_10311c6c
#undef l_50
#undef l_60
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90

/* the judge's shim includes this file and calls it with 32-bit words */
#define Env_BlendKeys(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) Env_BlendKeys((struct o_10189490_0 *)(uintptr_t)(a0), (struct o_10189490_1 *)(uintptr_t)(a1), (struct o_10189490_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
