/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cb390 */
#define XI_TYPED
#include "XiSkeletonActor_CXiSkeletonActor_CopyModelValuesTo_100cb390.h"
#include "KzMotionQueList_GetTail_1001b1a0.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

uint32_t XiSkeletonActor_CXiSkeletonActor_CopyModelValuesTo(struct o_100cb390_0 *self, uintptr_t arg1, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    double d11;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100013c0_t3 *t1;
    uintptr_t t10;
    uintptr_t t2;
    struct o_100013c0_t3 *t3;
    uintptr_t t4;
    struct o_100cb390_v40 **t5;
    uintptr_t t6;
    struct o_100cb390_v29 *t7;
    uintptr_t t8;
    struct o_100cb390_v40 *t9;
    if (arg1 != 0)
    {
        edx = in_edx;
        edi = 0u;
    L_100cb3a4:;
        *out_edx = edx;
        {
            pnx_callee_eax = reg_eax;
            t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)(&self->a_0[413]), &pnx_callee_eax), ((struct o_100013c0_t3 *)pnx_callee_eax));
        }
        t2 = (*out_edx);
        if (t1->f_0 == 0u)
        {
            edx = t2;
        }
        else
        {
            edx = t2;
            ebx = t1->f_0;
            *out_edx = edx;
            {
                pnx_callee_eax = reg_eax;
                t3 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)arg1 + 0x674u, &pnx_callee_eax), ((struct o_100013c0_t3 *)pnx_callee_eax));
            }
            t4 = (*out_edx);
            if (t3->f_0 == 0u)
            {
                edx = t4;
            }
            else
            {
                edx = t4;
                esi = t3->f_0;
                *out_edx = edx;
                {
                    pnx_callee_eax = reg_eax;
                    t5 = (KzMotionQueList_GetTail((struct o_1001b1a0_0 *)(ebx + edi + 36), &pnx_callee_eax), ((struct o_100cb390_v40 **)pnx_callee_eax));
                }
                t6 = (*out_edx);
                *out_edx = t6;
                {
                    pnx_callee_eax = reg_eax;
                    t7 = (KzMotionQueList_GetTail((struct o_1001b1a0_0 *)(edi + esi + 36), &pnx_callee_eax), ((struct o_100cb390_v29 *)pnx_callee_eax));
                }
                t8 = (*out_edx);
                if (t7 == 0)
                {
                    edx = t8;
                }
                else
                {
                    eax = (uintptr_t)t7;
                    edx = t8;
                    ebx = (uintptr_t)t5;
                    esi = (uintptr_t)t7;
                    if (((struct o_100cb390_v40 **)ebx) != 0)
                    {
                        *out_edx = (uintptr_t)(*((struct o_100cb390_v40 **)ebx));
                        t9 = *((struct o_100cb390_v40 **)ebx);
                        XI_CALL_AT(-16, (uintptr_t)t9->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100cb390_v40 **)ebx), (uintptr_t)0u, 0u);
                        t10 = (*out_edx);
                        d11 = xi_fpop(pnx_st, pnx_top);
                        ((struct o_100cb390_v29 *)esi)->f_24 = (float)((float)d11);
                        edx = t10;
                    }
                }
            }
        }
        if (((int32_t)((uint32_t)edi + 0x14u)) < 140)
        {
            edi = (uint32_t)edi + 0x14u;
            goto L_100cb3a4;
        }
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_CXiSkeletonActor_CopyModelValuesTo(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) XiSkeletonActor_CXiSkeletonActor_CopyModelValuesTo((struct o_100cb390_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7)))
