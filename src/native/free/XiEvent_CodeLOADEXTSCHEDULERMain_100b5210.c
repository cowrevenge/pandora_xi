/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b5210 */
#define XI_TYPED
#include "XiEvent_CodeLOADEXTSCHEDULERMain_100b5210.h"
#include "CXiSkeletonActor_IsReadCompleteBody_100d12d0.h"
#include "XiAtelBuff_KillLastAction_10087d40.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiSkeletonActor_ReadEventMotionRes_100d2110.h"
#include "XiSkeletonActor_ReadTpcEventMotionRes_100d2220.h"

uint32_t XiEvent_CodeLOADEXTSCHEDULERMain(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct x_XiDateTime arg_at_4;
    arg_at_4.tick_count = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uint32_t loc_4;
    uint32_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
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
    struct o_100b5210_v485 *t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_100b5241;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b5264;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_100b5288;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_100b52a1;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_100b52c1;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_100b52cb;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_100b52de;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_100b52f1;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_100b52fc;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_100b5307;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_100b533d;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100b534d;
        case 13:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100b5357;
        case 14:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100b5373;
        case 15:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100b5382;
        case 16:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100b539b;
        case 17:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100b53aa;
        case 18:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100b53c3;
        case 19:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100b53d2;
        case 20:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100b53eb;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100b5404;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100b540c;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_100b542e;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b543d;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b5445;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b544d;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b547c;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b5492;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            goto E_100b54a8;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            goto E_100b54bf;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            goto E_100b54c9;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b54df;
        default:
            break;
    }
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_ebp;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    l_28.f_0 = (uintptr_t)(&l_14);
    l_2c.f_0 = (uintptr_t)(&l_8);
    l_30.f_0 = 3u;
    *out_eax = (uintptr_t)(&l_14);
    *out_edx = in_edx;
    t1 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 3u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    l_30.f_0 = t1;
    t3 = (XI_AT(-52) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t1, (struct o_10005a40_v6732 *)(&l_8), (struct o_100af180_3 *)(&l_14), t2, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t4 = (*out_ecx);
    if (((uint8_t)t3) != 1u)
    {
        eax = t3;
        ecx = t4;
        loc_18 = in_ebx;
        loc_1c = in_ebp;
        loc_20 = in_esi;
        loc_24 = in_edi;
        goto L_100b54a8;
    }
E_100b5241:;
    l_28.f_0 = (uintptr_t)(&l_10);
    l_2c.f_0 = (uintptr_t)(&l_4);
    l_30.f_0 = 7u;
    *out_eax = (uintptr_t)(&l_4);
    *out_edx = (uintptr_t)(&l_10);
    t5 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 7u, &pnx_callee_eax), pnx_callee_eax);
    t6 = (*out_edx);
    l_30.f_0 = t5;
    t7 = (XI_AT(-52) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t5, (struct o_10005a40_v6732 *)(&l_4), (struct o_100af180_3 *)(&l_10), t6, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t8 = (*out_ecx);
    if (((uint8_t)t7) != 1u)
    {
        eax = t7;
        ecx = t8;
        loc_18 = in_ebx;
        loc_1c = in_ebp;
        loc_20 = in_esi;
        loc_24 = in_edi;
        goto L_100b54a8;
    }
E_100b5264:;
    t9 = (uintptr_t)(&g_10480af0.a_0[(uint16_t)l_14]);
    t10 = l_14;
    l_14 = t9;
    if (g_10480af0.a_0[(uint16_t)t10] == 0)
    {
        eax = t9;
        ecx = (uint16_t)t10;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        goto L_100b54a8;
    }
    eax = t9;
    ecx = (uint16_t)t10;
    edi = g_10480af0.a_0[(uint16_t)t10];
    loc_14 = t9;
E_100b5288:;
    if (g_10480af0.a_0[(uint16_t)l_10] == 0)
    {
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        goto L_100b54a8;
    }
    ebp = g_10480af0.a_0[(uint16_t)l_10];
E_100b52a1:;
    t11 = ((struct o_100b5210_v226 *)edi)->f_74;
    l_10 = t11;
    t12 = ((struct o_100b1150_v2033 *)ebp)->f_74;
    l_10 = t12;
    if (((struct o_100b5210_v226 *)edi)->f_78 != l_8.f_0)
    {
        eax = ((struct o_100b5210_v226 *)edi)->f_78;
        ecx = ((struct o_100b1150_v2033 *)ebp)->f_78;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        goto L_100b54a8;
    }
    eax = ((struct o_100b5210_v226 *)edi)->f_78;
    ecx = ((struct o_100b1150_v2033 *)ebp)->f_78;
E_100b52c1:;
    if (ecx != l_4.f_0)
    {
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        goto L_100b54a8;
    }
E_100b52cb:;
    t13 = ((struct o_1002c990_v208 *)edi)->f_120;
    if (!(((uint32_t)t13 >> 9u) & 1u))
    {
        ecx = t13;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        goto L_100b54a8;
    }
    ecx = t13;
E_100b52de:;
    t14 = ((struct o_1002c990_v208 *)ebp)->f_120;
    if (!(((uint32_t)t14 >> 9u) & 1u))
    {
        eax = t14;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        goto L_100b54a8;
    }
    eax = t14;
    edx = (uint32_t)t14 >> 9u;
E_100b52f1:;
    if (!(((uint32_t)ecx >> 7u) & 1u))
    {
        ecx = (uint32_t)ecx >> 7u;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        goto L_100b54a8;
    }
    ecx = (uint32_t)ecx >> 7u;
E_100b52fc:;
    if (!(((uint32_t)eax >> 7u) & 1u))
    {
        eax = (uint32_t)eax >> 7u;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        goto L_100b54a8;
    }
    eax = (uint32_t)eax >> 7u;
E_100b5307:;
    l_28.f_0 = 0xbu;
    *out_eax = eax;
    *out_edx = edx;
    t15 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 0xbu, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t16 = (*out_edx);
    l_4.f_0 = t15;
    t17 = ((struct o_100b5210_v257 *)ebp)->f_a0;
    l_8.f_0 = t17;
    if ((*(uint8_t *)(arg1 + ((struct o_100b5210_1 *)self)->f_260 + 352)) != 0u)
    {
        eax = (t17 & 0xffffff00u) | (*(uint8_t *)(arg1 + ((struct o_100b5210_1 *)self)->f_260 + 352));
        edx = t16;
        edi = ((struct o_1004e8d0_v14810 *)edi)->f_a0;
        loc_4 = t15;
        loc_8 = t17;
        goto L_100b542e;
    }
    eax = (t17 & 0xffffff00u) | (*(uint8_t *)(arg1 + ((struct o_100b5210_1 *)self)->f_260 + 352));
    edx = t16;
    edi = ((struct o_1004e8d0_v14810 *)edi)->f_a0;
    loc_4 = t15;
    loc_8 = t17;
L_100b533d:;
E_100b533d:;
    l_28.f_0 = 1u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = self;
        t18 = ((XI_AT(-44) XiEvent_getwork(1u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t19 = (*out_edx);
    if (arg1 != 0)
    {
        eax = t18;
        edx = t19;
    E_100b5404:;
        l_28.f_0 = eax;
        *out_edx = edx;
        ((XI_AT(-44) XiSkeletonActor_ReadTpcEventMotionRes((struct o_100d2220_0 *)((struct o_100b5210_v286 *)edi), eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t36 = (*out_edx);
        edx = t36;
    }
    else
    {
        eax = t18;
        edx = t19;
    E_100b534d:;
        l_28.f_0 = 1u;
        if (((int32_t)eax) < 3072)
        {
        E_100b5373:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                *out_ecx = self;
                t22 = ((XI_AT(-44) XiEvent_getwork(1u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t23 = (*out_edx);
            l_28.f_0 = 1u;
            if (((int32_t)t22) < 2048)
            {
                eax = t22;
                edx = t23;
            E_100b539b:;
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    *out_ecx = self;
                    t26 = ((XI_AT(-44) XiEvent_getwork(1u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                t27 = (*out_edx);
                l_28.f_0 = 1u;
                if (((int32_t)t26) < 1024)
                {
                    eax = t26;
                    edx = t27;
                E_100b53c3:;
                    *out_eax = eax;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        *out_ecx = self;
                        t30 = ((XI_AT(-44) XiEvent_getwork(1u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                    }
                    t31 = (*out_edx);
                    l_28.f_0 = 1u;
                    if (((int32_t)t30) < 512)
                    {
                        eax = t30;
                        edx = t31;
                    E_100b53eb:;
                        *out_eax = eax;
                        {
                            pnx_callee_eax = (*out_eax);
                            *out_ecx = self;
                            t34 = ((XI_AT(-44) XiEvent_getwork(1u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                        }
                        l_28.f_0 = (uint32_t)((uint32_t)t34 + 0x7d68u);
                        l_2c.f_0 = (uintptr_t)(&arg_at_4);
                        *out_edx = (uintptr_t)(&arg_at_4);
                        ((XI_AT(-48) XiSkeletonActor_ReadEventMotionRes((struct o_100d2110_0 *)((struct o_100b5210_v286 *)edi), (struct o_10004ed0_0 *)(&arg_at_4), (uint32_t)t34 + 0x7d68u, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                        t35 = (*out_edx);
                        edx = t35;
                    }
                    else
                    {
                        eax = t30;
                        edx = t31;
                    E_100b53d2:;
                        *out_eax = eax;
                        {
                            pnx_callee_eax = (*out_eax);
                            *out_ecx = self;
                            t32 = ((XI_AT(-44) XiEvent_getwork(1u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                        }
                        l_28.f_0 = (uint32_t)((uint32_t)t32 + 0xbfefu);
                        l_2c.f_0 = (uintptr_t)(&arg_at_4);
                        *out_edx = (uintptr_t)(&arg_at_4);
                        ((XI_AT(-48) XiSkeletonActor_ReadEventMotionRes((struct o_100d2110_0 *)((struct o_100b5210_v286 *)edi), (struct o_10004ed0_0 *)(&arg_at_4), (uint32_t)t32 + 0xbfefu, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                        t33 = (*out_edx);
                        edx = t33;
                    }
                }
                else
                {
                    eax = t26;
                    edx = t27;
                E_100b53aa:;
                    *out_eax = eax;
                    {
                        pnx_callee_eax = (*out_eax);
                        *out_ecx = self;
                        t28 = ((XI_AT(-44) XiEvent_getwork(1u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                    }
                    l_28.f_0 = (uint32_t)((uint32_t)t28 + 0xdc19u);
                    l_2c.f_0 = (uintptr_t)(&arg_at_4);
                    *out_edx = (uintptr_t)(&arg_at_4);
                    ((XI_AT(-48) XiSkeletonActor_ReadEventMotionRes((struct o_100d2110_0 *)((struct o_100b5210_v286 *)edi), (struct o_10004ed0_0 *)(&arg_at_4), (uint32_t)t28 + 0xdc19u, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    t29 = (*out_edx);
                    edx = t29;
                }
            }
            else
            {
                eax = t22;
                edx = t23;
            E_100b5382:;
                *out_eax = eax;
                {
                    pnx_callee_eax = (*out_eax);
                    *out_ecx = self;
                    t24 = ((XI_AT(-44) XiEvent_getwork(1u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                l_28.f_0 = (uint32_t)((uint32_t)t24 + 0xe95bu);
                l_2c.f_0 = (uintptr_t)(&arg_at_4);
                *out_edx = (uintptr_t)(&arg_at_4);
                ((XI_AT(-48) XiSkeletonActor_ReadEventMotionRes((struct o_100d2110_0 *)((struct o_100b5210_v286 *)edi), (struct o_10004ed0_0 *)(&arg_at_4), (uint32_t)t24 + 0xe95bu, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                t25 = (*out_edx);
                edx = t25;
            }
        }
        else
        {
        E_100b5357:;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                *out_ecx = self;
                t20 = ((XI_AT(-44) XiEvent_getwork(1u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            l_28.f_0 = (uint32_t)((uint32_t)t20 + 0x10323u);
            l_2c.f_0 = (uintptr_t)(&arg_at_4);
            *out_edx = (uintptr_t)(&arg_at_4);
            ((XI_AT(-48) XiSkeletonActor_ReadEventMotionRes((struct o_100d2110_0 *)((struct o_100b5210_v286 *)edi), (struct o_10004ed0_0 *)(&arg_at_4), (uint32_t)t20 + 0x10323u, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t21 = (*out_edx);
            edx = t21;
        }
    }
E_100b540c:;
    t37 = ((struct o_100b5210_1 *)self)->f_260;
    *(uint8_t *)(arg1 + t37 + 352) = (uint8_t)1u;
    if ((*(uint8_t *)(arg1 + ((struct o_100b5210_1 *)self)->f_260 + 352)) == 0u)
    {
        eax = ((uint32_t)t37 & 0xffffff00u) | (*(uint8_t *)(arg1 + ((struct o_100b5210_1 *)self)->f_260 + 352));
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        goto L_100b533d;
    }
    eax = ((uint32_t)t37 & 0xffffff00u) | (*(uint8_t *)(arg1 + ((struct o_100b5210_1 *)self)->f_260 + 352));
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
L_100b542e:;
E_100b542e:;
    *out_edx = edx;
    t38 = (XI_AT(-40) CXiSkeletonActor_IsReadCompleteBody((struct o_100d12d0_0 *)edi, eax, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t39 = (*out_ecx);
    t40 = (*out_edx);
    if (((uint8_t)t38) == 0u)
    {
        eax = t38;
        goto L_100b54df;
    }
    eax = t38;
    ecx = t39;
    edx = t40;
E_100b543d:;
    if (l_4.f_0 == 0u)
    {
        ebx = l_4.f_0;
    }
    else
    {
        ebx = l_4.f_0;
    E_100b5445:;
        if (ebx != 0x78787878u)
        {
        E_100b544d:;
            (XI_AT(-40) XiAtelBuff_KillLastAction((struct o_10087d40_0 *)((struct o_100b5210_v219 *)l_14)->f_0, (*out_eax), &pnx_callee_eax));
            l_28.f_0 = 0u;
            t41 = l_8.f_0;
            l_2c.f_0 = t41;
            l_30.f_0 = ebx;
            t42 = ((struct o_100b5210_v219 *)l_14)->f_0;
            t42->f_1ec = ebx;
            t42->f_1f4 = t41;
            *out_edx = *((uintptr_t *)edi);
            t43 = *((uintptr_t *)edi);
            XI_CALL_AT(-36, (uintptr_t)((struct o_1008b060_v22 *)t43)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)0u, 3u, (uintptr_t)ebx, (uintptr_t)t41, (uintptr_t)0u);
            t44 = (*out_ecx);
            t45 = (*out_edx);
            ecx = t44;
            edx = t45;
        }
    }
E_100b547c:;
    t46 = ((struct o_100b5210_1 *)self)->f_260;
    *(uint8_t *)(arg1 + t46 + 352) = (uint8_t)0u;
    if (((uint8_t)arg3) == 0u)
    {
        eax = ((uint32_t)t46 & 0xffffff00u) | ((uint8_t)arg3);
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
    }
    else
    {
        eax = ((uint32_t)t46 & 0xffffff00u) | ((uint8_t)arg3);
    E_100b5492:;
        l_28.f_0 = 0xfu;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = self;
            t47 = ((XI_AT(-44) XiEvent_getwork(0xfu, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        l_28.f_0 = (uintptr_t)((struct o_n23110 **)edi);
        l_2c.f_0 = ebx;
        l_30.f_0 = t47;
        t48 = XI_CALL_AT(-36, (uintptr_t)(*((struct o_n23110 **)edi))->f_2a8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_n23110 **)edi), (uintptr_t)0u, 3u, (uintptr_t)t47, (uintptr_t)ebx, (uintptr_t)((struct o_n23110 **)edi));
        t49 = (*out_ecx);
        eax = t48;
        ecx = t49;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
    }
L_100b54a8:;
E_100b54a8:;
    ((struct o_100b5210_1 *)self)->f_256 = (uint16_t)((uint16_t)(((struct o_100b5210_1 *)self)->f_256 + 0xfu));
    if (((uint8_t)arg3) == 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100b5210_1 *)self)->f_256;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100b5210_1 *)self)->f_256;
    E_100b54bf:;
        ((struct o_100b5210_1 *)self)->f_256 = (uint16_t)((uint16_t)((uint32_t)eax + 2u));
        eax = (uint32_t)eax + 2u;
    }
E_100b54c9:;
    ((struct o_100b5210_1 *)self)->f_25a = (uint8_t)((uint8_t)arg2);
    *out_ebx = loc_18;
    *out_esi = loc_20;
    *out_edi = loc_24;
    *out_ebp = loc_1c;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100b54df:;
E_100b54df:;
    ((struct o_100b5210_1 *)self)->f_25a = (uint8_t)1u;
    *out_ebx = l_18.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = l_1c.f_0;
    return (uint32_t)eax & 0xffffff00u;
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
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeLOADEXTSCHEDULERMain(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a14) XiEvent_CodeLOADEXTSCHEDULERMain(((a0) == 0x100b5241u ? 1u : (a0) == 0x100b5264u ? 2u : (a0) == 0x100b5288u ? 3u : (a0) == 0x100b52a1u ? 4u : (a0) == 0x100b52c1u ? 5u : (a0) == 0x100b52cbu ? 6u : (a0) == 0x100b52deu ? 7u : (a0) == 0x100b52f1u ? 8u : (a0) == 0x100b52fcu ? 9u : (a0) == 0x100b5307u ? 10u : (a0) == 0x100b533du ? 11u : (a0) == 0x100b534du ? 12u : (a0) == 0x100b5357u ? 13u : (a0) == 0x100b5373u ? 14u : (a0) == 0x100b5382u ? 15u : (a0) == 0x100b539bu ? 16u : (a0) == 0x100b53aau ? 17u : (a0) == 0x100b53c3u ? 18u : (a0) == 0x100b53d2u ? 19u : (a0) == 0x100b53ebu ? 20u : (a0) == 0x100b5404u ? 21u : (a0) == 0x100b540cu ? 22u : (a0) == 0x100b542eu ? 23u : (a0) == 0x100b543du ? 24u : (a0) == 0x100b5445u ? 25u : (a0) == 0x100b544du ? 26u : (a0) == 0x100b547cu ? 27u : (a0) == 0x100b5492u ? 28u : (a0) == 0x100b54a8u ? 29u : (a0) == 0x100b54bfu ? 30u : (a0) == 0x100b54c9u ? 31u : (a0) == 0x100b54dfu ? 32u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
