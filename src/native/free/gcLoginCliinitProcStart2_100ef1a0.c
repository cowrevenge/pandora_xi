/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ef1a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcLoginCliinitProcStart2_100ef1a0.h"
#include "NetCellFont_ReturnOneA_101152d0.h"
#include "ntTcpDLLEnd_101152e0.h"
#include "ntTcpDLLRequestCreateObject_10115500.h"
#include "ntTcpDLLRequestDeleteObject_10115870.h"
#include "ntTcpDLLRequestGetWork_10115970.h"
#include "ntTcpDLLRequestKeyIncrement_101158e0.h"
#include "ntTcpDLLRequestMakeMD5_101159b0.h"
#include "ntTcpDLLRequestSetWork_10115930.h"
#include "ntTcpDLLStatus_10115d50.h"

uint32_t gcLoginCliinitProcStart2(void *self, uint32_t *arg1, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((*arg1) > 0xeu)
    {
        edx = in_edx;
        goto L_100ef22b;
    }
    eax = *arg1;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_100ef1b3;
        case 2:
            goto L_100ef20b;
        case 4:
            goto L_100ef22f;
        case 6:
            goto L_100ef24d;
        case 8:
            goto L_100ef26a;
        case 10:
            goto L_100ef28e;
        case 12:
            goto L_100ef34b;
        case 14:
            goto L_100ef368;
        case 1:
            ;
        case 3:
            ;
        case 5:
            ;
        case 7:
            ;
        case 9:
            ;
        case 11:
            goto L_100ef380;
        case 13:
            goto L_100ef3c0;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100ef1b3:;
    ((struct o_100e19a0_v0 *)g_104df770)->f_136ac = 0u;
    if (g_104ca430 != 0)
    {
        goto L_100ef200;
    }
    eax = g_104ca430;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        (NetCellFont_ReturnOneA(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t37 = (uint32_t)(*out_edx);
    t38 = g_104df770 + 0x136b4u;
    t39 = g_104df770 + 0x13690u;
    *out_edx = t37;
    {
        pnx_callee_eax = reg_eax;
        ((XI_AT(-16) ntTcpDLLRequestCreateObject((uintptr_t *)t39, (struct o_100ed7e0_v1083 *)t38, &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t40 = (*out_edx);
    t41 = (uint32_t)g_104ca430 + 1u;
    g_104ca430 = t41;
    t42 = (*arg1) + 1u;
    *arg1 = t42;
    *out_edx = t40;
    return 0u;
L_100ef200:;
    t43 = (*arg1) + 2u;
    *arg1 = t43;
    return 0u;
L_100ef20b:;
    t33 = g_104df770 + 0x136dcu;
    t34 = ((struct o_100e19a0_v0 *)g_104df770)->f_13690;
    *out_edx = t33;
    (ntTcpDLLRequestSetWork((struct o_10115930_0 *)t34, (struct o_10002760_0 *)t33, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t35 = (*out_edx);
    t36 = (*arg1) + 1u;
    *arg1 = t36;
    edx = t35;
L_100ef22b:;
    *out_edx = edx;
    return 0u;
L_100ef22f:;
    t30 = ((struct o_100e19a0_v0 *)g_104df770)->f_13690;
    *out_edx = t30;
    {
        pnx_callee_eax = reg_eax;
        ((XI_AT(-12) ntTcpDLLRequestKeyIncrement((struct o_101158a0_0 *)t30, &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t31 = (*out_edx);
    t32 = (*arg1) + 1u;
    *arg1 = t32;
    *out_edx = t31;
    return 0u;
L_100ef24d:;
    t27 = ((struct o_100e19a0_v0 *)g_104df770)->f_13690;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        ((XI_AT(-12) ntTcpDLLRequestKeyIncrement((struct o_101158a0_0 *)t27, &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t28 = (uint32_t)(*out_edx);
    t29 = (*arg1) + 1u;
    *arg1 = t29;
    *out_edx = t28;
    return 0u;
L_100ef26a:;
    t23 = g_104df770 + 0x136dcu;
    t24 = ((struct o_100e19a0_v0 *)g_104df770)->f_13690;
    *out_edx = t23;
    (ntTcpDLLRequestGetWork((struct o_10115970_0 *)t24, (struct o_10002760_0 *)t23, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t25 = (*out_edx);
    t26 = (*arg1) + 1u;
    *arg1 = t26;
    *out_edx = t25;
    return 0u;
L_100ef28e:;
    t13 = *(uint32_t *)((unsigned char *)g_104df770 + XI_BY(0x13830, 0x1ea4c) + ((int32_t)(((struct o_100e19a0_v0 *)g_104df770)->f_1381c)) * XI_BY(140, 144));
    t14 = g_104df770;
    t15 = ((struct o_100e19a0_v0 *)g_104df770)->f_1381c;
    ((struct o_100e19a0_v0 *)t14)->f_b8 = t13;
    t16 = *(uint32_t *)((unsigned char *)t14 + XI_BY(0x13834, 0x1ea50) + ((int32_t)t15) * XI_BY(140, 144));
    ((struct o_100e19a0_v0 *)t14)->f_bc = t16;
    t17 = *(uint32_t *)((unsigned char *)t14 + XI_BY(0x13838, 0x1ea54) + ((int32_t)t15) * XI_BY(140, 144));
    ((struct o_100e19a0_v0 *)t14)->f_c0 = t17;
    ((struct o_100e19a0_v0 *)t14)->f_c4 = (uint16_t)(*(uint16_t *)((unsigned char *)t14 + XI_BY(0x1383c, 0x1ea58) + ((int32_t)t15) * XI_BY(140, 144)));
    ((struct o_100e19a0_v0 *)t14)->f_c6 = (uint8_t)(*(uint8_t *)((unsigned char *)t14 + XI_BY(0x1383e, 0x1ea5a) + ((int32_t)t15) * XI_BY(140, 144)));
    ((struct o_100e19a0_v0 *)g_104df770)->f_c7 = (uint8_t)0u;
    t18 = (*(uint16_t *)((unsigned char *)g_104df770 + XI_BY(0x13828, 0x1ea44) + ((int32_t)(((struct o_100e19a0_v0 *)g_104df770)->f_1381c)) * XI_BY(140, 144))) + ((*(uint8_t *)((unsigned char *)g_104df770 + XI_BY(0x1382f, 0x1ea4b) + ((int32_t)(((struct o_100e19a0_v0 *)g_104df770)->f_1381c)) * XI_BY(140, 144))) << 0x10u);
    ((struct o_100e19a0_v0 *)g_104df770)->f_b4 = t18;
    edi = g_104df770 + 0x64u;
    eax = 0u;
    ecx = 0x14u;
    while (ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t19 = g_104df770 + 0x64u;
    t20 = ((struct o_100e19a0_v0 *)g_104df770)->f_13690;
    *out_edx = t20;
    {
        l_8.f_0 = in_edi;
        pnx_callee_eax = reg_eax;
        ((XI_AT(-20) ntTcpDLLRequestMakeMD5((struct o_101158a0_0 *)t20, (struct o_100be760_v3108 *)t19, &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t21 = (*out_edx);
    t22 = (*arg1) + 1u;
    *arg1 = t22;
    *out_edx = t21;
    return 0u;
L_100ef34b:;
    t10 = ((struct o_100e19a0_v0 *)g_104df770)->f_13690;
    *out_edx = in_edx;
    (ntTcpDLLRequestDeleteObject((struct o_10115870_0 *)t10, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t11 = (uint32_t)(*out_edx);
    t12 = (*arg1) + 1u;
    *arg1 = t12;
    *out_edx = t11;
    return 0u;
L_100ef368:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        (ntTcpDLLEnd(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t8 = (uint32_t)(*out_edx);
    g_104ca430 = 0u;
    t9 = (*arg1) + 1u;
    *arg1 = t9;
    *out_edx = t8;
    return 0u;
L_100ef380:;
    t6 = g_104df770 + 0x13698u;
    t7 = ((struct o_100e19a0_v0 *)g_104df770)->f_13690;
    (XI_AT(-16) ntTcpDLLStatus(0u, (uintptr_t)self, (struct o_100013c0_t3 *)t6, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, (struct o_10115d50_9 *)reg_ebx, (struct o_10115d50_10 *)reg_edi, (struct o_10115d50_11 *)reg_esi, t7, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((struct o_100e19a0_v0 *)g_104df770)->f_13698 != 0u)
    {
        eax = ((struct o_100e19a0_v0 *)g_104df770)->f_13698;
    }
    else
    {
        eax = ((struct o_100e19a0_v0 *)g_104df770)->f_13698;
        *arg1 = (uint32_t)((*arg1) + 1u);
    }
    if (((struct o_100e19a0_v0 *)g_104df770)->f_13698 == 0xffffffffu)
    {
        edx = g_104df770;
        goto L_100ef40b;
    }
    edx = g_104df770;
    *out_edx = edx;
    return 0u;
L_100ef3c0:;
    t2 = g_104df770 + 0x13698u;
    t3 = ((struct o_100e19a0_v0 *)g_104df770)->f_13690;
    *out_edx = t3;
    (XI_AT(-16) ntTcpDLLStatus(0u, t2, (struct o_100013c0_t3 *)t2, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, (struct o_10115d50_9 *)reg_ebx, (struct o_10115d50_10 *)reg_edi, (struct o_10115d50_11 *)reg_esi, t3, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    if (((struct o_100e19a0_v0 *)g_104df770)->f_13698 != 0u)
    {
        eax = g_104df770;
        edx = t4;
    }
    else
    {
        eax = g_104df770;
        edx = t4;
        ((struct o_100e19a0_v0 *)eax)->f_13690 = 0u;
        t5 = (*arg1) + 1u;
        *arg1 = t5;
        eax = g_104df770;
    }
    if (((struct o_100ef1a0_v176 *)eax)->f_13698 != 0xffffffffu)
    {
        goto L_100ef22b;
    }
L_100ef40b:;
    *out_edx = edx;
    return 0xffffffffu;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginCliinitProcStart2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a8) gcLoginCliinitProcStart2((void *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9)))
