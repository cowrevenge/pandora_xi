/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10155f60 */
#define XI_TYPED
#include "TargetMenu_InitTextRecord_10155f60.h"
#include "char_is_double_byte_lead_1011da80.h"

void TargetMenu_InitTextRecord(uint32_t pnx_entry, struct o_10155f60_1 *self, uintptr_t arg4, uintptr_t arg5, struct o_10001cc0_2 *arg6, uintptr_t arg1, uintptr_t arg2, uint8_t *arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, struct o_10155f60_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10001cc0_v95 *t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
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
            goto E_10155fa5;
        case 2:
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
            goto E_10155faa;
        case 3:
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
            goto E_10155fad;
        case 4:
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
            goto E_10155fb2;
        case 5:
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
            goto E_10155fb5;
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
            goto E_10155fc9;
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
            goto E_10155fd3;
        case 8:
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
            goto E_10155fd9;
        case 9:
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
            goto E_10155fe0;
        case 10:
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
            goto E_10155fe3;
        case 11:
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
            goto E_10155ff0;
        case 12:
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
            goto E_10155ff3;
        case 13:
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
            goto E_10156007;
        case 14:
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
            goto E_1015600c;
        case 15:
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
            goto E_10156016;
        case 16:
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
            goto E_1015601b;
        case 17:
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
            goto E_1015601e;
        case 18:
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
            goto E_10156036;
        case 19:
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
            goto E_10156040;
        case 20:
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
            goto E_10156046;
        case 21:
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
            goto E_1015604d;
        case 22:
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
            goto E_10156050;
        case 23:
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
            goto E_1015605d;
        case 24:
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
            goto E_10156060;
        case 25:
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
            goto E_1015606a;
        case 26:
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
            goto E_1015606d;
        case 27:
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
            goto E_10156072;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10156075;
        default:
            break;
    }
    self->f_8 = arg1;
    self->f_c = arg2;
    self->f_20 = arg4;
    self->f_4 = 0u;
    self->f_10 = (uintptr_t)arg3;
    self->f_24 = arg5;
    self->f_28 = (struct o_10001cc0_v95 *)arg6;
    self->f_14 = 0u;
    self->f_18 = 0u;
    self->f_1c = 0u;
    if ((*arg3) == 0u)
    {
        ecx = ((uint32_t)arg5 & 0xffffff00u) | (*arg3);
        edi = 0u;
        goto L_10155fc9;
    }
    eax = (uintptr_t)arg3;
    ecx = ((uint32_t)arg5 & 0xffffff00u) | (*arg3);
    edx = (uintptr_t)arg6;
    edi = 0u;
L_10155fa5:;
E_10155fa5:;
    if ((*((uint8_t *)eax)) == 0x2au)
    {
    E_10155faa:;
        self->f_14 = edi;
    }
E_10155fad:;
    if ((*((uint8_t *)eax)) == 0x7eu)
    {
    E_10155fb2:;
        self->f_18 = edi;
    }
E_10155fb5:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (char_is_double_byte_lead(eax, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((*(uint8_t *)(edi + t1 + self->f_10)) != 0u)
    {
        eax = ((uint32_t)edi + (uint32_t)t1) + (uint32_t)self->f_10;
        ecx = t2;
        edx = t3;
        edi = (uint32_t)edi + (uint32_t)t1;
        goto L_10155fa5;
    }
    ecx = t2;
    edi = (uint32_t)edi + (uint32_t)t1;
L_10155fc9:;
E_10155fc9:;
    t4 = self->f_14;
    self->f_1c = edi;
    if (t4 != 0)
    {
    E_10155fd3:;
        self->f_1c = (uint32_t)((uint32_t)edi + 1u);
        ecx = (uint32_t)edi + 1u;
    }
E_10155fd9:;
    if (self->f_18 == 0)
    {
        eax = self->f_18;
    }
    else
    {
        eax = self->f_18;
    E_10155fe0:;
        self->f_1c = (uint32_t)((uint32_t)self->f_1c - 1u);
    }
E_10155fe3:;
    t5 = (uint32_t)self->f_1c + 6u;
    self->f_1c = t5;
    if (eax != 0)
    {
        edx = t5;
    }
    else
    {
        edx = t5;
    E_10155ff0:;
        self->f_18 = edi;
    }
E_10155ff3:;
    t6 = self->f_28;
    self->f_2c = 0u;
    self->f_30 = 0u;
    self->f_34 = 0u;
    if (t6->a_0[0].f_0_1 == 0u)
    {
        edi = 0u;
        goto L_10156036;
    }
    eax = (uintptr_t)t6;
    ecx = ((uint32_t)ecx & 0xffffff00u) | t6->a_0[0].f_0_1;
    edi = 0u;
L_10156007:;
E_10156007:;
    if ((*((uint8_t *)eax)) == 0x2au)
    {
    E_1015600c:;
        self->f_2c = edi;
        self->f_34 = 2u;
    }
E_10156016:;
    if ((*((uint8_t *)eax)) == 0x7eu)
    {
    E_1015601b:;
        self->f_30 = edi;
    }
E_1015601e:;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (char_is_double_byte_lead(eax, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t8 = (uint32_t)(*out_ecx);
    if (self->f_28->a_0[(int32_t)((uint32_t)edi + (uint32_t)t7)].f_0_1 != 0u)
    {
        eax = (uintptr_t)(&self->f_28->a_0[(int32_t)((uint32_t)edi + (uint32_t)t7)]);
        ecx = (t8 & 0xffffff00u) | self->f_28->a_0[(int32_t)((uint32_t)edi + (uint32_t)t7)].f_0_1;
        edx = (uintptr_t)self->f_28;
        edi = (uint32_t)edi + (uint32_t)t7;
        goto L_10156007;
    }
    edi = (uint32_t)edi + (uint32_t)t7;
L_10156036:;
E_10156036:;
    t9 = self->f_2c;
    self->f_34 = edi;
    if (t9 == 0)
    {
        ecx = t9;
    }
    else
    {
        ecx = t9;
    E_10156040:;
        self->f_34 = (uint32_t)((uint32_t)edi + 1u);
    }
E_10156046:;
    if (self->f_30 == 0)
    {
        eax = self->f_30;
    }
    else
    {
        eax = self->f_30;
    E_1015604d:;
        self->f_34 = (uint32_t)((uint32_t)self->f_34 - 1u);
    }
E_10156050:;
    t10 = (uint32_t)self->f_34 + 6u;
    self->f_34 = t10;
    if (eax == 0)
    {
    E_1015605d:;
        self->f_30 = edi;
    }
E_10156060:;
    if ((uint32_t)self->f_18 < (uint32_t)self->f_14)
    {
    E_1015606a:;
        self->f_14 = 0u;
    }
E_1015606d:;
    if ((uint32_t)self->f_30 < (uint32_t)ecx)
    {
    E_10156072:;
        self->f_2c = 0u;
    }
E_10156075:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_InitTextRecord(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a13) TargetMenu_InitTextRecord(((a0) == 0x10155fa5u ? 1u : (a0) == 0x10155faau ? 2u : (a0) == 0x10155fadu ? 3u : (a0) == 0x10155fb2u ? 4u : (a0) == 0x10155fb5u ? 5u : (a0) == 0x10155fc9u ? 6u : (a0) == 0x10155fd3u ? 7u : (a0) == 0x10155fd9u ? 8u : (a0) == 0x10155fe0u ? 9u : (a0) == 0x10155fe3u ? 10u : (a0) == 0x10155ff0u ? 11u : (a0) == 0x10155ff3u ? 12u : (a0) == 0x10156007u ? 13u : (a0) == 0x1015600cu ? 14u : (a0) == 0x10156016u ? 15u : (a0) == 0x1015601bu ? 16u : (a0) == 0x1015601eu ? 17u : (a0) == 0x10156036u ? 18u : (a0) == 0x10156040u ? 19u : (a0) == 0x10156046u ? 20u : (a0) == 0x1015604du ? 21u : (a0) == 0x10156050u ? 22u : (a0) == 0x1015605du ? 23u : (a0) == 0x10156060u ? 24u : (a0) == 0x1015606au ? 25u : (a0) == 0x1015606du ? 26u : (a0) == 0x10156072u ? 27u : (a0) == 0x10156075u ? 28u : 0u), (struct o_10155f60_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10001cc0_2 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uint8_t *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_10155f60_1 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
