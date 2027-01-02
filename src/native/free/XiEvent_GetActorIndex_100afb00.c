/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100afb00 */
#define XI_TYPED
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiAtelBuff_CheckId_1008b380.h"
#include "XiAtelMess_fn_100e8df0_100e8df0.h"
#include "XiEvent_find_group_member_index_100ae9e0.h"
#include "gcZoneActIndex_100fc2e0.h"
#include "gcZoneCharID_100fc510.h"

uintptr_t XiEvent_GetActorIndex(uint32_t pnx_entry, struct o_100afb00_1 *self, uintptr_t arg1, struct o_10005a40_v6732 *arg2, struct o_100af180_3 *arg3, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_10005a40_v7208 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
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
            self = ((struct o_100afb00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100afb14;
        case 2:
            self = ((struct o_100afb00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100afb23;
        case 3:
            self = ((struct o_100afb00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100afb3b;
        case 4:
            self = ((struct o_100afb00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100afb44;
        case 5:
            self = ((struct o_100afb00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100afb4d;
        case 6:
            self = ((struct o_100afb00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100afb56;
        case 7:
            self = ((struct o_100afb00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100afb5f;
        case 8:
            eax = (*out_eax);
            self = ((struct o_100afb00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100afb68;
        case 9:
            self = ((struct o_100afb00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100afb7e;
        case 10:
            self = ((struct o_100afb00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100afb83;
        case 11:
            self = ((struct o_100afb00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100afb88;
        case 12:
            eax = (*out_eax);
            self = ((struct o_100afb00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100afb8b;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100afb00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100afb91;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100afb00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100afb98;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100afb00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100afb9e;
        case 16:
            self = ((struct o_100afb00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100afbb4;
        case 17:
            eax = (*out_eax);
            self = ((struct o_100afb00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100afbbf;
        case 18:
            ecx = (uintptr_t)((struct o_100afb00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100afbd1;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100afb00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100afbd8;
        case 20:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100afbdf;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100afb00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100afbef;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100afb00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100afbf5;
        default:
            break;
    }
    if (((uint32_t)arg1 - 0x7fffffc0u) > 0x39u)
    {
        edx = in_edx;
        goto L_100afbb4;
    }
E_100afb14:;
    t1 = g_100afc08[*(uint8_t *)(269155380 + arg1 - 2147483584)];
    edx = *(uint8_t *)(269155380 + arg1 - 2147483584);
    switch (t1 - 0)
    {
        case 0x100afb23u:
            goto L_100afb23;
        case 0x100afb3bu:
            goto L_100afb3b;
        case 0x100afb44u:
            goto L_100afb44;
        case 0x100afb4du:
            goto L_100afb4d;
        case 0x100afb56u:
            goto L_100afb56;
        case 0x100afb5fu:
            goto L_100afb5f;
        case 0x100afb68u:
            goto L_100afb68;
        case 0x100afb7eu:
            goto L_100afb7e;
        case 0x100afb83u:
            goto L_100afb83;
        case 0x100afb88u:
            goto L_100afb88;
        case 0x100afbb4u:
            goto L_100afbb4;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100afb23:;
E_100afb23:;
    *out_eax = arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    t16 = ((struct o_10005a40_v7208 *)gcZoneCharID(out_edx));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    t19 = t16->f_4;
    arg2->f_0 = t19;
    *out_eax = t19;
    {
        pnx_callee_eax = (*out_eax);
        t20 = (gcZoneActIndex(&pnx_callee_eax), pnx_callee_eax);
    }
    eax = t20;
L_100afbd8:;
E_100afbd8:;
    arg3->f_0_2 = (uint16_t)((uint16_t)eax);
L_100afbdf:;
E_100afbdf:;
    if (g_10480af0.a_0[arg3->f_0_2] != 0)
    {
        eax = arg3->f_0_2;
        ecx = g_10480af0.a_0[arg3->f_0_2];
        goto L_100afbf5;
    }
    eax = arg3->f_0_2;
E_100afbef:;
    *out_esi = in_esi;
    return (uint32_t)eax & 0xffffff00u;
L_100afb3b:;
E_100afb3b:;
    *out_eax = arg1;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t13 = ((XI_AT(-68) XiEvent_find_group_member_index(1u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
L_100afb91:;
E_100afb91:;
    if (eax != 0)
    {
        goto L_100afb9e;
    }
E_100afb98:;
    *out_esi = in_esi;
    return (uint32_t)eax & 0xffffff00u;
L_100afb44:;
E_100afb44:;
    *out_eax = arg1;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t11 = ((XI_AT(-68) XiEvent_find_group_member_index(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
    goto L_100afb91;
L_100afb4d:;
E_100afb4d:;
    *out_eax = arg1;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t9 = ((XI_AT(-68) XiEvent_find_group_member_index(3u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    goto L_100afb91;
L_100afb56:;
E_100afb56:;
    *out_eax = arg1;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t7 = ((XI_AT(-68) XiEvent_find_group_member_index(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    goto L_100afb91;
L_100afb5f:;
E_100afb5f:;
    *out_eax = arg1;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t5 = ((XI_AT(-68) XiEvent_find_group_member_index(5u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    goto L_100afb91;
L_100afb68:;
E_100afb68:;
    t4 = self->f_8;
    arg2->f_0 = t4;
    arg3->f_0_2 = (uint16_t)self->f_2_2;
    goto L_100afbdf;
L_100afb7e:;
E_100afb7e:;
    eax = (uint32_t)arg1 + 0x40u;
L_100afb8b:;
E_100afb8b:;
    *out_esi = (uint32_t)arg1 - 0x7fffffc0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (XiAtelMess_fn_100e8df0(eax, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    goto L_100afb91;
L_100afb83:;
E_100afb83:;
    eax = (uint32_t)arg1 + 0x44u;
    goto L_100afb8b;
L_100afb88:;
E_100afb88:;
    eax = (uint32_t)arg1 + 0x48u;
    goto L_100afb8b;
L_100afb9e:;
E_100afb9e:;
    t15 = ((struct o_100af180_v101 *)eax)->f_14;
    arg2->f_0 = t15;
    arg3->f_0_2 = (uint16_t)((struct o_100af180_v101 *)eax)->f_18;
    goto L_100afbdf;
L_100afbb4:;
E_100afbb4:;
    if (((uint32_t)arg1 & 0xff000000u) != 0u)
    {
        goto L_100afbd1;
    }
E_100afbbf:;
    t21 = self->f_8;
    arg2->f_0 = t21;
    arg3->f_0_2 = (uint16_t)self->f_2_2;
    goto L_100afbdf;
L_100afbd1:;
E_100afbd1:;
    arg2->f_0 = arg1;
    eax = (uint32_t)arg1 & 0x3ffu;
    goto L_100afbd8;
L_100afbf5:;
E_100afbf5:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t22 = (XiAtelBuff_CheckId((struct o_1008b380_0 *)((struct o_1009eb10_11 *)ecx), arg2->f_0, &pnx_callee_eax), pnx_callee_eax);
    }
    *out_esi = in_esi;
    return ((uint32_t)t22 & 0xffffff00u) | (t22 != 0);
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_GetActorIndex(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) XiEvent_GetActorIndex(((a0) == 0x100afb14u ? 1u : (a0) == 0x100afb23u ? 2u : (a0) == 0x100afb3bu ? 3u : (a0) == 0x100afb44u ? 4u : (a0) == 0x100afb4du ? 5u : (a0) == 0x100afb56u ? 6u : (a0) == 0x100afb5fu ? 7u : (a0) == 0x100afb68u ? 8u : (a0) == 0x100afb7eu ? 9u : (a0) == 0x100afb83u ? 10u : (a0) == 0x100afb88u ? 11u : (a0) == 0x100afb8bu ? 12u : (a0) == 0x100afb91u ? 13u : (a0) == 0x100afb98u ? 14u : (a0) == 0x100afb9eu ? 15u : (a0) == 0x100afbb4u ? 16u : (a0) == 0x100afbbfu ? 17u : (a0) == 0x100afbd1u ? 18u : (a0) == 0x100afbd8u ? 19u : (a0) == 0x100afbdfu ? 20u : (a0) == 0x100afbefu ? 21u : (a0) == 0x100afbf5u ? 22u : 0u), (struct o_100afb00_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10005a40_v6732 *)(uintptr_t)(a3), (struct o_100af180_3 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
