/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cb400 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_queue_motion_with_blend_100cb400.h"
#include "KzMotionQueList_GetTail_1001b1a0.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

void XiSkeletonActor_XiSkeletonActor_queue_motion_with_blend(struct o_100cb390_0 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double d13;
    double d17;
    double d21;
    double d23;
    uintptr_t eax;
    struct o_100cb400_v35 *ebp;
    uint32_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100cb390_v40 **loc_c;
    struct o_100cb400_v35 **t1;
    uintptr_t t10;
    struct o_100cb390_v40 *t11;
    uintptr_t t12;
    struct o_100cb390_v40 *t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_100cb390_v40 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t22;
    struct o_100cb400_v20 **t3;
    uintptr_t t4;
    struct o_100cb390_v40 **t5;
    uintptr_t t6;
    struct o_100cb390_v40 **t7;
    uintptr_t t8;
    struct o_100cb400_v38 *t9;
    if (arg1 != 0)
    {
        edx = in_edx;
        ebx = 0u;
        loc_c = 0;
    L_100cb423:;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)(&self->a_0[413]), &pnx_callee_eax), ((struct o_100cb400_v35 **)pnx_callee_eax));
        }
        t2 = (*out_edx);
        if ((*t1) == 0)
        {
            edx = t2;
        }
        else
        {
            edx = t2;
            ebp = *t1;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t3 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)arg1 + 0x674u, &pnx_callee_eax), ((struct o_100cb400_v20 **)pnx_callee_eax));
            }
            t4 = (*out_edx);
            if ((*t3) == 0)
            {
                edx = t4;
            }
            else
            {
                edx = t4;
                edi = (uintptr_t)(*t3);
                if (ebx == 0u)
                {
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t5 = (KzMotionQueList_GetTail((struct o_1001b1a0_0 *)(&((struct o_100cb400_v20 *)edi)->a_24[0]), &pnx_callee_eax), ((struct o_100cb390_v40 **)pnx_callee_eax));
                    }
                    t6 = (*out_edx);
                    edx = t6;
                    loc_c = t5;
                }
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t7 = (KzMotionQueList_GetTail((struct o_1001b1a0_0 *)(&((struct o_100cb400_v20 *)edi)->a_24[(int32_t)ebx]), &pnx_callee_eax), ((struct o_100cb390_v40 **)pnx_callee_eax));
                }
                t8 = (*out_edx);
                *out_edx = t8;
                {
                    pnx_callee_eax = (*out_eax);
                    t9 = (KzMotionQueList_GetTail((struct o_1001b1a0_0 *)(&ebp->a_24[(int32_t)ebx]), &pnx_callee_eax), ((struct o_100cb400_v38 *)pnx_callee_eax));
                }
                t10 = (*out_edx);
                if (t7 != 0)
                {
                    eax = (uintptr_t)t9;
                    edx = t10;
                    esi = (uintptr_t)t9;
                    edi = (uintptr_t)t7;
                }
                else
                {
                    eax = (uintptr_t)t9;
                    edx = t10;
                    esi = (uintptr_t)t9;
                    edi = (uintptr_t)loc_c;
                }
                if (((struct o_100cb400_v49 *)esi) != 0)
                {
                    if (((struct o_100cb390_v40 **)edi) != 0)
                    {
                        *out_edx = (uintptr_t)((struct o_100cb400_v49 *)esi)->f_0;
                        t11 = ((struct o_100cb400_v49 *)esi)->f_0;
                        XI_CALL_AT(-28, (uintptr_t)t11->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100cb400_v49 *)esi), (uintptr_t)0u, 0u);
                        t12 = (*out_edx);
                        d13 = xi_fpop(pnx_st, pnx_top);
                        *out_eax = (uintptr_t)(*((struct o_100cb390_v40 **)edi));
                        *out_edx = t12;
                        t14 = *((struct o_100cb390_v40 **)edi);
                        t15 = XI_CALL_AT(-28, (uintptr_t)t14->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100cb390_v40 **)edi), (uintptr_t)0u, 0u);
                        t16 = (*out_edx);
                        d17 = xi_fpop(pnx_st, pnx_top);
                        if ((xi_fsw(d17, (double)((float)d13), (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
                        {
                            edx = t16;
                        }
                        else
                        {
                            eax = xi_fsw(d17, (double)((float)d13), (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                            *out_eax = (uint32_t)eax;
                            *out_edx = (uintptr_t)(*((struct o_100cb390_v40 **)edi));
                            t18 = *((struct o_100cb390_v40 **)edi);
                            t19 = XI_CALL_AT(-28, (uintptr_t)t18->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100cb390_v40 **)edi), (uintptr_t)0u, 0u);
                            t20 = (*out_edx);
                            d21 = xi_fpop(pnx_st, pnx_top);
                            if (d21 <= ((double)g_103295d8))
                            {
                                edx = t20;
                            }
                            else
                            {
                                edx = t20;
                                *out_edx = edx;
                                XI_CALL_AT(-28, (uintptr_t)(*((struct o_100cb390_v40 **)edi))->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100cb390_v40 **)edi), (uintptr_t)0u, 0u);
                                t22 = (*out_edx);
                                d23 = xi_fpop(pnx_st, pnx_top);
                                ((struct o_100cb400_v49 *)esi)->f_24 = (float)((float)d23);
                                edx = t22;
                            }
                        }
                    }
                }
            }
        }
        if (((int32_t)(ebx + 1u)) < 7)
        {
            ebx = ebx + 1u;
            goto L_100cb423;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_queue_motion_with_blend(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a4) XiSkeletonActor_XiSkeletonActor_queue_motion_with_blend((struct o_100cb390_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
