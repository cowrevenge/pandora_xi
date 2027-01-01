/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f0130 */
#define XI_TYPED
#include "gcMainWorkInit_100f0130.h"
#include "FDtXiInit_10114b60.h"
#include "POLSTAT_Init_100f7790.h"
#include "PolSysInit_100f10a0.h"
#include "gcFriendInit_100e6220.h"
#include "gcMainDivisionInit_100f05c0.h"
#include "gcPolMessageInit_100f76b0.h"

/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t gcMainWorkInit(uint32_t pnx_entry, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uint32_t arg7, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_df, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    void *t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f0139;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f013d;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f014a;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f0153;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f015c;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f0176;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f018c;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f01a3;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f01bc;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f01ca;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f0222;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f0227;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f0239;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f0240;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f0248;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f024d;
        case 17:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f0253;
        case 18:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f0256;
        case 19:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f0259;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f026d;
        case 21:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f0280;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f0290;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f0294;
        default:
            break;
    }
    if (arg1 != 0)
    {
        goto L_100f013d;
    }
E_100f0139:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)in_eax & 0xffffff00u) | 1u;
L_100f013d:;
E_100f013d:;
    if (g_104df770 != 0)
    {
        eax = g_104df770;
        goto L_100f0294;
    }
    eax = g_104df770;
E_100f014a:;
    if (((int32_t)arg1) < 1)
    {
        goto L_100f0294;
    }
E_100f0153:;
    if (((int32_t)arg1) > 3)
    {
        goto L_100f0294;
    }
E_100f015c:;
    g_104df770 = (uintptr_t)(&g_104ca650);
    edi = (uintptr_t)(&g_104ca650);
    eax = 0u;
    ecx = 0x5448u;
    while ((uint32_t)ecx)
    {
        ((struct o_10002780_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_edx = in_edx;
    gcMainDivisionInit();
    t1 = (*out_edx);
    edx = t1;
E_100f0176:;
    t2 = g_104df770 + 0x14u;
    *out_ecx = t2;
    fn_10312090(t2, arg5, 0x50u, arg5, (*out_edx), out_edx);
    t3 = (*out_ecx);
    ecx = t3;
E_100f018c:;
    t4 = g_104df770 + 0xb8u;
    t5 = fn_10312090(t4, arg4, 0x10u, t4, (*out_edx), out_edx);
    eax = t5;
E_100f01a3:;
    t6 = g_104df770 + 0xc8u;
    *out_ecx = arg6;
    *out_edx = t6;
    t7 = fn_10312090(t6, arg6, 0x50u, eax, (*out_edx), out_edx);
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_100f01bc:;
    *out_eax = eax;
    t10 = XI_CALL_AT(-8, (uintptr_t)g_10329480, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0xd34au);
    eax = t10;
E_100f01ca:;
    t11 = g_104df770;
    ((struct o_100e19a0_v0 *)t11)->f_12_2 = (uint16_t)((uint16_t)eax);
    ((struct o_100e19a0_v0 *)g_104df770)->f_0 = arg2;
    ((struct o_100e19a0_v0 *)g_104df770)->f_c_2 = (uint16_t)((uint16_t)arg3);
    ((struct o_100e19a0_v0 *)g_104df770)->f_8 = arg2;
    ((struct o_100e19a0_v0 *)g_104df770)->f_10_2 = (uint16_t)((uint16_t)arg3);
    t12 = g_104df770;
    ((struct o_100e19a0_v0 *)t12)->f_118 = arg7;
    t13 = g_104df770;
    ((struct o_100e19a0_v0 *)t13)->f_120 = (uint8_t)1u;
    *out_eax = t13;
    *out_ecx = t12;
    *out_edx = arg7;
    t14 = PolSysInit();
    t15 = (*out_ecx);
    t16 = (uint32_t)(*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_100f0222:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (XI_AT(-12) POLSTAT_Init(0u, in_df, (uint32_t)(*out_edi), (uint32_t)(*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_100f0227:;
    t19 = g_104df770 + 0x1369cu;
    *out_eax = eax;
    *out_ecx = t19;
    *out_edx = edx;
    t20 = XI_CALL_AT(-8, (uintptr_t)c_100e1470, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t19);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
E_100f0239:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t23 = gcFriendInit(0x3cu, out_edx);
    t24 = ((void *)(*out_ecx));
    t25 = (*out_edx);
    eax = t23;
    ecx = (uintptr_t)t24;
    edx = t25;
E_100f0240:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t26 = (XI_AT(-12) FDtXiInit(0u, ((void *)(*out_ecx)), in_df, reg_ebp, reg_ebx, (uint32_t)(*out_edi), (*out_edx), (*out_esi), (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t27 = (*out_ecx);
    t28 = (*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
E_100f0248:;
    (XI_AT(-12) gcPolMessageInit((*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx));
E_100f024d:;
    if (arg1 == 1u)
    {
        goto L_100f0280;
    }
E_100f0253:;
    if (arg1 == 2u)
    {
        goto L_100f026d;
    }
E_100f0256:;
    if (arg1 != 3u)
    {
        eax = (uint32_t)arg1 - 3u;
        goto L_100f0290;
    }
E_100f0259:;
    ((struct o_100e19a0_v0 *)g_104df770)->f_11c = 1u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (((uint32_t)arg1 - 3u) & 0xffffff00u) | 1u;
L_100f026d:;
E_100f026d:;
    t29 = g_104df770;
    ((struct o_100e19a0_v0 *)t29)->f_11c = 4u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)t29 & 0xffffff00u) | 1u;
L_100f0280:;
E_100f0280:;
    ((struct o_100e19a0_v0 *)g_104df770)->f_11c = 7u;
    eax = (uint32_t)arg1 - 1u;
L_100f0290:;
E_100f0290:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100f0294:;
E_100f0294:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
}

#undef fn_10312090
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcMainWorkInit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a16) gcMainWorkInit(((a0) == 0x100f0139u ? 1u : (a0) == 0x100f013du ? 2u : (a0) == 0x100f014au ? 3u : (a0) == 0x100f0153u ? 4u : (a0) == 0x100f015cu ? 5u : (a0) == 0x100f0176u ? 6u : (a0) == 0x100f018cu ? 7u : (a0) == 0x100f01a3u ? 8u : (a0) == 0x100f01bcu ? 9u : (a0) == 0x100f01cau ? 10u : (a0) == 0x100f0222u ? 11u : (a0) == 0x100f0227u ? 12u : (a0) == 0x100f0239u ? 13u : (a0) == 0x100f0240u ? 14u : (a0) == 0x100f0248u ? 15u : (a0) == 0x100f024du ? 16u : (a0) == 0x100f0253u ? 17u : (a0) == 0x100f0256u ? 18u : (a0) == 0x100f0259u ? 19u : (a0) == 0x100f026du ? 20u : (a0) == 0x100f0280u ? 21u : (a0) == 0x100f0290u ? 22u : (a0) == 0x100f0294u ? 23u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
