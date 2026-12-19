/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cb390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_CXiSkeletonActor_CopyModelValuesTo_100cb390.h"
#include "KzMotionQueList_GetTail_1001b1a0.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

void XiSkeletonActor_CXiSkeletonActor_CopyModelValuesTo(struct XiSkeletonActor *self, uint32_t arg1, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d11;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 != 0u)
    {
        edx = in_edx;
        edi = 0u;
L_100cb3a4: ;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
        t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), &pnx_callee_eax), 0u);
        t2 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) == 0u)
        {
            edx = t2;
        }
        else
        {
            edx = t2;
            ebx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t3 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack(arg1 + 0x674u, &pnx_callee_eax), 0u);
            t4 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, t3) + (0)) == 0u)
            {
                edx = t4;
            }
            else
            {
                edx = t4;
                esi = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                t5 = (KzMotionQueList_GetTail(XI_CAST(uint32_t *, ebx + edi + 0x24u), &pnx_callee_eax), 0u);
                t6 = (*out_edx);
                *out_edx = t6;
                t7 = (KzMotionQueList_GetTail(XI_CAST(uint32_t *, edi + esi + 0x24u), &pnx_callee_eax), 0u);
                t8 = (*out_edx);
                if (t7 == 0u)
                {
                    edx = t8;
                }
                else
                {
                    eax = t7;
                    edx = t8;
                    ebx = t5;
                    esi = t7;
                    if (ebx != 0u)
                    {
                        *out_edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
                        t9 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
                        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (48))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebx));
                        t10 = (*out_edx);
                        d11 = xi_fpop(pnx_st, pnx_top);
                        xi_stf32(XI_PTR(unsigned char *, esi) + (36), (float)((float)d11));
                        edx = t10;
                    }
                }
            }
        }
        if ((int32_t)(edi + 0x14u) < 140)
        {
            edi = edi + 0x14u;
            goto L_100cb3a4;
        }
    }
    return;
}
