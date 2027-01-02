/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cce60 */
#define XI_TYPED
#include "Actor_SetCameraFromModelPoints_100cce60.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmDB_SetProjection_10015290.h"
#include "camera_manager_get_current_camera_10015250.h"

void Actor_SetCameraFromModelPoints(struct o_100cce60_t3 **self, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10003710_v59 *)(uintptr_t)(xi_my + (-96)))
#define l_50 (*(struct o_10003710_v59 *)(uintptr_t)(xi_my + (-80)))
#define l_40 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_100013c0_t3 l_80;
    struct o_10005a40_v6146 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6146 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_10005a40_v6653 l_68;
    struct o_10005a40_v6653 l_64;
    struct o_10003710_v59 l_60;
    struct o_10003710_v59 l_50;
    struct x_YmKeyFrame l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d19;
    double d20;
    struct o_100cce60_t3 *t1;
    struct o_1003c970_v77 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_1003c970_v53 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    struct o_1003c970_v94 *t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    struct o_100cce60_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_100cce60_t3 *t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_6c.f_0 = in_esi;
    *out_eax = (uintptr_t)(*self);
    t1 = *self;
    t2 = XI_CALL_AT(-108, (uintptr_t)t1->f_154, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    if (t2 != 0)
    {
        l_70.f_0 = (uintptr_t)(&l_60);
        l_74.f_0 = 0x17u;
        XI_CALL_AT(-108, (uintptr_t)(*self)->f_1c4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)0x17u, (uintptr_t)(&l_60));
        l_70.f_0 = (uintptr_t)(&l_50);
        l_74.f_0 = 0x18u;
        *out_eax = (uintptr_t)(&l_50);
        *out_edx = (uintptr_t)(*self);
        t3 = *self;
        t4 = XI_CALL_AT(-108, (uintptr_t)t3->f_1c4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)0x18u, (uintptr_t)(&l_50));
        t5 = (*out_edx);
        {
            pnx_callee_eax = (*out_eax);
            (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), pnx_callee_eax);
        }
        l_70.f_0 = (uintptr_t)(&l_40);
        l_74.f_0 = 0x1cu;
        *out_eax = (uintptr_t)(&l_40);
        *out_edx = (uintptr_t)(*self);
        t6 = *self;
        t7 = XI_CALL_AT(-108, (uintptr_t)t6->f_1d0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)0x1cu, (uintptr_t)(&l_40));
        t8 = (uint32_t)(*out_ecx);
        t9 = (*out_edx);
        t10 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_1003c970_v77 *)pnx_callee_eax));
        l_70.f_0 = (uintptr_t)(&l_60);
        l_74.f_0 = (uintptr_t)(&t10->a_8c[0]);
        *out_ecx = (uintptr_t)(&l_60);
        *out_edx = (uintptr_t)(&t10->a_8c[0]);
        t11 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&t10->a_8c[0]), (struct o_10026eb0_1 *)(&l_60), &pnx_callee_eax, out_edx);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        t10->f_88 = (uint8_t)1u;
        *out_edx = t13;
        t14 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_1003c970_v53 *)pnx_callee_eax));
        t15 = (*out_edx);
        l_78.f_0 = (uintptr_t)(&l_50);
        l_7c.f_0 = (uintptr_t)(&t14->a_98[0]);
        *out_eax = (uintptr_t)(&l_50);
        *out_ecx = (uintptr_t)(&t14->a_98[0]);
        *out_edx = t15;
        t16 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&t14->a_98[0]), (struct o_10026eb0_1 *)(&l_50), &pnx_callee_eax, out_edx);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        t14->f_89 = (uint8_t)1u;
        d19 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_40.p_8)->f_0) * ((double)g_10329ce8)) * ((double)g_1032a840)));
        l_68.f_0 = (float)((float)d19);
        d20 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_40.f_14)->f_0) * ((double)g_10331390)));
        l_64.f_0 = (float)((float)d20);
        *out_ecx = t17;
        t21 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_1003c970_v94 *)pnx_callee_eax));
        t22 = (*out_ecx);
        t23 = *(uint32_t *)&l_68.f_0;
        t21->f_8a = (uint8_t)1u;
        t21->f_a4 = t23;
        t24 = *(uint32_t *)&l_64.f_0;
        l_80.f_0 = (uint32_t)t24;
        *out_eax = t24;
        *out_edx = t23;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t25 = (YmDB_SetProjection(t24, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t26 = (uint32_t)(*out_edx);
        MathVector_Nop();
    }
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define Actor_SetCameraFromModelPoints(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a2) Actor_SetCameraFromModelPoints((struct o_100cce60_t3 **)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
