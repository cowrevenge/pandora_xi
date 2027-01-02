/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10034620 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Skel_LoadBoneRotTrans_10034620.h"
#include "KzFQuat_KzFQuat_mul_10032b50.h"
#include "KzFQuat_KzFQuat_normalize_10032da0.h"
#include "KzFQuat_fn_10032a70_10032a70.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Quat_SetIdentityChained_10032a40.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"

void Skel_LoadBoneRotTrans(struct o_1000be50_v51 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(uint32_t *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_n21868 *)(uintptr_t)(xi_my + (-96)))
#define l_50 (*(struct o_1001b990_1 *)(uintptr_t)(xi_my + (-80)))
#define l_40 (*(struct o_10003890_v407 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    uint32_t l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_n21868 l_60;
    struct o_1001b990_1 l_50;
    struct o_10003890_v407 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = in_esi;
    double d16;
    double d17;
    double d18;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_70;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10034620_v28 *t6;
    struct o_1001b990_1 *t7;
    uintptr_t t8;
    uintptr_t t9;
    l_74.f_0 = in_ebx;
    l_78.f_0 = in_esi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (Quat_SetIdentityChained((struct o_10003710_v59 *)(&l_60), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t1 = (*out_edx);
    if (self->f_4 == 0)
    {
        eax = self->f_4;
        edx = t1;
        ebp = in_ebp;
        edi = in_edi;
    }
    else
    {
        edx = t1;
        t2 = g_1045ec24->f_32;
        l_70 = t2;
        if (((int32_t)g_1045ec24->f_32) <= 0)
        {
            eax = t2;
            ebp = in_ebp;
            edi = in_edi;
        }
        else
        {
            ecx = (uintptr_t)g_1045ec24;
            loc_70 = t2;
            l_7c.f_0 = in_ebp;
            l_80.f_0 = in_edi;
            ebx = 0u;
            edi = (uint32_t)ecx + 0x3au;
        L_1003465a:;
            t3 = ((struct o_10034620_v21 *)edi)[-1].f_1a;
            l_60.f_0 = t3;
            *(&l_60.a_4[0]) = ((struct o_10034620_v21 *)edi)->f_0;
            t4 = ((struct o_10034620_v21 *)edi)->f_4;
            *(&l_60.a_4[1]) = t4;
            t5 = ((struct o_10034620_v21 *)edi)->f_8;
            *(&l_60.a_4[2]) = t5;
            l_84.f_0 = (uintptr_t)(&l_60);
            l_88.f_0 = (uintptr_t)(&l_50);
            t6 = (struct o_10034620_v28 *)((r_1045f030 + ((int32_t)ebx) * XI_BY(52, 104)));
            *out_eax = (uintptr_t)(&l_50);
            t7 = ((struct o_1001b990_1 *)(XI_AT(-140) KzFQuat_KzFQuat_mul((struct o_10032a80_0 *)t6, &l_50, (struct o_10032b50_2 *)(&l_60), reg_esi, pnx_st, pnx_top, pnx_fcw)));
            t6->f_0 = t7->f_0;
            t8 = t7->f_4;
            t6->f_4 = t8;
            t9 = t7->f_8;
            t6->f_8 = t9;
            t10 = t7->f_c;
            t6->f_c = t10;
            *out_eax = t10;
            *out_edx = t9;
            KzFQuat_fn_10032a70();
            t11 = 0u;
            t12 = (*out_edx);
            KzFQuat_KzFQuat_normalize((struct o_10032a80_0 *)t6, 0u, pnx_st, pnx_top, pnx_fcw);
            t13 = ((struct o_10034620_v21 *)edi)->f_c;
            l_6c.f_0 = (uint32_t)t13;
            t14 = ((struct o_10034620_v21 *)edi)->f_10;
            l_68.f_0 = (uint32_t)t14;
            t15 = ((struct o_10034620_v21 *)edi)->f_14;
            l_64.f_0 = (uint32_t)t15;
            d16 = xi_fr(pnx_fcw, cow_bits2f((uint32_t)t13) + ((double)(*(float *)(r_1045f030 + XI_BY(0x10, 0x20) + ((int32_t)ebx) * XI_BY(52, 104)))));
            *(float *)(r_1045f030 + XI_BY(0x10, 0x20) + ((int32_t)ebx) * XI_BY(52, 104)) = (float)((float)d16);
            d17 = xi_fr(pnx_fcw, cow_bits2f((uint32_t)t14) + ((double)(*(float *)(r_1045f030 + XI_BY(0x14, 0x28) + ((int32_t)ebx) * XI_BY(52, 104)))));
            *(float *)(r_1045f030 + XI_BY(0x14, 0x28) + ((int32_t)ebx) * XI_BY(52, 104)) = (float)((float)d17);
            d18 = xi_fr(pnx_fcw, cow_bits2f((uint32_t)t15) + ((double)(*(float *)(r_1045f030 + XI_BY(0x18, 0x30) + ((int32_t)ebx) * XI_BY(52, 104)))));
            *(float *)(r_1045f030 + XI_BY(0x18, 0x30) + ((int32_t)ebx) * XI_BY(52, 104)) = (float)((float)d18);
            if (ebx != 0u)
            {
                edx = t14;
            }
            else
            {
                edx = t14;
                *out_edx = (uint32_t)edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t19 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
                }
                t20 = (uint32_t)(*out_edx);
                *out_edx = t20;
                t21 = matrix44_set_identity(&l_40);
                t22 = (uint32_t)(*out_edx);
                l_84.f_0 = 0x4096cbe4u;
                *out_edx = t22;
                t23 = (XI_AT(-136) matrix44_rotate_y((void *)(&l_40), xi_as_f32(0x4096cbe4u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
                t24 = (uint32_t)(*out_edx);
                l_84.f_0 = (uintptr_t)(((struct o_1045f040 *)&g_1045f030.a_0[4]));
                *out_edx = t24;
                t25 = (uint32_t)(XI_AT(-136) KzObject_SetPosFromVec((struct o_100235c0_2 *)(&l_40), (struct o_10003890_v392 *)(((struct o_1045f040 *)&g_1045f030.a_0[4])), (*out_edi), (*out_edx), reg_esi, &pnx_callee_eax, out_edx));
                t26 = (*out_edx);
                *out_edx = t26;
                MathVector_Nop();
                t27 = (*out_edx);
                edx = t27;
            }
            if (((int32_t)(ebx + 1u)) < ((int32_t)l_70))
            {
                ebx = ebx + 1u;
                edi = (uintptr_t)((((struct o_10034620_v21 *)edi) + (1)));
                goto L_1003465a;
            }
            eax = l_70;
            ebp = l_7c.f_0;
            edi = l_80.f_0;
        }
    }
    KzFQuat_fn_10032a70();
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}

#undef l_40
#undef l_50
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
#define Skel_LoadBoneRotTrans(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a6) Skel_LoadBoneRotTrans((struct o_1000be50_v51 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
