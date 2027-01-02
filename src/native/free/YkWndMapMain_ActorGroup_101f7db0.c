/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7db0 */
#define XI_TYPED
#include "YkWndMapMain_ActorGroup_101f7db0.h"
#include "CheckFloorNumber_101811d0.h"
#include "MapGroupCallBack_101f7ec0.h"
#include "NetCellFont_SelectNext_100e8c70.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "YkWndMapMain_ClearGroup_101f9010.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"

void YkWndMapMain_ActorGroup(struct o_101f7db0_0 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    struct o_10021680_v65 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_101f7db0_v51 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_10014390_v530 **t3;
    struct o_101f7db0_v51 *t30;
    uintptr_t t31;
    uintptr_t t4;
    struct o_10014390_v530 *t5;
    struct o_100013c0_t3 *t6;
    uintptr_t t7;
    struct o_10005a40_v7208 *t8;
    uintptr_t t9;
    if (g_104dfd98 != 0)
    {
        eax = g_104dfd98;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = YkWndMapMain_ClearGroup((struct o_101f9010_0 *)self, arg1);
        t2 = (*out_edx);
        if (((uint8_t)arg1) != 0u)
        {
            eax = t1;
            edx = t2;
            *out_eax = (uint32_t)eax;
            *out_edx = edx;
            t3 = ((struct o_10014390_v530 **)(XI_AT(-24) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), reg_esi, &pnx_callee_eax, out_edx)));
            t4 = (*out_edx);
            if (t3 != 0)
            {
                edx = t4;
                esi = (uintptr_t)t3;
                *out_eax = (uintptr_t)(*((struct o_10014390_v530 **)esi));
                t5 = *((struct o_10014390_v530 **)esi);
                t6 = (struct o_100013c0_t3 *)XI_CALL_AT(-20, (uintptr_t)(*(uint32_t *)((unsigned char *)t5 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)esi), (uintptr_t)0u, 0u);
                t7 = t6->f_0;
                t8 = (struct o_10005a40_v7208 *)XI_CALL_AT(-20, (uintptr_t)(*(uint32_t *)((unsigned char *)(*((struct o_10014390_v530 **)esi)) + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)esi), (uintptr_t)0u, 0u);
                t9 = t8->f_4;
                *out_eax = t9;
                t10 = (struct o_10021680_v65 *)XI_CALL_AT(-20, (uintptr_t)(*(uint32_t *)((unsigned char *)(*((struct o_10014390_v530 **)esi)) + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)esi), (uintptr_t)0u, 0u);
                t11 = t10->f_8;
                XI_CALL_AT(-20, (uintptr_t)(*(uint32_t *)((unsigned char *)(*((struct o_10014390_v530 **)esi)) + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)esi), (uintptr_t)0u, 0u);
                *out_eax = t11;
                *out_edx = t7;
                t12 = g_10631f24;
                t13 = (XI_AT(-36) CheckFloorNumber((struct o_101811d0_0 *)t12, t7, t9, t11, reg_esi, &pnx_callee_eax, out_edx));
                t14 = (*out_ecx);
                t15 = (*out_edx);
                *out_edx = t15;
                t16 = YkWndPartyLeader1_fn_100e8b80(5u, out_ecx, out_edx);
                t17 = (*out_ecx);
                t18 = (*out_edx);
                *out_edx = t18;
                t19 = ((struct o_101f7db0_v51 *)(XI_AT(-24) NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx)));
                t20 = (*out_edx);
                if (t19 == 0)
                {
                    goto L_101f7eb5;
                }
                eax = (uintptr_t)t19;
                edx = t20;
                esi = t13;
            L_101f7e54:;
                if (g_10480af0.a_0[((struct o_101f7db0_v55 *)eax)->f_18] == 0)
                {
                    ecx = g_10480af0.a_0[((struct o_101f7db0_v55 *)eax)->f_18];
                }
                else
                {
                    ecx = g_10480af0.a_0[((struct o_101f7db0_v55 *)eax)->f_18];
                    if (((struct o_10077950_v12 *)ecx)->f_a0 == 0)
                    {
                        edx = ((struct o_10077950_v12 *)ecx)->f_a0;
                    }
                    else
                    {
                        t21 = ((struct o_10077950_v12 *)ecx)->f_4;
                        t22 = *(uint32_t *)&((struct o_10077950_v12 *)ecx)->f_8;
                        t23 = *(uint32_t *)&((struct o_10077950_v12 *)ecx)->f_c;
                        t24 = ((struct o_101f7db0_v55 *)eax)->f_14;
                        t25 = ((uint32_t)t21 & 0xffff0000u) | ((struct o_10014220_v6 *)g_104dfd98)->f_3c350_2;
                        *out_eax = t24;
                        *out_ecx = g_104dfd98;
                        *out_edx = t25;
                        t26 = g_104dfd98;
                        t27 = ((XI_AT(-48) MapGroupCallBack(t21, t22, t23, t25, t24, reg_ebp, reg_ebx, reg_edi, reg_esi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                        t28 = (*out_ecx);
                        t29 = (*out_edx);
                        eax = t27;
                        ecx = t28;
                        edx = t29;
                    }
                }
                *out_eax = eax;
                *out_edx = edx;
                t30 = ((struct o_101f7db0_v51 *)(XI_AT(-24) NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx)));
                t31 = (*out_edx);
                if (t30 != 0)
                {
                    eax = (uintptr_t)t30;
                    edx = t31;
                    goto L_101f7e54;
                }
            }
        }
    }
L_101f7eb5:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_ActorGroup(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YkWndMapMain_ActorGroup((struct o_101f7db0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
