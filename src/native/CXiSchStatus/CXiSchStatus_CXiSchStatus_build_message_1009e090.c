/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009e090 */
#define XI_TYPED
#include "CXiSchStatus_CXiSchStatus_build_message_1009e090.h"
#include "CTkMsgWinData_fn_10129c70_10129c70.h"
#include "CXiSchStatus_GetCasterAtelBuf_1018c890.h"
#include "CXiSchStatus_GetCaster_1018c940.h"
#include "CXiSchStatus_GetResult_1018c980.h"
#include "CXiSchStatus_GetTargetAtelBuf_1018c8c0.h"
#include "CXiSchStatus_build_message_shared_step_1009e370.h"
#include "GetMessageColor_1009e700.h"
#include "MessageFilter_100ad950.h"
#include "Scheduler_Execute_10056c70.h"
#include "XiEvent_CreateAndAddIfListNotEmpty_100ad660.h"
#include "battle_message_dispatch_by_kind_100964a0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uintptr_t CXiSchStatus_CXiSchStatus_build_message(struct o_10057fb0_v25925 *arg1, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10001520_v178 **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_1009e090_v120 *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct o_1009e090_v120 *)(uintptr_t)(xi_my + (-8)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10004ed0_0 l_20;
    struct o_10005a40_v6732 l_1c;
    uint32_t l_18;
    struct o_10001520_v178 *l_14;
    struct o_1009e090_v120 l_10;
    struct o_1009e090_v120 l_8;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)(uintptr_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t t1;
    uintptr_t t10;
    struct o_1009e090_v42 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    struct o_1009e090_v22 *t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    struct o_10057fb0_v25923 *t45;
    void *t46;
    uintptr_t t47;
    struct o_10056c70_r *t48;
    void *t49;
    uintptr_t t5;
    uintptr_t t50;
    struct o_10056c70_r *t51;
    void *t52;
    struct o_10056c70_r *t53;
    void *t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    void *t63;
    uintptr_t t64;
    struct o_10001520_v178 *t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_ebp;
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = l_20.f_0;
    t2 = ((struct o_1009e090_v22 *)CXiSchStatus_GetCasterAtelBuf((struct o_100a8fb0_v268 *)arg1, (*out_edx), out_edx));
    t3 = (*out_edx);
    t4 = arg_0x8;
    l_34.f_0 = t4;
    *out_edx = t3;
    t5 = (uintptr_t)CXiSchStatus_GetTargetAtelBuf(0u, (struct o_1018c8c0_1 *)arg1, t4, (*out_eax), (uintptr_t)arg1, out_edx, &pnx_callee_esi);
    t6 = (*out_edx);
    if (t2 == 0)
    {
        eax = t5;
        edx = t6;
    }
    else
    {
        eax = t5;
        edx = t6;
        ebp = (uintptr_t)t2;
        edi = t4;
        if (eax != 0)
        {
            if (((struct o_10001240_v326 *)g_10456a28)->f_0 == 0x60u)
            {
                t7 = ((struct o_1009e090_v22 *)ebp)->f_74;
                l_8.f_0 = t7;
                t8 = ((struct o_1009e090_v22 *)ebp)->f_78;
                *(&l_8.f_4) = t8;
                t9 = ((struct o_1009e090_v23 *)eax)->f_74;
                l_10.f_0 = t9;
                t10 = ((struct o_1009e090_v23 *)eax)->f_78;
                *(&l_10.f_4) = t10;
                g_10482f40.f_0_2 = (uint16_t)((uint16_t)t7);
                g_104855aa = (uint16_t)((uint16_t)t9);
                t11 = ((struct o_1009e090_v42 *)menu_fulllog_fn_101cc4f0());
                t12 = g_10480af0.a_0[(int32_t)((uint32_t)l_10.f_0)];
                l_34.f_0 = t12;
                t13 = g_10480af0.a_0[(int32_t)((uint32_t)l_8.f_0)];
                l_38.f_0 = t13;
                l_3c.f_0 = (uintptr_t)t11;
                t14 = CXiSchStatus_build_message_shared_step((struct o_1009e370_0 *)t11, t13, t12, t13, out_edx);
                t15 = (*out_edx);
                if (((uint8_t)t14) != 0u)
                {
                    eax = t14;
                    edx = t15;
                }
                else
                {
                    t16 = ((struct o_1009e090_v294 *)arg1->f_c)->f_10;
                    g_10487020.f_0 = t16;
                    t17 = ((struct o_n23091 *)((struct o_1009e090_v294 *)arg1->f_c)->f_20)->a_14[(int32_t)((uint32_t)edi)].f_0;
                    g_10487024 = t17;
                    t18 = ((struct o_n23091 *)((struct o_1009e090_v294 *)arg1->f_c)->f_20)->a_14[(int32_t)((uint32_t)edi)].f_10;
                    g_10487028 = t18;
                    t19 = ((struct o_n23091 *)((struct o_1009e090_v294 *)arg1->f_c)->f_20)->a_14[(int32_t)((uint32_t)edi)].f_1a;
                    g_1048702c = t19;
                    t20 = ((struct o_n23091 *)((struct o_1009e090_v294 *)arg1->f_c)->f_20)->a_14[(int32_t)((uint32_t)edi)].f_8;
                    g_10487030 = t20;
                    if (arg3 == 0)
                    {
                        eax = (uint32_t)edi * 0x34u;
                        ebp = t17;
                        goto L_1009e1c7;
                    }
                    eax = (uint32_t)edi * 0x34u;
                    ecx = t19;
                    ebx = t18;
                    if (arg3 == 1u)
                    {
                        goto L_1009e1b4;
                    }
                    if (arg3 != 2u)
                    {
                        edx = arg3 - 2u;
                        goto L_1009e365;
                    }
                    arg_0x8 = (uint32_t)ecx;
                    ecx = arg1->f_c;
                    edx = ((struct o_1009e090_v294 *)arg1->f_c)->f_20;
                    ebp = *(uint16_t *)&(*(uint8_t *)((unsigned char *)(((struct o_1009e090_v294 *)arg1->f_c)->f_20) + 48 + ((int32_t)((uint32_t)eax))));
                L_1009e1d5:;
                    if (ebp != 0)
                    {
                        l_34.f_0 = ebp;
                        l_38.f_0 = 5u;
                        *out_ecx = ecx;
                        t23 = (XI_AT(-60) battle_message_dispatch_by_kind(5u, ebp, edx, &pnx_callee_eax, out_edx));
                        t24 = (*out_ecx);
                        t25 = (*out_edx);
                        l_14 = (struct o_10001520_v178 *)t23;
                        if (t23 == 0)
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
                            l_34.f_0 = ebp;
                            t26 = ((uint32_t)eax & 0xffff0000u) | g_104855aa;
                            l_38.f_0 = t26;
                            t27 = ((uint32_t)ecx & 0xffff0000u) | g_10482f40.f_0_2;
                            l_3c.f_0 = t27;
                            {
                                l_30.f_0 = l_30.f_0;
                                l_2c.f_0 = l_2c.f_0;
                                l_28.f_0 = l_28.f_0;
                                l_24.f_0 = l_24.f_0;
                                l_20.f_0 = l_20.f_0;
                                l_1c.f_0 = l_1c.f_0;
                                l_18 = l_18;
                                l_14 = (struct o_10001520_v178 *)loc_14;
                                pnx_callee_eax = (*out_eax);
                                t28 = (uint32_t)(XI_AT(-64) GetMessageColor(0u, (void *)(*out_ecx), t27, t26, ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                            }
                            l_40.f_0 = (uintptr_t)(&l_18);
                            l_44.f_0 = 1u;
                            l_48.f_0 = ebp;
                            l_4c.f_0 = (uintptr_t)(&l_10);
                            l_50.f_0 = (uintptr_t)(&l_8);
                            *out_eax = (uintptr_t)(&l_10);
                            *out_edx = (uintptr_t)(&l_18);
                            t29 = l_20.f_0;
                            {
                                pnx_callee_eax = (*out_eax);
                                t30 = (XI_AT(-84) MessageFilter(0u, (uint8_t *)(&l_18), (struct o_100ad950_2 *)(&l_8), (struct o_100ad950_2 *)(&l_10), reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, ebp, 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                            }
                            t31 = (*out_edx);
                            if (((uint8_t)t30) == 0u)
                            {
                                edx = t31;
                                *out_edx = edx;
                                t32 = (uintptr_t)CXiSchStatus_GetCaster(0u, (struct o_1018c940_1 *)arg1, (struct o_1018c940_2 *)(*out_eax), (struct o_1018c940_3 *)arg1, (*out_edx), out_edx);
                                t33 = (*out_edx);
                                if (t32 != 0)
                                {
                                    edx = t33;
                                    l_34.f_0 = edi;
                                    *out_edx = edx;
                                    t34 = (uintptr_t)CXiSchStatus_GetResult(0u, (struct o_100057d0_v234 *)arg1, edi, (*out_eax), (uintptr_t)arg1, (*out_edx), reg_esi, out_edx, &pnx_callee_esi);
                                    t35 = (*out_edx);
                                    if (t34 != 0)
                                    {
                                        edx = t35;
                                        *out_edx = edx;
                                        t36 = (uintptr_t)CXiSchStatus_GetCaster(0u, (struct o_1018c940_1 *)arg1, (struct o_1018c940_2 *)(*out_eax), (struct o_1018c940_3 *)arg1, (*out_edx), out_edx);
                                        t37 = (*out_edx);
                                        l_34.f_0 = edi;
                                        l_1c.f_0 = t36;
                                        *out_edx = t37;
                                        t38 = (uintptr_t)CXiSchStatus_GetResult(0u, (struct o_100057d0_v234 *)arg1, edi, (*out_eax), (uintptr_t)arg1, (*out_edx), reg_esi, out_edx, &pnx_callee_esi);
                                        t39 = (*out_edx);
                                        if (arg3 != 2u)
                                        {
                                            edx = t39;
                                            ebx = t38;
                                            eax = l_1c.f_0;
                                        }
                                        else
                                        {
                                            edx = t39;
                                            *out_edx = edx;
                                            t40 = (uintptr_t)CXiSchStatus_GetCaster(0u, (struct o_1018c940_1 *)arg1, (struct o_1018c940_2 *)(*out_eax), (struct o_1018c940_3 *)arg1, (*out_edx), out_edx);
                                            t41 = (*out_edx);
                                            l_34.f_0 = edi;
                                            *out_edx = t41;
                                            t42 = (uintptr_t)CXiSchStatus_GetResult(0u, (struct o_100057d0_v234 *)arg1, edi, (*out_eax), (uintptr_t)arg1, (*out_edx), reg_esi, out_edx, &pnx_callee_esi);
                                            t43 = (*out_edx);
                                            eax = t42;
                                            edx = t43;
                                            ebx = t40;
                                        }
                                        if (((uint8_t)l_18) == 1u)
                                        {
                                            goto L_1009e2cc;
                                        }
                                        ecx = ((uint8_t)l_18) - 1u;
                                        if (((uint32_t)ecx) == 1u)
                                        {
                                            goto L_1009e2b1;
                                        }
                                        ecx = ((uint32_t)ecx) - 1u;
                                        if (((uint32_t)ecx) != 1u)
                                        {
                                            ecx = ((uint32_t)ecx) - 1u;
                                            goto L_1009e2f6;
                                        }
                                        if (g_1047d120 == 0)
                                        {
                                            goto L_1009e2e7;
                                        }
                                        ecx = (uintptr_t)g_1047d120;
                                        l_34.f_0 = 0u;
                                        l_38.f_0 = 0u;
                                        l_3c.f_0 = ebx;
                                        l_40.f_0 = eax;
                                        t44 = ((struct o_10004ed0_0 *)ecx)->f_0;
                                        t45 = ((struct o_10057fb0_v25923 *)(XI_AT(-68) Scheduler_Execute((struct o_10056c70_0 *)t44, 0, eax, ebx, 0u, eax, &pnx_callee_eax, out_edx)));
                                        t46 = ((void *)(*out_ecx));
                                        ecx = (uintptr_t)t46;
                                        esi = (uintptr_t)t45;
                                    L_1009e2fa:;
                                        l_34.f_0 = ebp;
                                        t55 = l_10.f_0;
                                        l_38.f_0 = t55;
                                        t56 = l_8.f_0;
                                        l_3c.f_0 = t56;
                                        *out_ecx = (uintptr_t)((void *)ecx);
                                        *out_edx = t55;
                                        {
                                            l_30.f_0 = l_30.f_0;
                                            l_2c.f_0 = l_2c.f_0;
                                            l_28.f_0 = l_28.f_0;
                                            l_24.f_0 = l_24.f_0;
                                            l_20.f_0 = l_20.f_0;
                                            l_1c.f_0 = l_1c.f_0;
                                            l_18 = l_18;
                                            l_14 = l_14;
                                            pnx_callee_eax = (*out_eax);
                                            t57 = (XI_AT(-64) GetMessageColor(0u, ((void *)(*out_ecx)), t56, t55, ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                                        }
                                        t58 = (uintptr_t)((void *)(*out_ecx));
                                        t59 = (*out_edx);
                                        l_40.f_0 = t57;
                                        t60 = CTkMsgWinData_fn_10129c70((uintptr_t)((void *)(*out_ecx)), (*out_eax), t59, t57, out_ecx, out_edx);
                                        t61 = (uint32_t)arg_0x8;
                                        ((struct o_1009e090_v252 *)esi)->f_a8 = t61;
                                        ((struct o_1009e090_v252 *)esi)->f_a4 = (uint32_t)((uint32_t)t60 & 0xffffffu);
                                    }
                                }
                            }
                            l_34.f_0 = (uintptr_t)(&arg_at_4);
                            l_38.f_0 = 0u;
                            l_3c.f_0 = ebp;
                            l_40.f_0 = (uintptr_t)(&l_10);
                            l_44.f_0 = (uintptr_t)(&l_8);
                            *out_eax = (uintptr_t)(&l_10);
                            *out_ecx = (uintptr_t)(&l_8);
                            *out_edx = (uintptr_t)(&arg_at_4);
                            {
                                pnx_callee_eax = (*out_eax);
                                t62 = (XI_AT(-72) MessageFilter(0u, (uint8_t *)(&arg_at_4), (struct o_100ad950_2 *)(&l_8), (struct o_100ad950_2 *)(&l_10), reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, ebp, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                            }
                            t63 = ((void *)(*out_ecx));
                            t64 = (*out_edx);
                            if (((uint8_t)t62) != 0u)
                            {
                                eax = t62;
                                edx = t64;
                            }
                            else
                            {
                                ecx = (uintptr_t)t63;
                                l_34.f_0 = 0u;
                                l_38.f_0 = 0u;
                                l_3c.f_0 = 0u;
                                l_40.f_0 = (uintptr_t)(&l_20);
                                l_44.f_0 = 1u;
                                t65 = l_14;
                                l_48.f_0 = (uintptr_t)t65;
                                l_4c.f_0 = (uintptr_t)(&g_103d3c84);
                                {
                                    l_38.f_0 = 0u;
                                    t66 = (XI_AT(-80) XiEvent_CreateAndAddIfListNotEmpty(((void *)ecx), (struct o_100ad5e0_1 *)(&l_20), 0u, 0u, (struct o_100ad660_4 *)(&g_103d3c84), t65, 1u, (uintptr_t)t65, (uintptr_t)(&l_20), (uintptr_t)t65, out_ecx, out_edx));
                                }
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
L_1009e365:;
    *out_edx = edx;
    return eax;
L_1009e1b4:;
    t21 = arg1->f_c;
    arg_0x8 = (uint32_t)ebx;
    ecx = t21;
    edx = ((struct o_1009e090_v294 *)t21)->f_20;
    ebp = *(uint16_t *)&(*(uint8_t *)((unsigned char *)(((struct o_1009e090_v294 *)t21)->f_20) + 40 + ((int32_t)((uint32_t)eax))));
    goto L_1009e1d5;
L_1009e1c7:;
    t22 = arg1->f_c;
    arg_0x8 = (uint32_t)ebp;
    ecx = t22;
    edx = ((struct o_1009e090_v294 *)t22)->f_20;
    ebp = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_1009e090_v294 *)t22)->f_20) + 24 + ((int32_t)((uint32_t)eax))));
    goto L_1009e1d5;
L_1009e2b1:;
    if (g_1047d11c == 0)
    {
        goto L_1009e2e7;
    }
    ecx = (uintptr_t)g_1047d11c;
    l_34.f_0 = 0u;
    l_38.f_0 = 0u;
    l_3c.f_0 = ebx;
    l_40.f_0 = eax;
    t47 = ((struct o_10004ed0_0 *)ecx)->f_0;
    t48 = ((struct o_10056c70_r *)(XI_AT(-68) Scheduler_Execute((struct o_10056c70_0 *)t47, 0, eax, ebx, 0u, eax, &pnx_callee_eax, out_edx)));
    t49 = ((void *)(*out_ecx));
    ecx = (uintptr_t)t49;
    esi = (uintptr_t)t48;
    goto L_1009e2fa;
L_1009e2cc:;
    if (g_1047d108 == 0)
    {
        goto L_1009e2e7;
    }
    ecx = (uintptr_t)g_1047d108;
    l_34.f_0 = 0u;
    l_38.f_0 = 0u;
    l_3c.f_0 = ebx;
    l_40.f_0 = eax;
    t50 = ((struct o_10004ed0_0 *)ecx)->f_0;
    t51 = ((struct o_10056c70_r *)(XI_AT(-68) Scheduler_Execute((struct o_10056c70_0 *)t50, 0, eax, ebx, 0u, eax, &pnx_callee_eax, out_edx)));
    t52 = ((void *)(*out_ecx));
    ecx = (uintptr_t)t52;
    esi = (uintptr_t)t51;
    goto L_1009e2fa;
L_1009e2e7:;
    l_34.f_0 = 0u;
    l_38.f_0 = 0u;
    l_3c.f_0 = ebx;
    l_40.f_0 = eax;
    t53 = ((struct o_10056c70_r *)(XI_AT(-68) Scheduler_Execute(0, 0, eax, ebx, 0u, eax, &pnx_callee_eax, out_edx)));
    t54 = ((void *)(*out_ecx));
    ecx = (uintptr_t)t54;
    esi = (uintptr_t)t53;
    goto L_1009e2fa;
L_1009e2f6:;
    esi = arg3;
    goto L_1009e2fa;
    return 0u;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSchStatus_CXiSchStatus_build_message(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) CXiSchStatus_CXiSchStatus_build_message((struct o_10057fb0_v25925 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
