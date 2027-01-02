/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10251220 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StChannel_ApplyItem_10251220.h"
#include "Chn_ForwardIfFlag2_1027dd90.h"
#include "Mdl_GetEntryTable_1026f510.h"
#include "SqDebug_GetFlagByte14_102857f0.h"
#include "SqDebug_InvokeCallback18_10285810.h"
#include "SqDebug_SetByte14_10285800.h"

uintptr_t StChannel_ApplyItem(uint32_t pnx_entry, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t arg_0x4, void *arg_0x8, uint32_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct x_XiDateTime arg_at_4;
    arg_at_4.tick_count = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    void *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025122d;
        case 2:
            eax = (*out_eax);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10251236;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10251242;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1025125a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10251269;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10251274;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1025127e;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10251284;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1025128b;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10251299;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102512a5;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102512b3;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102512b6;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102512bc;
        case 15:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102512c0;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    if (arg_0x4 == 0)
    {
        goto L_102512c0;
    }
    esi = arg_0x4;
E_1025122d:;
    if (((*((uint8_t *)esi)) & 0x10u) == 0u)
    {
        goto L_102512c0;
    }
E_10251236:;
    l_8.f_0 = 0u;
    l_c.f_0 = (uintptr_t)(&arg_at_4);
    Mdl_GetEntryTable((struct o_10004ed0_0 *)(&arg_at_4), 0);
E_10251242:;
    if (((uint32_t)(*(uintptr_t *)((unsigned char *)arg_0x4 + ((int32_t)(((struct o_1000aea0_v353 *)esi)->f_c)) * XI_BY(192, 384))) & 2u) == 0u)
    {
        eax = *(uintptr_t *)((unsigned char *)arg_0x4 + ((int32_t)(((struct o_1000aea0_v353 *)esi)->f_c)) * XI_BY(192, 384));
        edx = arg_0x4;
        esi = (uintptr_t)(((unsigned char *)arg_0x4 + ((int32_t)(((struct o_1000aea0_v353 *)esi)->f_c)) * XI_BY(192, 384)));
    E_1025125a:;
        t1 = arg_0x8;
        l_8.f_0 = (uintptr_t)t1;
        l_c.f_0 = (uintptr_t)((struct o_10251220_v67 *)esi);
        t2 = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 2u));
        ((struct o_10251220_v67 *)esi)->f_0 = t2;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-16) Chn_ForwardIfFlag2_1027dd90(t1, edx, (uintptr_t)((struct o_10251220_v67 *)esi), &pnx_callee_eax, out_ecx, out_edx, 0u)), pnx_callee_eax);
        }
        t3 = (*out_ecx);
        t4 = (*out_edx);
        ecx = t3;
        edx = t4;
    E_10251269:;
        if (arg_0xc == 0u)
        {
        E_10251274:;
            if (((struct o_100d5b10_v291 *)esi)->f_bc != 0u)
            {
                eax = ((struct o_100d5b10_v291 *)esi)->f_bc;
            E_1025127e:;
                l_8.f_0 = (uintptr_t)((struct o_10251220_v86 *)eax);
                *out_eax = (uintptr_t)((struct o_10251220_v86 *)eax);
                *out_ecx = ecx;
                {
                    pnx_callee_eax = (*out_eax);
                    t5 = (SqDebug_GetFlagByte14((struct o_102857f0_0 *)((struct o_10251220_v86 *)eax), &pnx_callee_eax), pnx_callee_eax);
                }
                t6 = (*out_ecx);
                eax = t5;
                ecx = t6;
            E_10251284:;
                if (((uint8_t)eax) == 0u)
                {
                E_1025128b:;
                    l_8.f_0 = 1u;
                    t7 = ((struct o_10251220_v97 *)esi)->f_bc;
                    l_c.f_0 = t7;
                    *out_ecx = ecx;
                    *out_edx = t7;
                    SqDebug_SetByte14((struct o_100016c0_v553 *)t7, 1u, out_ecx, eax);
                    t8 = (*out_ecx);
                    t9 = (*out_edx);
                    ecx = t8;
                    edx = t9;
                E_10251299:;
                    t10 = ((struct o_100d5b10_v291 *)esi)->f_bc;
                    l_10.f_0 = t10;
                    *out_eax = t10;
                    *out_edx = edx;
                    SqDebug_InvokeCallback18((struct o_10285810_0 *)((struct o_10251220_v112 *)(*out_ecx)), (*out_eax), (uintptr_t)((struct o_10251220_v112 *)(*out_ecx)));
                    t11 = 0u;
                    t12 = (*out_edx);
                    eax = t11;
                    edx = t12;
                E_102512a5:;
                    l_14.f_0 = 0u;
                    t13 = ((struct o_100d5b10_v291 *)esi)->f_bc;
                    l_18.f_0 = t13;
                    SqDebug_SetByte14((struct o_100016c0_v553 *)t13, 0u, out_ecx, eax);
                E_102512b3:;
                }
            }
        }
    E_102512b6:;
        t14 = ((*((uint32_t *)esi)) & 0xffffff00u) | ((*((uint32_t *)esi)) & 0xfdu);
        *((uint32_t *)esi) = t14;
    }
E_102512bc:;
    *out_esi = l_4.f_0;
    return 0u;
L_102512c0:;
E_102512c0:;
    *out_esi = in_esi;
    return 0xffffffffu;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StChannel_ApplyItem(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a3) StChannel_ApplyItem(((a0) == 0x1025122du ? 1u : (a0) == 0x10251236u ? 2u : (a0) == 0x10251242u ? 3u : (a0) == 0x1025125au ? 4u : (a0) == 0x10251269u ? 5u : (a0) == 0x10251274u ? 6u : (a0) == 0x1025127eu ? 7u : (a0) == 0x10251284u ? 8u : (a0) == 0x1025128bu ? 9u : (a0) == 0x10251299u ? 10u : (a0) == 0x102512a5u ? 11u : (a0) == 0x102512b3u ? 12u : (a0) == 0x102512b6u ? 13u : (a0) == 0x102512bcu ? 14u : (a0) == 0x102512c0u ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (void *)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
