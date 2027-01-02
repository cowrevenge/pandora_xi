/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a40a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "RecvStdChat_step_send_0x0B6_chat_name_100a40a0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "send_0x0B6_chat_name_100e3570.h"

void RecvStdChat_step_send_0x0B6_chat_name(uint32_t pnx_entry, uintptr_t self, struct o_10001520_v178 *arg1, struct o_100a40a0_3 *arg2, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10001520_v178 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_10001520_v178 *t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100a40a9;
        case 2:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100a40b5;
        case 3:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100a40c4;
        case 4:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100a40c8;
        case 5:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100a40cf;
        case 6:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100a40d4;
        case 7:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100a40e1;
        case 8:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100a40ed;
        case 9:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100a40fc;
        case 10:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100a4100;
        default:
            break;
    }
    if (g_10487e48 == 0u)
    {
        goto L_100a40c8;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | g_10487e48;
E_100a40a9:;
    *out_eax = eax;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = ((struct o_10001520_v178 *)StringPageDestroyAll((void *)(*out_ecx), 0x82u, (*out_edx), 9u, 0x82u, &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
E_100a40b5:;
    {
        l_8.f_0 = 9u;
        (XI_AT(-28) send_0x0B6_chat_name(0u, (struct o_10067bf0_v13 *)((struct o_10001520_v178 *)eax), (struct o_10067bf0_v13 *)arg1, 3u, 0u, 0u, 0u, in_df, (uintptr_t)arg1, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
E_100a40c4:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100a40c8:;
E_100a40c8:;
    eax = (uintptr_t)(((struct o_10485bb4 *)&g_10485a78.p_13c));
    ecx = 0u;
L_100a40cf:;
E_100a40cf:;
    t4 = *((uint8_t *)eax);
    if (((uint8_t)t4) == 0u)
    {
        goto L_100a4100;
    }
E_100a40d4:;
    if (((int32_t)((uint32_t)eax + 0x140u)) < (uintptr_t)(&g_104860b4))
    {
        eax = (uint32_t)eax + 0x140u;
        ecx = (uint32_t)ecx + 1u;
        goto L_100a40cf;
    }
    eax = (uint32_t)eax + 0x140u;
    ecx = (uint32_t)ecx + 1u;
E_100a40e1:;
    *out_eax = eax;
    *out_edx = in_edx;
    t5 = ((struct o_10001520_v178 *)StringPageDestroyAll((void *)(*out_ecx), 0x83u, (*out_edx), 9u, 0x83u, &pnx_callee_eax, out_ecx, out_edx));
    t6 = (*out_edx);
    eax = (uintptr_t)t5;
    edx = t6;
E_100a40ed:;
    {
        l_8.f_0 = 9u;
        (XI_AT(-28) send_0x0B6_chat_name(0u, (struct o_10067bf0_v13 *)((struct o_10001520_v178 *)eax), (struct o_10067bf0_v13 *)arg1, 3u, 0u, 0u, 0u, in_df, (uintptr_t)((struct o_10001520_v178 *)eax), reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
E_100a40fc:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100a4100:;
E_100a4100:;
    t7 = ecx;
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)((r_10485a78 + ((int32_t)((uint32_t)t7)) * XI_BY(320, 332)));
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    esi = (uintptr_t)arg2;
    edi = (uintptr_t)(&((struct o_10485ab4 *)&g_10485a78.f_3c)->a_0[(int32_t)((uint32_t)t7)]);
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = ((struct o_100a40a0_v134 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10485bb4 *)&g_10485a78.p_13c)->a_0[(int32_t)((uint32_t)t7)].f_0 = (uint8_t)1u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvStdChat_step_send_0x0B6_chat_name(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a11) RecvStdChat_step_send_0x0B6_chat_name(((a0) == 0x100a40a9u ? 1u : (a0) == 0x100a40b5u ? 2u : (a0) == 0x100a40c4u ? 3u : (a0) == 0x100a40c8u ? 4u : (a0) == 0x100a40cfu ? 5u : (a0) == 0x100a40d4u ? 6u : (a0) == 0x100a40e1u ? 7u : (a0) == 0x100a40edu ? 8u : (a0) == 0x100a40fcu ? 9u : (a0) == 0x100a4100u ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10001520_v178 *)(uintptr_t)(a2), (struct o_100a40a0_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
