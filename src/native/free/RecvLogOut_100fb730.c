/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fb730 */
#define XI_TYPED
#include "RecvLogOut_100fb730.h"
#include "XiErrDispose_100182e0.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneFlgOrSet_100fc180.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t RecvLogOut(uint32_t pnx_entry, void *self, struct o_100de9a0_0 *arg1, struct o_100fb730_3 *arg3, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    void *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    void *t21;
    uintptr_t t22;
    struct o_10024a70_8 *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t4;
    void *t5;
    uintptr_t t6;
    uint32_t t7;
    void *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100fb73f;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100fb744;
        case 3:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100fb749;
        case 4:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100fb75c;
        case 5:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100fb76c;
        case 6:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100fb778;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100fb784;
        case 8:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100fb7cc;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100fb7d3;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100fb7d6;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100fb7e8;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100fb7fb;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100fb802;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100fb80a;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100fb811;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100fb825;
        default:
            break;
    }
    if (arg3->f_4 == 1u)
    {
        eax = arg3->f_4 - 1u;
        goto L_100fb7cc;
    }
    eax = arg3->f_4 - 1u;
E_100fb73f:;
    if (eax == 3u)
    {
        goto L_100fb784;
    }
    eax = (uint32_t)eax - 3u;
E_100fb744:;
    if (eax == 4u)
    {
        goto L_100fb75c;
    }
    eax = (uint32_t)eax - 4u;
E_100fb749:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (XI_AT(-12) gcZoneFlgOrSet(0x40u, reg_ebp, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = (XI_AT(-16) gcZoneFlgOrSet(4u, reg_ebp, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    eax = t4;
    ecx = (uintptr_t)t5;
    edx = t6;
L_100fb7d6:;
E_100fb7d6:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t23 = ((struct o_10024a70_8 *)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 1u, 1u, reg_ebp, (uintptr_t)((void *)(*out_ecx)), reg_edi, (*out_edx), (*out_edx), 0xdu, &pnx_callee_eax, out_ecx, out_edx, 0xdu, 1u, 1u));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if (t23 == 0)
    {
        ecx = t24;
        edx = t25;
    }
    else
    {
        eax = (uintptr_t)t23;
        ecx = t24;
        edx = t25;
    E_100fb7e8:;
        ((struct o_10057e10_v161 *)eax)->f_4 = (uint16_t)0u;
        *out_ecx = ecx;
        *out_edx = edx;
        enQueSet((struct o_100ddd20_0 *)((struct o_10057e10_v161 *)eax), 8u, 0u, out_edx);
        t26 = (*out_ecx);
        t27 = (*out_edx);
        ecx = t26;
        edx = t27;
    }
E_100fb7fb:;
    if (arg3->f_8 != 0)
    {
        eax = arg3->f_8;
    E_100fb802:;
        t28 = g_104df770;
        ((struct o_100e19a0_v0 *)t28)->f_0 = eax;
        ecx = t28;
    }
E_100fb80a:;
    if (arg3->f_c == 0)
    {
        eax = arg3->f_c;
    }
    else
    {
        eax = arg3->f_c;
    E_100fb811:;
        t29 = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)eax);
        *out_eax = eax;
        *out_edx = t29;
        t30 = XI_CALL_AT(-4, (uintptr_t)g_10329480, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t29);
        t31 = (uint32_t)(*out_edx);
        ((struct o_100e19a0_v0 *)g_104df770)->f_c_2 = (uint16_t)((uint16_t)t30);
        eax = t30;
        edx = t31;
    }
E_100fb825:;
    *out_esi = in_esi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100fb75c:;
E_100fb75c:;
    arg1->f_c = (uint8_t)4u;
    if (arg3->f_18 != 6u)
    {
        eax = arg3->f_18;
    E_100fb778:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t10 = ((XI_AT(-12) XiErrDispose(0xfa2u, reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        t11 = ((void *)(*out_ecx));
        t12 = (*out_edx);
        eax = t10;
        ecx = (uintptr_t)t11;
        edx = t12;
    }
    else
    {
        eax = arg3->f_18;
    E_100fb76c:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t7 = ((XI_AT(-12) XiErrDispose(0xfa6u, reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        t8 = ((void *)(*out_ecx));
        t9 = (*out_edx);
        eax = t7;
        ecx = (uintptr_t)t8;
        edx = t9;
    }
L_100fb7d3:;
E_100fb7d3:;
    goto L_100fb7d6;
L_100fb784:;
E_100fb784:;
    t13 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c35c;
    t14 = (~((~(uint32_t)t13) | 0x40u)) & (uint32_t)t13;
    ((struct o_10014220_v6 *)g_104dfd98)->f_3c35c = t14;
    t15 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c35c;
    t16 = (~((~(uint32_t)t15) | 4u)) & (uint32_t)t15;
    t17 = g_104dfd98;
    ((struct o_10014220_v6 *)t17)->f_3c35c = t16;
    *out_eax = t15;
    *out_edx = t16;
    t18 = (XI_AT(-12) gcZoneFlgOrSet(1u, reg_ebp, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t19 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t19;
    return (t18 & 0xffffff00u) | 1u;
L_100fb7cc:;
E_100fb7cc:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t20 = (XI_AT(-12) gcZoneFlgOrSet(4u, reg_ebp, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t21 = ((void *)(*out_ecx));
    t22 = (*out_edx);
    eax = t20;
    ecx = (uintptr_t)t21;
    edx = t22;
    goto L_100fb7d3;
    return 0u;
}

#undef gcZoneSendQueSearch
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvLogOut(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) RecvLogOut(((a0) == 0x100fb73fu ? 1u : (a0) == 0x100fb744u ? 2u : (a0) == 0x100fb749u ? 3u : (a0) == 0x100fb75cu ? 4u : (a0) == 0x100fb76cu ? 5u : (a0) == 0x100fb778u ? 6u : (a0) == 0x100fb784u ? 7u : (a0) == 0x100fb7ccu ? 8u : (a0) == 0x100fb7d3u ? 9u : (a0) == 0x100fb7d6u ? 10u : (a0) == 0x100fb7e8u ? 11u : (a0) == 0x100fb7fbu ? 12u : (a0) == 0x100fb802u ? 13u : (a0) == 0x100fb80au ? 14u : (a0) == 0x100fb811u ? 15u : (a0) == 0x100fb825u ? 16u : 0u), (void *)(uintptr_t)(a1), (struct o_100de9a0_0 *)(uintptr_t)(a2), (struct o_100fb730_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
