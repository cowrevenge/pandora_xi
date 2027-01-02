/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a9500 */
#define XI_TYPED
#include "ActorTechLoadPollingTask_OnMove_100a9500.h"
#include "CXiSchStatus_GetCaster_1018c940.h"
#include "CXiSchStatus_GetResult_1018c980.h"
#include "CXiSchStatus_fn_1018ca20_1018ca20.h"
#include "CXiSkeletonActor_ReverseFindRes_100ce480.h"
#include "Scheduler_Execute_10056c70.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActor_SetCastMagicID_10085450.h"

uint32_t ActorTechLoadPollingTask_OnMove(uint32_t pnx_entry, struct o_100a9500_1 *self, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct o_100a9500_7 *machine_ebp, struct o_100a9500_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_5 (*(uint8_t *)(uintptr_t)(xi_my + (-5)))
#define l_4 (*(struct o_1003c970_v20 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    uint8_t l_5;
    struct o_1003c970_v20 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100a9500_v127 *t1;
    struct o_100a9500_v172 *t10;
    uintptr_t t11;
    struct o_100a9500_v194 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_1003c970_v20 **t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_100a9500_v223 *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_100a8fb0_v393 *t24;
    struct o_10037730_v6 *t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_10037730_v6 *t3;
    uintptr_t t4;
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
            ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_10.f_0;
            goto E_100a9515;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_10.f_0;
            goto E_100a9526;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            goto E_100a9539;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a954a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a9554;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a955d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a9561;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a9565;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a956c;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a9574;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a9578;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a9580;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a9584;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a9592;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a9597;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a959a;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a95a2;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a95c3;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a95e9;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            goto E_100a95fb;
        default:
            break;
    }
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = ((struct o_100a9500_v127 *)CXiSchStatus_GetCaster(0u, (struct o_1018c940_1 *)self->f_34, (struct o_1018c940_2 *)(*out_eax), (struct o_1018c940_3 *)self->f_34, (*out_edx), out_edx));
    t2 = (*out_edx);
    if (t1 != 0)
    {
        eax = (uintptr_t)t1;
        ebp = (uintptr_t)t1;
        goto L_100a9526;
    }
    edx = t2;
E_100a9515:;
    l_14.f_0 = 1u;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = edx;
    t3 = self->f_0;
    t4 = XI_CALL_AT(-16, (uintptr_t)t3->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t5 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t5;
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
L_100a9526:;
E_100a9526:;
    *out_eax = eax;
    *out_edx = ((struct o_100a9500_v127 *)ebp)->f_0;
    t6 = ((struct o_100a9500_v127 *)ebp)->f_0;
    t7 = XI_CALL_AT(-16, (uintptr_t)((struct o_1009d0f0_v652 *)t6)->f_1e4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100a9500_v127 *)ebp), (uintptr_t)0u, 0u);
    t8 = (*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        eax = t7;
        edx = t8;
        goto L_100a95fb;
    }
    eax = t7;
    edx = t8;
E_100a9539:;
    l_14.f_0 = in_esi;
    l_18.f_0 = 0u;
    l_5 = (uint8_t)1u;
    *out_edx = edx;
    (XI_AT(-28) XiActor_SetCastMagicID((struct o_10085450_0 *)ebp, 0u));
    t9 = (*out_edx);
    edx = t9;
    esi = 0u;
L_100a954a:;
E_100a954a:;
    if (self->f_38->f_20 == 0)
    {
        eax = (uintptr_t)self->f_38;
    E_100a955d:;
        ecx = (uint32_t)((int16_t)((struct o_100a9500_v154 *)eax)->f_24);
    }
    else
    {
        eax = (uintptr_t)self->f_38;
        ecx = (uintptr_t)self->f_38->f_20;
    E_100a9554:;
        ecx = (uint32_t)((int16_t)((struct o_100a8e30_v254 *)ecx)->f_c->f_1e_2);
    }
E_100a9561:;
    if (((int32_t)esi) >= ((int32_t)ecx))
    {
        goto L_100a959a;
    }
E_100a9565:;
    if (((struct o_100a9500_v158 *)eax)->f_20 == 0)
    {
        goto L_100a9574;
    }
    ecx = ((struct o_100a9500_v158 *)eax)->f_20;
E_100a956c:;
    l_18.f_0 = esi;
    *out_eax = eax;
    *out_edx = edx;
    t10 = ((struct o_100a9500_v172 *)CXiSchStatus_GetResult(0u, (struct o_100057d0_v234 *)ecx, esi, (*out_eax), ecx, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
    t11 = (*out_edx);
    eax = (uintptr_t)t10;
    edx = t11;
L_100a9580:;
E_100a9580:;
    if (eax == 0)
    {
        goto L_100a9592;
    }
E_100a9584:;
    *out_eax = (uintptr_t)((struct o_100a9500_v172 *)eax);
    *out_edx = ((struct o_100a9500_v172 *)eax)->f_0;
    t14 = ((struct o_100a9500_v172 *)eax)->f_0;
    t15 = XI_CALL_AT(-20, (uintptr_t)((struct o_100a9500_v178 *)t14)->f_1e4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100a9500_v172 *)eax), (uintptr_t)0u, 0u);
    t16 = (*out_edx);
    if (((uint8_t)t15) != 0u)
    {
        edx = t16;
        goto L_100a9597;
    }
    edx = t16;
L_100a9592:;
E_100a9592:;
    l_5 = (uint8_t)0u;
L_100a9597:;
E_100a9597:;
    esi = (uint32_t)esi + 1u;
    goto L_100a954a;
L_100a9574:;
E_100a9574:;
    if (esi != 0)
    {
        goto L_100a9592;
    }
E_100a9578:;
    *out_eax = (uintptr_t)((struct o_100a9500_v186 *)eax);
    *out_edx = edx;
    t12 = ((struct o_100a9500_v194 *)(XI_AT(-24) XiActorHandle_GetActor((struct o_10081550_0 *)(&((struct o_100a9500_v186 *)eax)->p_14), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)));
    t13 = (*out_edx);
    eax = (uintptr_t)t12;
    edx = t13;
    goto L_100a9580;
L_100a959a:;
E_100a959a:;
    if (l_5 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_5;
    }
    else
    {
    E_100a95a2:;
        l_18.f_0 = 0u;
        l_1c.f_0 = 0u;
        l_20.f_0 = 0xffffffffu;
        t17 = self->f_34->f_4;
        l_24.f_0 = t17;
        l_28.f_0 = 7u;
        l_2c.f_0 = (uintptr_t)(&l_4);
        *out_eax = t17;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t18 = ((struct o_1003c970_v20 **)(XI_AT(-48) CXiSkeletonActor_ReverseFindRes(0u, (struct o_100ce480_1 *)ebp, 0xffffffffu, 0u, 0u, (uintptr_t *)(&l_4), 7u, t17, (*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), (struct o_100ce480_1 *)reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        }
        t19 = (*out_edx);
        if ((*t18) == 0)
        {
            eax = (uintptr_t)(*t18);
        }
        else
        {
            eax = (uintptr_t)(*t18);
            edx = t19;
        E_100a95c3:;
            t20 = self->f_34;
            l_18.f_0 = (uintptr_t)t20;
            l_1c.f_0 = 0u;
            *out_eax = (uintptr_t)((struct o_10019660_0 *)eax);
            *out_edx = edx;
            t21 = ((struct o_10019660_0 *)eax)->f_0;
            {
                l_1c.f_0 = 0u;
                l_18.f_0 = (uintptr_t)t20;
                t22 = CXiSchStatus_fn_1018ca20((struct o_1018ca20_0 *)t20, (*out_esi), out_edx);
            }
            t23 = (*out_edx);
            l_20.f_0 = t22;
            l_24.f_0 = ebp;
            t24 = ((struct o_100a8fb0_v393 *)(XI_AT(-40) Scheduler_Execute((struct o_10056c70_0 *)t21, (struct o_10056c70_1 *)l_18.f_0, ebp, t22, 0u, t22, &pnx_callee_eax, out_edx)));
            t24->f_ac = (uintptr_t)c_100a8db0;
            t24->f_b0 = ebp;
            eax = (uintptr_t)t24;
        }
    }
E_100a95e9:;
    l_18.f_0 = 1u;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t25 = self->f_0;
    t26 = XI_CALL_AT(-20, (uintptr_t)t25->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t27 = (*out_edx);
    *out_esi = l_14.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_c.f_0;
    *out_edx = t27;
    return ((uint32_t)t26 & 0xffffff00u) | 1u;
L_100a95fb:;
E_100a95fb:;
    *out_esi = in_esi;
    *out_edi = l_10.f_0;
    *out_ebp = l_c.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_5
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActorTechLoadPollingTask_OnMove(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) ActorTechLoadPollingTask_OnMove(((a0) == 0x100a9515u ? 1u : (a0) == 0x100a9526u ? 2u : (a0) == 0x100a9539u ? 3u : (a0) == 0x100a954au ? 4u : (a0) == 0x100a9554u ? 5u : (a0) == 0x100a955du ? 6u : (a0) == 0x100a9561u ? 7u : (a0) == 0x100a9565u ? 8u : (a0) == 0x100a956cu ? 9u : (a0) == 0x100a9574u ? 10u : (a0) == 0x100a9578u ? 11u : (a0) == 0x100a9580u ? 12u : (a0) == 0x100a9584u ? 13u : (a0) == 0x100a9592u ? 14u : (a0) == 0x100a9597u ? 15u : (a0) == 0x100a959au ? 16u : (a0) == 0x100a95a2u ? 17u : (a0) == 0x100a95c3u ? 18u : (a0) == 0x100a95e9u ? 19u : (a0) == 0x100a95fbu ? 20u : 0u), (struct o_100a9500_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (struct o_100a9500_7 *)(uintptr_t)(a7), (struct o_100a9500_1 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
