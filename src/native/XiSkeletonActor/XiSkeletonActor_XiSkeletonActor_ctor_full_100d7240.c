/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d7240 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_ctor_full_100d7240.h"
#include "CXiSkeletonActor_Constructor_1Arg_100c52a0.h"
#include "CXiSkeletonActor_Init_100c5d60.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"
#include "XiSkeletonActor2_clear_look_state_100d73e0.h"
#include "fn_10026e90_10026e90.h"
#include "send_0x00C_gameok_10093db0.h"

uintptr_t XiSkeletonActor_XiSkeletonActor_ctor_full(uintptr_t self, uintptr_t arg1, struct o_100d7240_2 *arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = ((XI_AT(-12) CXiSkeletonActor_Constructor_1Arg((struct o_100c52a0_0 *)self, 0u, reg_ebp, reg_ebx, reg_edi, (struct o_100c52a0_5 *)reg_esi, in_fswx, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = ((struct o_100d7240_0 *)self)->f_88;
    ((struct o_100d7240_0 *)self)->f_0 = (struct o_100d4560_v312 *)c_103313e8;
    ((struct o_100d7240_0 *)self)->f_88 = (uint32_t)((uint32_t)t2 | 8u);
    ((XI_AT(-8) CXiSkeletonActor_Init(0u, (struct o_100c5d60_1 *)self, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, reg_edi, (struct o_100c5d60_1 *)reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    ((struct o_100d7240_0 *)self)->f_a4 = arg3;
    if (arg2->f_a0 != 0)
    {
        edx = (uintptr_t)arg2->f_a0;
        goto L_100d7320;
    }
    edx = (uintptr_t)arg2->f_a0;
    if (((int32_t)arg3) < 37)
    {
        goto L_100d729f;
    }
    if (((int32_t)arg3) > 52)
    {
        goto L_100d729f;
    }
    ErrorReport_NoOpVarargsB();
    return self;
L_100d729f:;
    if (((int32_t)arg3) < 5)
    {
        goto L_100d72bc;
    }
    if (((int32_t)arg3) > 36)
    {
        goto L_100d72bc;
    }
    ErrorReport_NoOpVarargsB();
    return self;
L_100d72bc:;
    if (((int32_t)arg3) < 61)
    {
        goto L_100d72d9;
    }
    if (((int32_t)arg3) > 81)
    {
        goto L_100d72d9;
    }
    ErrorReport_NoOpVarargsB();
    return self;
L_100d72d9:;
    if (((int32_t)arg3) < 82)
    {
        goto L_100d72f3;
    }
    if ((arg3 != 0x52u) && ((((int32_t)((uint32_t)arg3 - 0x52u)) < 0) == ((((uint32_t)arg3 ^ 0x52u) & ((uint32_t)arg3 ^ ((uint32_t)arg3 - 0x52u))) >> 0x1fu)))
    {
        goto L_100d72f3;
    }
    ErrorReport_NoOpVarargsB();
    return self;
L_100d72f3:;
    if (((int32_t)arg3) < 83)
    {
        goto L_100d730d;
    }
    if ((arg3 != 0x53u) && ((((int32_t)((uint32_t)arg3 - 0x53u)) < 0) == ((((uint32_t)arg3 ^ 0x53u) & ((uint32_t)arg3 ^ ((uint32_t)arg3 - 0x53u))) >> 0x1fu)))
    {
        goto L_100d730d;
    }
    ErrorReport_NoOpVarargsB();
    return self;
L_100d730d:;
    ErrorReport_NoOpVarargsB();
    return self;
L_100d7320:;
    if (((int32_t)arg3) < 83)
    {
        goto L_100d732e;
    }
    if ((arg3 != 0x53u) && ((((int32_t)((uint32_t)arg3 - 0x53u)) < 0) == ((((uint32_t)arg3 ^ 0x53u) & ((uint32_t)arg3 ^ ((uint32_t)arg3 - 0x53u))) >> 0x1fu)))
    {
        goto L_100d732e;
    }
    ecx = (uint32_t)arg3 - 0x48u;
L_100d7358:;
    *(struct o_100d4560_v312 **)((unsigned char *)self + XI_BY(0x768, 0xed0) + ((int32_t)ecx) * XI_BY(4, 8)) = (struct o_100d4560_v312 *)((struct o_100d7240_v62 *)edx);
    ((struct o_100d7240_v62 *)edx)->a_768[(int32_t)ecx] = self;
    t3 = (uintptr_t)(*(struct o_10057d60_v89 **)((unsigned char *)(*(struct o_100d4560_v312 **)((unsigned char *)self + XI_BY(0x768, 0xed0) + ((int32_t)ecx) * XI_BY(4, 8))) + XI_BY(0x70, 0xe0)));
    t4 = (uintptr_t)(*(struct o_100d4560_v312 **)((unsigned char *)self + XI_BY(0x768, 0xed0) + ((int32_t)ecx) * XI_BY(4, 8)));
    ((struct o_100d7240_0 *)self)->f_70 = t3;
    *out_eax = t3;
    *out_edx = t4;
    t5 = fn_10026e90((struct o_10026e90_0 *)(self + 0x5fcu), (struct o_10026e90_1 *)arg1, out_edx);
    t6 = (*out_edx);
    ((struct o_100d7240_0 *)self)->f_608 = 0x3f800000u;
    *out_ecx = self + 0x9d8u;
    t7 = fn_10026e90((struct o_10026e90_0 *)(self + 0x9d8u), (struct o_10026e90_1 *)arg1, out_edx);
    t8 = (*out_ecx);
    ((struct o_100d7240_0 *)self)->f_9e4 = 0x3f800000u;
    *out_ecx = t8;
    *out_edx = self + 0x678u;
    t9 = fn_10026e90((struct o_10026e90_0 *)(self + 0x678u), (struct o_10026e90_1 *)(self + 0x5fcu), out_edx);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = (uint32_t)send_0x00C_gameok((void *)(*out_ecx), (*out_edx), out_ecx, out_edx);
    t13 = (*out_edx);
    if (((uint8_t)t12) != 0u)
    {
        eax = t12;
        edx = t13;
        {
            pnx_callee_eax = (*out_eax);
            (XiSkeletonActor2_clear_look_state((struct o_100d73e0_0 *)self, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
    }
    return self;
L_100d732e:;
    if (((int32_t)arg3) < 82)
    {
        goto L_100d733a;
    }
    if ((arg3 != 0x52u) && ((((int32_t)((uint32_t)arg3 - 0x52u)) < 0) == ((((uint32_t)arg3 ^ 0x52u) & ((uint32_t)arg3 ^ ((uint32_t)arg3 - 0x52u))) >> 0x1fu)))
    {
        goto L_100d733a;
    }
    ecx = (uint32_t)arg3 - 0x48u;
    goto L_100d7358;
L_100d733a:;
    if (((int32_t)arg3) < 53)
    {
        goto L_100d7349;
    }
    if (((int32_t)arg3) > 60)
    {
        goto L_100d7349;
    }
    ecx = (uint32_t)arg3 - 0x33u;
    goto L_100d7358;
L_100d7349:;
    if (((int32_t)arg3) < 37)
    {
        ecx = 0u;
    }
    else
    {
        if (((int32_t)arg3) > 52)
        {
            ecx = 0u;
        }
        else
        {
            ecx = 1u;
        }
    }
    goto L_100d7358;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_ctor_full(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a10) XiSkeletonActor_XiSkeletonActor_ctor_full((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100d7240_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
