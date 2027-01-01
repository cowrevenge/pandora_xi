/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100afd10 */
#define XI_TYPED
#include "XiEvent_CodeIF_100afd10.h"
#include "XiEvent_getwork_100af4b0.h"

/* not converted yet: XiEvent_eventgetcode */
#ifdef XI_JUDGE32
#include "XiEvent_eventgetcode_100afa90.h"
#define XiEvent_eventgetcode(a0, a1, a2) (XiEvent_eventgetcode)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void XiEvent_eventgetcode(uintptr_t, uintptr_t, uintptr_t *);
#endif
void XiEvent_CodeIF(uint32_t pnx_entry, struct o_100afd10_1 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_edi, struct o_100afd10_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100afd3c;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100afd43;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100afd5f;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100afd72;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100afd8d;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100afda5;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100afdb0;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100afdc8;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100afdd3;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100afdef;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100afdfa;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100afe16;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100afe21;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100afe39;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100afe51;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100afe60;
        case 17:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100afe6f;
        case 18:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100afe78;
        case 19:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100afe7e;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t1 = ((XI_AT(-16) XiEvent_getwork(1u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        ((XI_AT(-16) XiEvent_getwork(3u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    if ((self->f_20->a_5[self->f_256] & 0xfu) > 0xau)
    {
        eax = self->f_20->a_5[self->f_256] & 0xfu;
        edx = t3;
        goto L_100afd5f;
    }
    eax = self->f_20->a_5[self->f_256] & 0xfu;
    edx = t3;
E_100afd3c:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_100afd43;
        case 1:
            goto L_100afd72;
        case 2:
            goto L_100afd8d;
        case 3:
            goto L_100afdb0;
        case 4:
            goto L_100afdd3;
        case 5:
            goto L_100afdfa;
        case 7:
            goto L_100afe21;
        case 8:
            goto L_100afe39;
        case 6:
            ;
        case 9:
            goto L_100afe51;
        case 10:
            goto L_100afe60;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100afd43:;
E_100afd43:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t39 = ((XI_AT(-16) XiEvent_getwork(3u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t40 = (*out_edx);
    *out_edx = t40;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t41 = ((XI_AT(-16) XiEvent_getwork(1u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t42 = (*out_edx);
    if (t41 == t39)
    {
        goto L_100afe7e;
    }
    eax = t41;
    edx = t42;
L_100afd5f:;
E_100afd5f:;
    *out_eax = eax;
    t43 = (XiEvent_eventgetcode((uintptr_t)self, 6u, &pnx_callee_eax), pnx_callee_eax);
    self->f_256 = (uint16_t)((uint16_t)t43);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100afd72:;
E_100afd72:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t35 = ((XI_AT(-16) XiEvent_getwork(3u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t36 = (*out_edx);
    *out_edx = t36;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t37 = ((XI_AT(-16) XiEvent_getwork(1u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t38 = (*out_edx);
    eax = t37;
    edx = t38;
    zf = t37 == t35;
L_100afe78:;
E_100afe78:;
    if (zf)
    {
        goto L_100afd5f;
    }
L_100afe7e:;
E_100afe7e:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 8u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100afd8d:;
E_100afd8d:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t31 = ((XI_AT(-16) XiEvent_getwork(3u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t32 = (*out_edx);
    *out_edx = t32;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t33 = ((XI_AT(-16) XiEvent_getwork(1u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t34 = (*out_edx);
    if (((int32_t)t33) <= ((int32_t)t31))
    {
        eax = t33;
        edx = t34;
        goto L_100afd5f;
    }
E_100afda5:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 8u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100afdb0:;
E_100afdb0:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t27 = ((XI_AT(-16) XiEvent_getwork(3u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t28 = (*out_edx);
    *out_edx = t28;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t29 = ((XI_AT(-16) XiEvent_getwork(1u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t30 = (*out_edx);
    if (((int32_t)t29) >= ((int32_t)t27))
    {
        eax = t29;
        edx = t30;
        goto L_100afd5f;
    }
E_100afdc8:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 8u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100afdd3:;
E_100afdd3:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t23 = ((XI_AT(-16) XiEvent_getwork(3u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t24 = (*out_edx);
    *out_edx = t24;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t25 = ((XI_AT(-16) XiEvent_getwork(1u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t26 = (*out_edx);
    if (((int32_t)t25) < ((int32_t)t23))
    {
        eax = t25;
        edx = t26;
        goto L_100afd5f;
    }
E_100afdef:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 8u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100afdfa:;
E_100afdfa:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t19 = ((XI_AT(-16) XiEvent_getwork(3u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t20 = (*out_edx);
    *out_edx = t20;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t21 = ((XI_AT(-16) XiEvent_getwork(1u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t22 = (*out_edx);
    if (((int32_t)t21) > ((int32_t)t19))
    {
        eax = t21;
        edx = t22;
        goto L_100afd5f;
    }
E_100afe16:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 8u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100afe21:;
E_100afe21:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t15 = ((XI_AT(-16) XiEvent_getwork(3u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t16 = (*out_edx);
    *out_edx = t16;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t17 = ((XI_AT(-16) XiEvent_getwork(1u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
    zf = t15 == t17;
    goto L_100afe78;
L_100afe39:;
E_100afe39:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t11 = ((XI_AT(-16) XiEvent_getwork(3u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t12 = (*out_edx);
    *out_edx = t12;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t13 = ((XI_AT(-16) XiEvent_getwork(1u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    zf = ((uint32_t)t11 | (uint32_t)t13) == 0u;
    goto L_100afe78;
L_100afe51:;
E_100afe51:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t7 = ((XI_AT(-16) XiEvent_getwork(3u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    edi = t7;
    loc_c = 1u;
L_100afe6f:;
E_100afe6f:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t9 = ((XI_AT(-16) XiEvent_getwork(loc_c, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    zf = ((uint32_t)t9 & (uint32_t)edi) == 0u;
    goto L_100afe78;
L_100afe60:;
E_100afe60:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t5 = ((XI_AT(-16) XiEvent_getwork(1u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    edi = ~(uint32_t)t5;
    loc_c = 3u;
    goto L_100afe6f;
    return;
}

#undef XiEvent_eventgetcode
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeIF(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) XiEvent_CodeIF(((a0) == 0x100afd3cu ? 1u : (a0) == 0x100afd43u ? 2u : (a0) == 0x100afd5fu ? 3u : (a0) == 0x100afd72u ? 4u : (a0) == 0x100afd8du ? 5u : (a0) == 0x100afda5u ? 6u : (a0) == 0x100afdb0u ? 7u : (a0) == 0x100afdc8u ? 8u : (a0) == 0x100afdd3u ? 9u : (a0) == 0x100afdefu ? 10u : (a0) == 0x100afdfau ? 11u : (a0) == 0x100afe16u ? 12u : (a0) == 0x100afe21u ? 13u : (a0) == 0x100afe39u ? 14u : (a0) == 0x100afe51u ? 15u : (a0) == 0x100afe60u ? 16u : (a0) == 0x100afe6fu ? 17u : (a0) == 0x100afe78u ? 18u : (a0) == 0x100afe7eu ? 19u : 0u), (struct o_100afd10_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (struct o_100afd10_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
