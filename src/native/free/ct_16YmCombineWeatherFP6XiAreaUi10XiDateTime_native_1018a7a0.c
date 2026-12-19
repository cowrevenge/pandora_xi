/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018a7a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ct_16YmCombineWeatherFP6XiAreaUi10XiDateTime_native_1018a7a0.h"
#include "Env_FindNextKey_compute_helper_100742a0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "Resource_FindInChainByKind_10072540.h"
#include "SqsSePlay_10072290.h"
#include "Time_Normalize_1018bc40.h"
#include "XiDateTime_ctor_v_1018bbb0.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "YmCombineWeather_GetHead_1018ad70.h"
#include "YmCombineWeather_SetHead_1018ad60.h"
#include "YmResourceFile_FindResourceUnder_100724c0.h"
#include "YmSchedulerTask_YmSchedulerTask_call_helper_for_YmScheduler_Open_10056e80.h"
#include "YmSchedulerTask_fn_10056eb0_10056eb0.h"
#include "YmScheduler_YmScheduler_Execute_UiP12CXiSchStatus_10056b80.h"

uint32_t ct_16YmCombineWeatherFP6XiAreaUi10XiDateTime_native(unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[176];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 136;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_48;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_edi));
    xi_st32(self + (0), (uint32_t)(0x103299f0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-108), xi_ld32(pnx_sp0 + (-88)));
    t1 = (uint32_t)(uintptr_t)((XiDateTime_ctor_v((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u)), 0u));
    t2 = (*out_edx);
    *out_edx = t2;
    (XiDateTime_ctor_v((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x18u)), 0u);
    t3 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0x10336814u));
    xi_st32(self + (4), (uint32_t)(arg1));
    xi_st8(self + (52), (uint8_t)(0u));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    t6 = xi_ld32(pnx_sp0 + (-72));
    xi_st32(self + (12), (uint32_t)(t4));
    if (t5 == 0u) goto L_1018aa39;
    ecx = t4;
    edx = t3;
    loc_48 = t6 & 0xffffffu;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x74616577u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
    t7 = (YmResourceFile_FindResourceUnder(ecx, XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), 1u, 0x74616577u), 0u);
    t8 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t7) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t7) + (0));
        edx = t8;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t7) + (0));
        edx = t8;
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            xi_st32(self + (12), (uint32_t)(eax));
            loc_48 = (xi_ld32(pnx_sp0 + (-72)) & 0xffffffu) | 0x1000000u;
        }
    }
    t9 = arg_0x8;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_edx = edx;
    t10 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
    t11 = (YmResourceFile_FindResourceUnder(t10, XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), 1u, t9), 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t11) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t11) + (0));
        ecx = t12;
        edx = t13;
        ebp = t9;
        goto L_1018a828;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t11) + (0));
    ecx = t12;
    edx = t13;
    ebp = t9;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_1018a876;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
L_1018a828: ;
    if (xi_ld8(pnx_sp0 + (-69)) == 1u)
    {
        xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0x10377ab0u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(ebp));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
        t14 = xi_ld32(pnx_sp0 + (-64));
        xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-96)));
        (ErrorReport_NoOpVarargsA(), 0u);
        t15 = (*out_edx);
        edx = t15;
    }
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x796e7573u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    t16 = xi_ld32(self + (12));
    arg_0x8 = (uint32_t)(0x796e7573u);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-88)));
    t17 = (YmResourceFile_FindResourceUnder(t16, XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), 1u, 0x796e7573u), 0u);
    t18 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t17) + (0)) == 0u) goto L_1018a99d;
    eax = xi_ld32(XI_PTR(unsigned char *, t17) + (0));
    edx = t18;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_1018a99d;
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
L_1018a876: ;
    t19 = xi_ld32(self + (4));
    xi_st32(self + (12), (uint32_t)(eax));
    if (xi_ld32(XI_PTR(unsigned char *, t19) + (20)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, t19) + (20));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(0x74616577u));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
        xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
        t20 = (YmResourceFile_FindResourceUnder(ecx, XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), 1u, 0x74616577u), 0u);
        t21 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, t20) + (0)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, t20) + (0));
            edx = t21;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, t20) + (0));
            edx = t21;
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
            {
                edi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
                t22 = (Env_FindNextKey_compute_helper(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)))), 0u);
                t23 = (*out_edx);
                xi_st32(pnx_sp0 + (-92), (uint32_t)(0xffffffffu));
                xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-100), (uint32_t)(7u));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(edi));
                *out_edx = t23;
                (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), XI_CAST(uint32_t *, edi), 7u, 0u, 0xffffffffu, eax, ebp, 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-28)), edx, 0u), 0u);
                t24 = (*out_edx);
                xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
                *out_edx = t24;
                t25 = (ResourceIter_FindNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), 0u, edx, &pnx_callee_eax), 0u);
                t26 = (*out_edx);
                if (t25 == 0u)
                {
                    eax = t25;
                    edx = t26;
                    goto L_1018a8db;
                }
                eax = t25;
                edx = t26;
L_1018a8c6: ;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
                (YmSchedulerTask_fn_10056eb0(0u, XI_CAST(struct YmSchedulerTask *, eax), eax, edi, edx, in_esi, in_esi, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t27 = (*out_edx);
                xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
                *out_edx = t27;
                t28 = (ResourceIter_FindNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), 0u, edx, &pnx_callee_eax), 0u);
                t29 = (*out_edx);
                if (t28 != 0u)
                {
                    eax = t28;
                    edx = t29;
                    goto L_1018a8c6;
                }
                eax = t28;
                edx = t29;
            }
        }
    }
L_1018a8db: ;
    if (xi_ld32(self + (12)) != 0u)
    {
        *out_edx = edx;
        xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
        (Env_FindNextKey_compute_helper(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)))), 0u);
        t30 = (*out_edx);
        xi_st32(pnx_sp0 + (-92), (uint32_t)(0xffffffffu));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(7u));
        t31 = xi_ld32(self + (12));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(t31));
        *out_edx = t30;
        (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), XI_CAST(uint32_t *, t31), 7u, 0u, 0xffffffffu, eax, ebp, 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-28)), edx, 0u), 0u);
        t32 = (*out_edx);
        xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
        *out_edx = t32;
        t33 = (ResourceIter_FindNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), 0u, edx, &pnx_callee_eax), 0u);
        t34 = (*out_edx);
        if (t33 == 0u)
        {
            eax = t33;
            edx = t34;
            goto L_1018a92f;
        }
        edx = t34;
        edi = t33;
L_1018a90b: ;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
        t35 = (YmSchedulerTask_YmSchedulerTask_call_helper_for_YmScheduler_Open(edi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t36 = (*out_edx);
        if ((uint8_t)t35 == 0u)
        {
            edx = t36;
        }
        else
        {
            edx = t36;
            xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
            YmScheduler_YmScheduler_Execute_UiP12CXiSchStatus(0u, XI_CAST(struct YmScheduler *, edi), 0u, 0u, eax, edi, edx, in_esi, in_esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t37 = (*out_edx);
            edx = t37;
        }
        xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
        t38 = (ResourceIter_FindNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), 0u, edx, &pnx_callee_eax), 0u);
        t39 = (*out_edx);
        if (t38 != 0u)
        {
            edx = t39;
            edi = t38;
            goto L_1018a90b;
        }
        eax = t38;
        edx = t39;
    }
L_1018a92f: ;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg3));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
    t40 = (uint32_t)(uintptr_t)((Time_Normalize((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u), arg3, eax, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t41 = (*out_edx);
    t42 = xi_ld32(self + (24));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t42));
    *out_edx = t41;
    (Time_Normalize((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x14u), t42, eax, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t43 = (*out_edx);
    *out_edx = t43;
    t44 = (uint32_t)(uintptr_t)((YmCombineWeather_GetHead((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t45 = (*out_edx);
    xi_st32(pnx_sp0 + (-92), (uint32_t)(uintptr_t)(self));
    xi_st32(self + (8), (uint32_t)(t44));
    t46 = (uint32_t)(uintptr_t)((YmCombineWeather_SetHead((uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self)), 0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x1018aa50u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(5u));
    t47 = arg_0x8;
    t48 = xi_ld32(self + (12));
    xi_st32(self + (16), (uint32_t)(t47));
    xi_st8(self + (53), (uint8_t)(0u));
    xi_st32(self + (44), (uint32_t)(0u));
    xi_st32(self + (48), (uint32_t)(0u));
    xi_st32(self + (32), (uint32_t)(0u));
    xi_st32(self + (36), (uint32_t)(0u));
    xi_st32(self + (40), (uint32_t)(0u));
    xi_st32(self + (54), (uint32_t)(0u));
    xi_st32(self + (58), (uint32_t)(0u));
    xi_st32(self + (62), (uint32_t)(0u));
    xi_st32(self + (66), (uint32_t)(0u));
    (Resource_FindInChainByKind(0u, XI_CAST(unsigned char *, t48), 5u, 0u, 0x1018aa50u, (uint32_t)(uintptr_t)(self), t46, ebp, in_ebx, edi, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-76));
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = xi_ld32(pnx_sp0 + (-88));
    *out_ebp = xi_ld32(pnx_sp0 + (-80));
    return (uint32_t)(uintptr_t)(self);
L_1018a99d: ;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x796e7573u));
    t49 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t49));
    t50 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (32));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t50));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x10377a58u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52));
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-104)));
    (ErrorReport_NoOpVarargsB(), 0u);
    t51 = (*out_edx);
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x74616577u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-88)));
    t52 = SqsSePlay(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))), 1u, 0x74616577u, 0x74616577u, edx, (uint32_t *)(uintptr_t)(out_edx));
    if (xi_ld32(XI_PTR(unsigned char *, t52) + (0)) == 0u) goto L_1018aa09;
    eax = xi_ld32(XI_PTR(unsigned char *, t52) + (0));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_1018aa09;
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(self + (12), (uint32_t)(eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-76));
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = xi_ld32(pnx_sp0 + (-88));
    *out_ebp = xi_ld32(pnx_sp0 + (-80));
    return (uint32_t)(uintptr_t)(self);
L_1018aa09: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x796e7573u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x10377a08u));
    t53 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (8));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t53));
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-100)));
    (ErrorReport_NoOpVarargsA(), 0u);
L_1018aa39: ;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
