/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100013c0 */
#define XI_TYPED
#include "CApp_ctor_100013c0.h"
#include "CApp_CApp_start_main_loop_flag_10001c80.h"
#include "CApp_ctor_inner_step_10005720.h"
#include "CApp_get_instance_10016410.h"
#include "Camera_ReleaseAll_10014c10.h"
#include "nt_game_shutdown_if_running_100d9a40.h"
#include "operator_delete_10311bf0.h"

void CApp_ctor(uint32_t pnx_entry, struct o_100013c0_1 *self, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_edi, struct o_100013c0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    struct o_100013c0_v172 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_100013c0_t3 *t3;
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
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100013e1;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100013ed;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100013f7;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10001401;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10001406;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10001411;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10001427;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1000142f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1000143b;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10001442;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1000144e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10001455;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10001461;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1000146b;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10001478;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10001481;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10001488;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10001490;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10001499;
        default:
            break;
    }
    self->f_0 = (uintptr_t)c_103295a0;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-12) Camera_ReleaseAll(g_104568fc, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (g_104568fc == 0)
    {
        eax = t1;
        ecx = g_104568fc;
        edx = t2;
    }
    else
    {
        ecx = g_104568fc;
        edx = t2;
    E_100013e1:;
        *out_eax = (uintptr_t)((struct o_100013c0_v109 *)ecx)->f_0;
        *out_edx = edx;
        t3 = ((struct o_100013c0_v109 *)ecx)->f_0;
        t4 = XI_CALL_AT(-8, (uintptr_t)t3->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v109 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        g_104568fc = 0u;
        eax = t4;
        ecx = t5;
        edx = t6;
    }
E_100013ed:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (CApp_get_instance(&pnx_callee_eax), pnx_callee_eax);
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 == 1u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
    }
    else
    {
        eax = t7;
        edx = t9;
    E_100013f7:;
        if (g_103601bc == 0)
        {
            ecx = g_103601bc;
        }
        else
        {
            ecx = g_103601bc;
        E_10001401:;
            *out_eax = eax;
            *out_edx = edx;
            t10 = (XI_AT(-12) nt_game_shutdown_if_running((uint8_t *)ecx, (*out_eax), &pnx_callee_eax, out_ecx));
            t11 = (*out_ecx);
            t12 = (*out_edx);
            eax = t10;
            ecx = t11;
            edx = t12;
        }
    }
E_10001406:;
    if (g_10455c20 != 0)
    {
        edi = g_10455c20;
    E_10001411:;
        (XI_AT(-16) CApp_ctor_inner_step(((struct o_100013c0_v143 *)edi), eax, edx, out_ecx, out_edx));
        t13 = 0u;
        t14 = (*out_ecx);
        t15 = (*out_edx);
        (XI_AT(-20) operator_delete((uintptr_t)((struct o_100013c0_v143 *)edi), &pnx_callee_eax, out_ecx));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        g_10455c20 = 0u;
        ecx = t16;
        edx = t17;
    }
E_10001427:;
    if (self->f_4 != 0)
    {
        eax = self->f_4;
    E_1000142f:;
        (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t18 = (*out_ecx);
        t19 = (*out_edx);
        self->f_4 = 0u;
        ecx = t18;
        edx = t19;
    }
E_1000143b:;
    if (self->f_8 != 0)
    {
        eax = self->f_8;
    E_10001442:;
        (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t20 = (*out_ecx);
        t21 = (*out_edx);
        self->f_8 = 0u;
        ecx = t20;
        edx = t21;
    }
E_1000144e:;
    if (self->f_c == 0)
    {
        eax = self->f_c;
    }
    else
    {
        eax = self->f_c;
    E_10001455:;
        *out_eax = eax;
        t22 = (uint32_t)(XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t23 = (*out_edx);
        self->f_c = 0u;
        eax = t22;
        edx = t23;
    }
E_10001461:;
    if (g_104566e8 == 0)
    {
        ecx = g_104566e8;
    }
    else
    {
        ecx = g_104566e8;
    E_1000146b:;
        *out_edx = (uintptr_t)(*((struct o_100013c0_v172 **)ecx));
        t24 = *((struct o_100013c0_v172 **)ecx);
        XI_CALL_AT(-8, (uintptr_t)(*(uint32_t *)((unsigned char *)t24 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t25 = (*out_ecx);
        t26 = (*out_edx);
        g_104566e8 = 0u;
        ecx = t25;
        edx = t26;
    }
E_10001478:;
    if (g_103d3c68 == 0)
    {
        eax = g_103d3c68;
    }
    else
    {
        eax = g_103d3c68;
    E_10001481:;
        *out_eax = eax;
        *out_edx = edx;
        t27 = XI_CALL_AT(-8, (uintptr_t)g_103293b0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
    }
E_10001488:;
    if (g_10456a7c == 0)
    {
        goto L_10001499;
    }
E_10001490:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_eax = ((XI_AT(0) CApp_CApp_start_main_loop_flag(0u, (struct o_10001c80_1 *)self, (uint32_t)(*out_ebx), (uint32_t)(*out_edi), edx, (*out_esi), (uint32_t)(*out_edi), (struct o_10001c80_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return;
L_10001499:;
E_10001499:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CApp_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) CApp_ctor(((a0) == 0x100013e1u ? 1u : (a0) == 0x100013edu ? 2u : (a0) == 0x100013f7u ? 3u : (a0) == 0x10001401u ? 4u : (a0) == 0x10001406u ? 5u : (a0) == 0x10001411u ? 6u : (a0) == 0x10001427u ? 7u : (a0) == 0x1000142fu ? 8u : (a0) == 0x1000143bu ? 9u : (a0) == 0x10001442u ? 10u : (a0) == 0x1000144eu ? 11u : (a0) == 0x10001455u ? 12u : (a0) == 0x10001461u ? 13u : (a0) == 0x1000146bu ? 14u : (a0) == 0x10001478u ? 15u : (a0) == 0x10001481u ? 16u : (a0) == 0x10001488u ? 17u : (a0) == 0x10001490u ? 18u : (a0) == 0x10001499u ? 19u : 0u), (struct o_100013c0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_100013c0_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
