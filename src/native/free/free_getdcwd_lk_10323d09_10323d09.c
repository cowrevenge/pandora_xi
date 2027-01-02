/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10323d09 */
#define XI_TYPED
#include "free_getdcwd_lk_10323d09_10323d09.h"
#include "fn_10312fd6_10312fd6.h"
#include "fn_10317500_10317500.h"
#include "free_doserrno_10319c92_10319c92.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_validdrive_10323dde_10323dde.h"

uintptr_t free_getdcwd_lk_10323d09(uint32_t pnx_entry, void *self, uint32_t arg2, uint32_t arg3, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t arg_0x7, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_120 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_n22923 *)(uintptr_t)(xi_my + (-268)))
#define l_8 (*(struct o_10003710_t3 *)(uintptr_t)(xi_my + (-8)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_120;
    struct o_100013c0_t3 l_11c;
    struct o_10005a40_v6732 l_118;
    struct o_10005a40_v6732 l_114;
    struct o_100013c0_t3 l_110;
    struct o_n22923 l_10c;
    struct o_10003710_t3 l_8;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    struct o_100013c0_t3 *t14;
    uint32_t t15;
    struct o_100013c0_t3 *t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_100013c0_t3 *t3;
    uintptr_t t4;
    uint32_t t5;
    struct o_100013c0_t3 *t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            in_ebx = l_110.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_8.f_4)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_8.f_4)->f_0;
            *out_ebx = l_110.f_0;
            goto E_10323d1a;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            goto E_10323d25;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            goto E_10323d3b;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10323d3d;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            goto E_10323d40;
        case 6:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            in_ebx = l_110.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_8.f_4)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_8.f_4)->f_0;
            *out_ebx = l_110.f_0;
            goto E_10323d6e;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            goto E_10323d80;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            goto E_10323d84;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            goto E_10323d8c;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            goto E_10323d93;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            goto E_10323d98;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            goto E_10323d9b;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            goto E_10323da8;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            goto E_10323db5;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            goto E_10323dba;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            goto E_10323dca;
        default:
            break;
    }
    ((struct o_100013c0_t3 *)&l_8.f_4)->f_0 = in_ebp;
    l_110.f_0 = in_ebx;
    if (arg_0x4 == 0)
    {
        goto L_10323d6e;
    }
    ebx = arg_0x4;
E_10323d1a:;
    l_114.f_0 = ebx;
    *out_eax = in_eax;
    {
        l_110.f_0 = in_ebx;
        l_10c.f_0 = l_10c.f_0;
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-280) free_validdrive_10323dde(0u, (*out_ebp), in_edx, ebx, (uint32_t)ebx >> 8, (uint32_t)ebx >> 16, (uint32_t)ebx >> 24, &pnx_callee_eax, &pnx_callee_ebp, out_edx));
    }
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        ecx = l_114.f_0;
        edx = t2;
        goto L_10323d40;
    }
    eax = t1;
    ecx = l_114.f_0;
    edx = t2;
E_10323d25:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        *out_edx = edx;
        t3 = ((XI_AT(-276) free_doserrno_10319c92(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    t3->f_0 = 0xfu;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t4;
        *out_edx = t5;
        t6 = ((XI_AT(-276) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t7 = (uint32_t)(*out_edx);
    t6->f_0 = 0xdu;
    edx = t7;
L_10323d3b:;
E_10323d3b:;
    eax = 0u;
    edi = in_edi;
L_10323d3d:;
E_10323d3d:;
    *out_ebx = l_110.f_0;
    *out_edi = edi;
    *out_ebp = ((struct o_100013c0_t3 *)&l_8.f_4)->f_0;
    *out_edx = edx;
    return eax;
L_10323d40:;
E_10323d40:;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 24))) | (((uint32_t)((uint8_t)0u)) << 24);
    l_114.f_0 = (uintptr_t)(&l_8);
    l_118.f_0 = (uintptr_t)(&l_10c);
    l_11c.f_0 = 0x104u;
    l_120.f_0 = (uintptr_t)(&arg_at_4);
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)(((uint8_t)ebx) + 0x40u)))) << 0);
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 8))) | (((uint32_t)((uint8_t)0x3au)) << 8);
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 16))) | (((uint32_t)((uint8_t)0x2eu)) << 16);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    t8 = XI_CALL_AT(-272, (uintptr_t)g_103290d4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)(&arg_at_4), (uintptr_t)0x104u, (uintptr_t)(&l_10c), (uintptr_t)(&l_8));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
L_10323d80:;
E_10323d80:;
    if (eax == 0)
    {
        goto L_10323d3b;
    }
E_10323d84:;
    if (((uint32_t)eax + 1u) > 0x104u)
    {
        goto L_10323d3b;
    }
    eax = (uint32_t)eax + 1u;
E_10323d8c:;
    if (arg2 != 0u)
    {
        goto L_10323db5;
    }
E_10323d93:;
    if (((int32_t)eax) <= ((int32_t)arg3))
    {
    E_10323d98:;
        eax = arg3;
    }
E_10323d9b:;
    l_114.f_0 = eax;
    *out_eax = eax;
    {
        l_110.f_0 = l_110.f_0;
        l_10c.f_0 = l_10c.f_0;
        t12 = (uint32_t)(XI_AT(-280) fn_10312fd6(eax, out_ecx));
    }
    t13 = (*out_edx);
    if (t12 != 0u)
    {
        ecx = t12;
        edx = t13;
        goto L_10323dca;
    }
    eax = t12;
    ecx = t12;
    edx = t13;
E_10323da8:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        *out_edx = edx;
        t14 = ((XI_AT(-276) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t15 = (uint32_t)(*out_edx);
    t14->f_0 = 0xcu;
    edx = t15;
    goto L_10323d3b;
L_10323d6e:;
E_10323d6e:;
    l_114.f_0 = (uintptr_t)(&l_10c);
    l_118.f_0 = 0x104u;
    *out_eax = (uintptr_t)(&l_10c);
    *out_edx = in_edx;
    t10 = XI_CALL_AT(-272, (uintptr_t)g_10329118, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0x104u, (uintptr_t)(&l_10c));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    goto L_10323d80;
L_10323db5:;
E_10323db5:;
    if (((int32_t)eax) <= ((int32_t)arg3))
    {
        ecx = arg2;
        goto L_10323dca;
    }
E_10323dba:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = arg2;
        *out_edx = edx;
        t16 = ((XI_AT(-276) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t17 = (uint32_t)(*out_edx);
    t16->f_0 = 0x22u;
    edx = t17;
    goto L_10323d3b;
L_10323dca:;
E_10323dca:;
    l_114.f_0 = (uintptr_t)(&l_10c);
    l_118.f_0 = ecx;
    *out_eax = (uintptr_t)(&l_10c);
    {
        l_114.f_0 = (uintptr_t)(&l_10c);
        l_110.f_0 = l_110.f_0;
        t18 = (uint32_t)(XI_AT(-284) fn_10317500((void *)(*out_ecx), ecx, (*out_eax), (*out_edi), edx, &pnx_callee_edi));
    }
    t19 = (*out_edx);
    t20 = (*out_edi);
    eax = t18;
    edx = t19;
    edi = t20;
    goto L_10323d3d;
    return 0u;
}

#undef arg_at_4
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_getdcwd_lk_10323d09(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a11) free_getdcwd_lk_10323d09(((a0) == 0x10323d1au ? 1u : (a0) == 0x10323d25u ? 2u : (a0) == 0x10323d3bu ? 3u : (a0) == 0x10323d3du ? 4u : (a0) == 0x10323d40u ? 5u : (a0) == 0x10323d6eu ? 6u : (a0) == 0x10323d80u ? 7u : (a0) == 0x10323d84u ? 8u : (a0) == 0x10323d8cu ? 9u : (a0) == 0x10323d93u ? 10u : (a0) == 0x10323d98u ? 11u : (a0) == 0x10323d9bu ? 12u : (a0) == 0x10323da8u ? 13u : (a0) == 0x10323db5u ? 14u : (a0) == 0x10323dbau ? 15u : (a0) == 0x10323dcau ? 16u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
