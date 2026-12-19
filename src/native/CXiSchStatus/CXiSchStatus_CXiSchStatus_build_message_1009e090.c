/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009e090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSchStatus_CXiSchStatus_build_message_1009e090.h"
#include "CTkMsgWinData_fn_10129c70_10129c70.h"
#include "CXiSchStatus_GetCasterAtelBuf_1018c890.h"
#include "CXiSchStatus_GetCaster_1018c940.h"
#include "CXiSchStatus_GetResult_1018c980.h"
#include "CXiSchStatus_GetTargetAtelBuf_1018c8c0.h"
#include "CXiSchStatus_build_message_shared_step_1009e370.h"
#include "MessageFilter_100ad950.h"
#include "Scheduler_Execute_10056c70.h"
#include "XiEvent_CreateAndAddIfListNotEmpty_100ad660.h"
#include "battle_message_dispatch_by_kind_100964a0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void CXiSchStatus_CXiSchStatus_build_message(uint32_t arg1, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 112;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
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
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    *out_edx = in_edx;
    t1 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-84), xi_ld32(pnx_sp0 + (-48)));
    t2 = CXiSchStatus_GetCasterAtelBuf(XI_CAST(unsigned char *, arg1), edx, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    t4 = arg_0x8;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t4));
    *out_edx = t3;
    t5 = CXiSchStatus_GetTargetAtelBuf(0u, XI_CAST(unsigned char *, arg1), t4, eax, arg1, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t5;
        edx = t6;
    }
    else
    {
        eax = t5;
        edx = t6;
        ebp = t2;
        edi = t4;
        if (eax != 0u)
        {
            if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) == 0x60u)
            {
                t7 = xi_ld32(XI_PTR(unsigned char *, ebp) + (116));
                xi_st32(pnx_sp0 + (-8), (uint32_t)(t7));
                t8 = xi_ld32(XI_PTR(unsigned char *, ebp) + (120));
                xi_st32(pnx_sp0 + (-4), (uint32_t)(t8));
                t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (116));
                xi_st32(pnx_sp0 + (-16), (uint32_t)(t9));
                t10 = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
                xi_st32(pnx_sp0 + (-12), (uint32_t)(t10));
                XI_GLOBAL(uint16_t, 0x10482f40u) = (uint16_t)((uint16_t)t7);
;
                XI_GLOBAL(uint16_t, 0x104855aau) = (uint16_t)((uint16_t)t9);
;
                xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
                t11 = menu_fulllog_fn_101cc4f0();
                t12 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(pnx_sp0 + (-16)) * 4u));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(t12));
                t13 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(pnx_sp0 + (-8)) * 4u));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t13));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(t11));
                t14 = CXiSchStatus_build_message_shared_step(t11, t13, t12, t13, (uint32_t *)(uintptr_t)(out_edx));
                t15 = (*out_edx);
                if ((uint8_t)t14 != 0u)
                {
                    eax = t14;
                    edx = t15;
                }
                else
                {
                    t16 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (12))) + (16));
                    XI_GLOBAL(uint32_t, 0x10487020u) = (uint32_t)(t16);
;
                    t17 = xi_ld32(XI_PTR(unsigned char *, edi * 0x34u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (12))) + (32)) + 0x14u));
                    XI_GLOBAL(uint32_t, 0x10487024u) = (uint32_t)(t17);
;
                    t18 = xi_ld32(XI_PTR(unsigned char *, edi * 0x34u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (12))) + (32)) + 0x24u));
                    XI_GLOBAL(uint32_t, 0x10487028u) = (uint32_t)(t18);
;
                    t19 = xi_ld16(XI_PTR(unsigned char *, edi * 0x34u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (12))) + (32)) + 0x2eu));
                    XI_GLOBAL(uint32_t, 0x1048702cu) = (uint32_t)(t19);
;
                    t20 = xi_ld32(XI_PTR(unsigned char *, edi * 0x34u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (12))) + (32)) + 0x1cu));
                    XI_GLOBAL(uint32_t, 0x10487030u) = (uint32_t)(t20);
;
                    if (arg3 == 0u)
                    {
                        eax = edi * 0x34u;
                        ebp = t17;
                        goto L_1009e1c7;
                    }
                    eax = edi * 0x34u;
                    ecx = t19;
                    ebx = t18;
                    if (arg3 == 1u) goto L_1009e1b4;
                    if (arg3 != 2u)
                    {
                        edx = arg3 - 2u;
                        goto L_1009e365;
                    }
                    arg_0x8 = (uint32_t)(ecx);
                    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
                    edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (12))) + (32));
                    ebp = xi_ld16(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (12))) + (32)) + 0x30u));
L_1009e1d5: ;
                    if (ebp != 0u)
                    {
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(ebp));
                        xi_st32(pnx_sp0 + (-56), (uint32_t)(5u));
                        *out_ecx = ecx;
                        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
                        t23 = battle_message_dispatch_by_kind(5u, ebp, edx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                        t24 = (*out_ecx);
                        t25 = (*out_edx);
                        xi_st32(pnx_sp0 + (-20), (uint32_t)(t23));
                        if (t23 == 0u)
                        {
                            eax = t23;
                            edx = t25;
                        }
                        else
                        {
                            eax = t23;
                            ecx = t24;
                            edx = t25;
                            loc_14 = t23;
                            xi_st32(pnx_sp0 + (-52), (uint32_t)(ebp));
                            t26 = (eax & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x104855aau));
                            xi_st32(pnx_sp0 + (-56), (uint32_t)(t26));
                            t27 = (ecx & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x10482f40u));
                            xi_st32(pnx_sp0 + (-60), (uint32_t)(t27));
                            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-16)));
                            t28 = pnx_gcall(0x1009e700u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(t27), (uint32_t)(uintptr_t)(t26), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(loc_14));
                            xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
                            xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
                            xi_st32(pnx_sp0 + (-72), (uint32_t)(ebp));
                            xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                            xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
                            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
                            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
                            t29 = xi_ld32(pnx_sp0 + (-32));
                            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-60)));
                            t30 = (MessageFilter(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), ebp, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), edi, esi, ebp, ebx, edi, esi, ebp, 1u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                            t31 = (*out_edx);
                            if ((uint8_t)t30 == 0u)
                            {
                                edx = t31;
                                *out_edx = edx;
                                xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-48)));
                                t32 = CXiSchStatus_GetCaster(0u, XI_CAST(unsigned char *, arg1), eax, arg1, edx, (uint32_t *)(uintptr_t)(out_edx));
                                t33 = (*out_edx);
                                if (t32 != 0u)
                                {
                                    edx = t33;
                                    xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
                                    *out_edx = edx;
                                    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
                                    t34 = CXiSchStatus_GetResult(0u, XI_CAST(unsigned char *, arg1), edi, eax, arg1, edx, esi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                                    t35 = (*out_edx);
                                    if (t34 != 0u)
                                    {
                                        edx = t35;
                                        *out_edx = edx;
                                        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
                                        t36 = CXiSchStatus_GetCaster(0u, XI_CAST(unsigned char *, arg1), eax, arg1, edx, (uint32_t *)(uintptr_t)(out_edx));
                                        t37 = (*out_edx);
                                        xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
                                        xi_st32(pnx_sp0 + (-28), (uint32_t)(t36));
                                        *out_edx = t37;
                                        t38 = CXiSchStatus_GetResult(0u, XI_CAST(unsigned char *, arg1), edi, eax, arg1, edx, esi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                                        t39 = (*out_edx);
                                        if (arg3 != 2u)
                                        {
                                            edx = t39;
                                            ebx = t38;
                                            eax = xi_ld32(pnx_sp0 + (-28));
                                        }
                                        else
                                        {
                                            edx = t39;
                                            *out_edx = edx;
                                            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
                                            t40 = CXiSchStatus_GetCaster(0u, XI_CAST(unsigned char *, arg1), eax, arg1, edx, (uint32_t *)(uintptr_t)(out_edx));
                                            t41 = (*out_edx);
                                            xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
                                            *out_edx = t41;
                                            t42 = CXiSchStatus_GetResult(0u, XI_CAST(unsigned char *, arg1), edi, eax, arg1, edx, esi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                                            t43 = (*out_edx);
                                            eax = t42;
                                            edx = t43;
                                            ebx = t40;
                                        }
                                        if ((uint8_t)xi_ld32(pnx_sp0 + (-24)) == 1u) goto L_1009e2cc;
                                        ecx = (uint8_t)xi_ld32(pnx_sp0 + (-24)) - 1u;
                                        if (ecx == 1u) goto L_1009e2b1;
                                        ecx = ecx - 1u;
                                        if (ecx != 1u)
                                        {
                                            ecx = ecx - 1u;
                                            goto L_1009e2f6;
                                        }
                                        if ((XI_GLOBAL(uint32_t, 0x1047d120u)) == 0u) goto L_1009e2e7;
                                        ecx = (XI_GLOBAL(uint32_t, 0x1047d120u));
                                        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
                                        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
                                        xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx));
                                        xi_st32(pnx_sp0 + (-64), (uint32_t)(eax));
                                        t44 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                                        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
                                        t45 = Scheduler_Execute(XI_CAST(unsigned char *, t44), eax, ebx, 0u, 0u, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                                        t46 = (*out_ecx);
                                        ecx = t46;
                                        esi = t45;
L_1009e2fa: ;
                                        xi_st32(pnx_sp0 + (-52), (uint32_t)(ebp));
                                        t55 = xi_ld32(pnx_sp0 + (-16));
                                        xi_st32(pnx_sp0 + (-56), (uint32_t)(t55));
                                        t56 = xi_ld32(pnx_sp0 + (-8));
                                        xi_st32(pnx_sp0 + (-60), (uint32_t)(t56));
                                        *out_ecx = ecx;
                                        *out_edx = t55;
                                        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-16)));
                                        t57 = pnx_gcall(0x1009e700u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(t56), (uint32_t)(uintptr_t)(t55), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))));
                                        t58 = (*out_ecx);
                                        t59 = (*out_edx);
                                        xi_st32(pnx_sp0 + (-64), (uint32_t)(t57));
                                        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-60)));
                                        t60 = CTkMsgWinData_fn_10129c70(XI_CAST(struct CTkMsgWinData *, (*out_ecx)), t57, t59, t57, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                                        t61 = arg_0x8;
                                        xi_st32(XI_PTR(unsigned char *, esi) + (168), (uint32_t)(t61));
                                        xi_st32(XI_PTR(unsigned char *, esi) + (164), (uint32_t)(t60 & 0xffffffu));
                                    }
                                }
                            }
                            xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
                            xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
                            xi_st32(pnx_sp0 + (-60), (uint32_t)(ebp));
                            xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                            xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
                            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
                            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
                            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
                            xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-48)));
                            t62 = (MessageFilter(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), ebp, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), edi, esi, ebp, ebx, edi, esi, ebp, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                            t63 = (*out_ecx);
                            t64 = (*out_edx);
                            if ((uint8_t)t62 != 0u)
                            {
                                eax = t62;
                                edx = t64;
                            }
                            else
                            {
                                ecx = t63;
                                xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
                                xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
                                xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
                                xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
                                xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
                                t65 = xi_ld32(pnx_sp0 + (-20));
                                xi_st32(pnx_sp0 + (-72), (uint32_t)(t65));
                                xi_st32(pnx_sp0 + (-76), (uint32_t)(0x103d3c84u));
                                xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
                                t66 = (XiEvent_CreateAndAddIfListNotEmpty(XI_CAST(unsigned char *, ecx), 0x103d3c84u, t65, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), 0u, 0u, t65, ecx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), t65, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                                t67 = (*out_edx);
                                eax = t66;
                                edx = t67;
                            }
                        }
                    }
                }
            }
        }
    }
L_1009e365: ;
    *out_edx = edx;
    return;
L_1009e1b4: ;
    t21 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    arg_0x8 = (uint32_t)(ebx);
    ecx = t21;
    edx = xi_ld32(XI_PTR(unsigned char *, t21) + (32));
    ebp = xi_ld16(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, t21) + (32)) + 0x28u));
    goto L_1009e1d5;
L_1009e1c7: ;
    t22 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    arg_0x8 = (uint32_t)(ebp);
    ecx = t22;
    edx = xi_ld32(XI_PTR(unsigned char *, t22) + (32));
    ebp = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, t22) + (32)) + 0x18u));
    goto L_1009e1d5;
L_1009e2b1: ;
    if ((XI_GLOBAL(uint32_t, 0x1047d11cu)) == 0u) goto L_1009e2e7;
    ecx = (XI_GLOBAL(uint32_t, 0x1047d11cu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(eax));
    t47 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t48 = Scheduler_Execute(XI_CAST(unsigned char *, t47), eax, ebx, 0u, 0u, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t49 = (*out_ecx);
    ecx = t49;
    esi = t48;
    goto L_1009e2fa;
L_1009e2cc: ;
    if ((XI_GLOBAL(uint32_t, 0x1047d108u)) == 0u) goto L_1009e2e7;
    ecx = (XI_GLOBAL(uint32_t, 0x1047d108u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(eax));
    t50 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t51 = Scheduler_Execute(XI_CAST(unsigned char *, t50), eax, ebx, 0u, 0u, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t52 = (*out_ecx);
    ecx = t52;
    esi = t51;
    goto L_1009e2fa;
L_1009e2e7: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t53 = Scheduler_Execute(XI_CAST(unsigned char *, 0u), eax, ebx, 0u, 0u, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t54 = (*out_ecx);
    ecx = t54;
    esi = t53;
    goto L_1009e2fa;
L_1009e2f6: ;
    esi = arg3;
    goto L_1009e2fa;
}
