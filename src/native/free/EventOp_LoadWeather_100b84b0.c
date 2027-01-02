/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b84b0 */
#define XI_TYPED
#include "EventOp_LoadWeather_100b84b0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "TextInputFiles_FileMngQueueFileNumKind2_101c4820.h"
#include "XiEvent_getwork_100af4b0.h"
#include "operator_delete_10311bf0.h"

void EventOp_LoadWeather(uint32_t pnx_entry, uintptr_t self, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b84d1;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b84d8;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b84e5;
        case 4:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b84f7;
        case 5:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b8509;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b851a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b854d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b855f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b857a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b858d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b8592;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b85b9;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b85e4;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b85ec;
        default:
            break;
    }
    t1 = ((struct o_100b84b0_1 *)self)->f_20->a_1[((struct o_100b84b0_1 *)self)->f_256];
    if (t1 == 0)
    {
        eax = t1;
        edx = t1;
        goto L_100b857a;
    }
    eax = t1;
    edx = t1;
E_100b84d1:;
    if (eax != 1u)
    {
        goto L_100b85ec;
    }
    eax = (uint32_t)eax - 1u;
E_100b84d8:;
    if (g_104886f5 == 0u)
    {
        goto L_100b85ec;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_104886f5;
E_100b84e5:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = self;
        t2 = ((XI_AT(-16) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    if (((int32_t)t2) >= 100)
    {
        eax = t2;
        edx = t3;
    E_100b8509:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = self;
            t5 = ((XI_AT(-16) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        ecx = *(uint8_t *)((unsigned char *)g_10487e78 - 100 + ((int32_t)((uint32_t)t5)));
        edx = (uintptr_t)g_10487e78;
    }
    else
    {
        eax = t2;
        edx = t3;
    E_100b84f7:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = self;
            t4 = ((XI_AT(-16) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        ecx = g_10487e74->a_0[(int32_t)((uint32_t)t4)];
        edx = (uintptr_t)g_10487e74;
    }
E_100b851a:;
    *out_eax = (uint32_t)ecx * 0x2du;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = self;
        t6 = ((XI_AT(-16) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t7 = xi_divs((uint32_t)t6, 0x870u);
    t8 = xi_mods((uint32_t)t6, 0x870u);
    eax = (uintptr_t)(&g_10488800);
    ecx = (((uint32_t)ecx * 0x1950u) + (t8 * 3u)) + (uint32_t)g_10487e8c;
    esi = g_10487e8c;
L_100b854d:;
E_100b854d:;
    t9 = *((uint8_t *)ecx);
    *((uint32_t *)eax) = t9;
    if ((uintptr_t)(((uint32_t *)eax) + (1)) < (uintptr_t)(&g_1048880c))
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (1));
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        goto L_100b854d;
    }
    eax = (uintptr_t)(((uint32_t *)eax) + (1));
    ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
    edx = t9;
E_100b855f:;
    (XI_AT(-16) operator_delete(esi, &pnx_callee_eax, out_ecx));
    ((struct o_100b84b0_1 *)self)->f_256 = (uint16_t)((uint16_t)(((struct o_100b84b0_1 *)self)->f_256 + 6u));
    ((struct o_100b84b0_1 *)self)->f_25a = (uint8_t)1u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b857a:;
E_100b857a:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = self;
        t10 = ((XI_AT(-16) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t11 = (*out_edx);
    if (((int32_t)t10) < 100)
    {
        eax = t10;
        edx = t11;
        esi = 0x1b79u;
    }
    else
    {
        eax = t10;
        edx = t11;
    E_100b858d:;
        esi = 0x1b7du;
    }
E_100b8592:;
    t12 = g_10662dcc;
    g_104886f5 = (uint8_t)0u;
    *out_eax = eax;
    *out_edx = edx;
    t13 = (XI_AT(-36) TextInputFiles_FileMngQueueFileNumKind2((struct o_1015bc40_v133 *)t12, (*out_edx), esi, 0u, 0u, (uintptr_t)(&g_104886f5), (uintptr_t)c_100b8600, 0u));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (((int32_t)t13) >= 0)
    {
        goto L_100b85e4;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
E_100b85b9:;
    ErrorReport_NoOpVarargsA();
    g_104886f5 = (uint8_t)0xffu;
    ((struct o_100b84b0_1 *)self)->f_256 = (uint16_t)((uint16_t)(((struct o_100b84b0_1 *)self)->f_256 + 0xau));
    ((struct o_100b84b0_1 *)self)->f_25a = (uint8_t)1u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b85e4:;
E_100b85e4:;
    ((struct o_100b84b0_1 *)self)->f_256 = (uint16_t)((uint16_t)(((struct o_100b84b0_1 *)self)->f_256 + 4u));
L_100b85ec:;
E_100b85ec:;
    ((struct o_100b84b0_1 *)self)->f_25a = (uint8_t)1u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define EventOp_LoadWeather(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) EventOp_LoadWeather(((a0) == 0x100b84d1u ? 1u : (a0) == 0x100b84d8u ? 2u : (a0) == 0x100b84e5u ? 3u : (a0) == 0x100b84f7u ? 4u : (a0) == 0x100b8509u ? 5u : (a0) == 0x100b851au ? 6u : (a0) == 0x100b854du ? 7u : (a0) == 0x100b855fu ? 8u : (a0) == 0x100b857au ? 9u : (a0) == 0x100b858du ? 10u : (a0) == 0x100b8592u ? 11u : (a0) == 0x100b85b9u ? 12u : (a0) == 0x100b85e4u ? 13u : (a0) == 0x100b85ecu ? 14u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
