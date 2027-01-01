/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cb400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_queue_motion_with_blend_100cb400.h"
#include "KzMotionQueList_GetTail_1001b1a0.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

void XiSkeletonActor_XiSkeletonActor_queue_motion_with_blend(struct XiSkeletonActor *self, uint32_t arg1, uint32_t in_edx, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double d13;
    double d17;
    double d21;
    double d23;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t22;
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
        ebx = 0u;
        loc_c = 0u;
L_100cb423: ;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)(self) + 0x674u, &pnx_callee_eax), pnx_callee_eax); }
        t2 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, t1)) == 0u)
        {
            edx = t2;
        }
        else
        {
            edx = t2;
            ebp = xi_ld32(XI_PTR(unsigned char *, t1));
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t3 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack(arg1 + 0x674u, &pnx_callee_eax), pnx_callee_eax); }
            t4 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, t3)) == 0u)
            {
                edx = t4;
            }
            else
            {
                edx = t4;
                edi = xi_ld32(XI_PTR(unsigned char *, t3));
                if (ebx == 0u)
                {
                    *out_edx = edx;
                    { pnx_callee_eax = (*out_eax); t5 = (KzMotionQueList_GetTail(XI_CAST(uint32_t *, edi + 0x24u), &pnx_callee_eax), pnx_callee_eax); }
                    t6 = (*out_edx);
                    edx = t6;
                    loc_c = t5;
                }
                *out_edx = edx;
                { pnx_callee_eax = (*out_eax); t7 = (KzMotionQueList_GetTail(XI_CAST(uint32_t *, ebx * 0x14u + edi + 0x24u), &pnx_callee_eax), pnx_callee_eax); }
                t8 = (*out_edx);
                *out_edx = t8;
                { pnx_callee_eax = (*out_eax); t9 = (KzMotionQueList_GetTail(XI_CAST(uint32_t *, ebp + ebx * 0x14u + 0x24u), &pnx_callee_eax), pnx_callee_eax); }
                t10 = (*out_edx);
                if (t7 != 0u)
                {
                    eax = t9;
                    edx = t10;
                    esi = t9;
                    edi = t7;
                }
                else
                {
                    eax = t9;
                    edx = t10;
                    esi = t9;
                    edi = loc_c;
                }
                if (esi != 0u)
                {
                    if (edi != 0u)
                    {
                        *out_edx = xi_ld32(XI_PTR(unsigned char *, esi));
                        t11 = xi_ld32(XI_PTR(unsigned char *, esi));
                        pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, t11 + 0x30u)), 0x12u, 0u, esi, 0u, 0u);
                        t12 = (*out_edx);
                        d13 = xi_fpop(pnx_st, pnx_top);
                        *out_eax = xi_ld32(XI_PTR(unsigned char *, edi));
                        *out_edx = t12;
                        t14 = xi_ld32(XI_PTR(unsigned char *, edi));
                        t15 = pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, t14 + 0x30u)), 0x12u, 0u, edi, 0u, 0u);
                        t16 = (*out_edx);
                        d17 = xi_fpop(pnx_st, pnx_top);
                        if ((xi_fsw(d17, (double)(float)d13, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
                        {
                            edx = t16;
                        }
                        else
                        {
                            eax = xi_fsw(d17, (double)(float)d13, (*pnx_top), 0u, in_fswx) & 0x4100u;
                            *out_eax = eax;
                            *out_edx = xi_ld32(XI_PTR(unsigned char *, edi));
                            t18 = xi_ld32(XI_PTR(unsigned char *, edi));
                            t19 = pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, t18 + 0x30u)), 0x12u, 0u, edi, 0u, 0u);
                            t20 = (*out_edx);
                            d21 = xi_fpop(pnx_st, pnx_top);
                            if (d21 <= (double)(XI_GLOBAL(float, 0x103295d8u)))
                            {
                                edx = t20;
                            }
                            else
                            {
                                edx = t20;
                                *out_edx = edx;
                                pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi)) + 0x30u)), 0x12u, 0u, edi, 0u, 0u);
                                t22 = (*out_edx);
                                d23 = xi_fpop(pnx_st, pnx_top);
                                xi_stf32(XI_PTR(unsigned char *, esi + 0x24u), (float)((float)d23));
                                edx = t22;
                            }
                        }
                    }
                }
            }
        }
        if ((int32_t)(ebx + 1u) < 7)
        {
            ebx = ebx + 1u;
            goto L_100cb423;
        }
    }
    return;
}
