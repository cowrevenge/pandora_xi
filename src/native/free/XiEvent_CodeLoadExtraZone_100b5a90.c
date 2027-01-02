/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b5a90 */
#define XI_TYPED
#include "XiEvent_CodeLoadExtraZone_100b5a90.h"
#include "XiAtelBuff_fn_10092900_10092900.h"
#include "XiEvent_XiEvent_reload_zone_globals_100b5c30.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiZone_Open_1018b3a0.h"
#include "XiZone_ResetState_1018b620.h"

void XiEvent_CodeLoadExtraZone(uint32_t pnx_entry, struct o_100b0380_0 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_100b0380_0 *machine_edi, struct o_100b5a90_7 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_100b5a9d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_100b5aa9;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_100b5ac2;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_100b5ad5;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_100b5ae2;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_100b5b00;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_100b5b1b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_100b5b21;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_100b5b27;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_100b5b2c;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_100b5b37;
        default:
            break;
    }
    if (g_10489910 == 0)
    {
        eax = g_10489910;
        goto L_100b5b1b;
    }
    eax = g_10489910;
E_100b5a9d:;
    if (eax == 0x12cu)
    {
        goto L_100b5ac2;
    }
E_100b5aa9:;
    g_10489910 = 0x12cu;
    *((uint8_t *)((unsigned char *)&g_104898f8.f_0_4 + 1)) = (uint8_t)1u;
    self->f_25a = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b5ac2:;
E_100b5ac2:;
    t1 = g_10489918;
    g_10489910 = 0u;
    if (t1 == 0)
    {
        eax = t1;
    E_100b5ae2:;
        *out_eax = eax;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t2 = ((XI_AT(-12) XiEvent_XiEvent_reload_zone_globals(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t3 = (*out_edx);
        *out_edx = t3;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t4 = ((XI_AT(-16) XiEvent_getwork(1u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t5 = (uintptr_t)((struct o_100b0380_0 *)(*out_ecx));
        t6 = (*out_edx);
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-16) XiZone_Open(0u, (void *)((struct o_100b0380_0 *)(*out_ecx)), t4, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        *((uint8_t *)((unsigned char *)&g_104898f8.f_0_4 + 1)) = (uint8_t)1u;
    }
    else
    {
        eax = t1;
    E_100b5ad5:;
        *out_ebx = 1u;
        *out_edi = (uintptr_t)self;
        (XI_AT(-12) XiZone_ResetState((struct o_1018b620_0 *)g_1065cb04, (*out_edx), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    }
E_100b5b00:;
    g_10489918 = 0u;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 3u));
    self->f_25a = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b5b1b:;
E_100b5b1b:;
    edx = in_edx;
    esi = (uintptr_t)(&g_10480af0);
L_100b5b21:;
E_100b5b21:;
    if (((struct o_10093720_v9 *)esi)->a_0[0] != 0)
    {
        ecx = ((struct o_10093720_v9 *)esi)->a_0[0];
    E_100b5b27:;
        *out_eax = eax;
        t7 = (uint32_t)(XI_AT(-16) XiAtelBuff_fn_10092900((struct o_10092900_0 *)ecx, edx, (*out_esi), out_edx));
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
E_100b5b2c:;
    if (((int32_t)((uint32_t)esi + 4u)) < (uintptr_t)(&g_10482ef0))
    {
        esi = (uint32_t)esi + 4u;
        goto L_100b5b21;
    }
E_100b5b37:;
    t9 = g_10489910;
    g_10489918 = 0u;
    g_10489910 = (uint32_t)((uint32_t)t9 + 1u);
    *((uint8_t *)((unsigned char *)&g_104898f8.f_0_4 + 1)) = (uint8_t)1u;
    self->f_25a = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeLoadExtraZone(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) XiEvent_CodeLoadExtraZone(((a0) == 0x100b5a9du ? 1u : (a0) == 0x100b5aa9u ? 2u : (a0) == 0x100b5ac2u ? 3u : (a0) == 0x100b5ad5u ? 4u : (a0) == 0x100b5ae2u ? 5u : (a0) == 0x100b5b00u ? 6u : (a0) == 0x100b5b1bu ? 7u : (a0) == 0x100b5b21u ? 8u : (a0) == 0x100b5b27u ? 9u : (a0) == 0x100b5b2cu ? 10u : (a0) == 0x100b5b37u ? 11u : 0u), (struct o_100b0380_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_100b0380_0 *)(uintptr_t)(a6), (struct o_100b5a90_7 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
