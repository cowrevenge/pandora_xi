/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bb620 */
#define XI_TYPED
#include "XiEvent_CodeMultiAE_100bb620.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_set_area_weather_and_time_10094040.h"

void XiEvent_CodeMultiAE(uint32_t pnx_entry, struct o_100afee0_0 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_100afee0_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    struct o_100013c0_t3 l_c;
    uintptr_t l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100bb644;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100bb64b;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100bb677;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb696;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb6b2;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb6c4;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb6d7;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb6f7;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb700;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100bb70e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb72d;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb749;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb75b;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb777;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb77b;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb780;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb78f;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100bb79d;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb7c0;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb7df;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb7f4;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb808;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb826;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb82c;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb83c;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb840;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb846;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100bb854;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb877;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb890;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb8a6;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb8b4;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100bb8cc;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb8eb;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb900;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb912;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb921;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100bb92f;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb94e;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb963;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb975;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100bb97f;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_100bb987;
        default:
            break;
    }
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    t1 = self->f_20->a_1[self->f_256];
    if ((uint32_t)t1 > 8u)
    {
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_100bb987;
    }
    eax = t1;
    edx = t1;
E_100bb644:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_100bb64b;
        case 1:
            ;
        case 2:
            goto L_100bb677;
        case 3:
            ;
        case 4:
            goto L_100bb70e;
        case 5:
            goto L_100bb79d;
        case 6:
            goto L_100bb854;
        case 7:
            goto L_100bb8cc;
        case 8:
            goto L_100bb92f;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100bb64b:;
E_100bb64b:;
    l_24.f_0 = 4u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t37 = ((XI_AT(-40) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t38 = (*out_edx);
    l_24.f_0 = t37;
    l_28.f_0 = 0u;
    l_2c.f_0 = 2u;
    *out_edx = t38;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t39 = ((XI_AT(-48) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t40 = (*out_ecx);
    t41 = (*out_edx);
    l_2c.f_0 = t39;
    *out_esi = (uintptr_t)self;
    (XI_AT(-48) XiEvent_set_area_weather_and_time(t39, 0u, l_24.f_0, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), out_edx));
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 6u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100bb677:;
E_100bb677:;
    l_24.f_0 = (uintptr_t)(&l_18);
    l_28.f_0 = (uintptr_t)(&l_14);
    l_2c.f_0 = 2u;
    *out_eax = (uintptr_t)(&l_18);
    *out_edx = edx;
    t31 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 2u, &pnx_callee_eax), pnx_callee_eax);
    t32 = (*out_edx);
    l_2c.f_0 = t31;
    t33 = (uint32_t)(XI_AT(-48) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t31, (struct o_10005a40_v6732 *)(&l_14), (struct o_100af180_3 *)(&l_18), t32, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t33) != 1u)
    {
        goto L_100bb700;
    }
E_100bb696:;
    if (g_10480af0.a_0[(uint16_t)l_18] == 0)
    {
        goto L_100bb700;
    }
    eax = g_10480af0.a_0[(uint16_t)l_18];
    edi = (uintptr_t)(&g_10480af0.a_0[(uint16_t)l_18]);
E_100bb6b2:;
    t34 = ((struct o_100b1150_v2033 *)eax)->f_74;
    l_8 = t34;
    if (((struct o_100b1150_v2033 *)eax)->f_78 != l_14)
    {
        goto L_100bb700;
    }
E_100bb6c4:;
    if (self->f_20->a_1[self->f_256] != 1u)
    {
        goto L_100bb6f7;
    }
    edx = self->f_256;
E_100bb6d7:;
    l_24.f_0 = 6u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t35 = ((XI_AT(-40) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t36 = l_20.f_0;
    (*((struct o_100bb620_v321 **)edi))->f_1d8 = (uint16_t)((uint16_t)t35);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 8u));
    *out_ebx = in_ebx;
    *out_esi = l_1c.f_0;
    *out_edi = t36;
    return;
L_100bb6f7:;
E_100bb6f7:;
    ((struct o_100bb620_v321 *)eax)->f_1d8 = (uint16_t)0x17u;
L_100bb700:;
E_100bb700:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 8u));
    *out_ebx = in_ebx;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    return;
L_100bb70e:;
E_100bb70e:;
    l_24.f_0 = (uintptr_t)(&l_14);
    l_28.f_0 = (uintptr_t)(&l_18);
    l_2c.f_0 = 2u;
    *out_eax = (uintptr_t)(&l_14);
    *out_edx = edx;
    t25 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 2u, &pnx_callee_eax), pnx_callee_eax);
    t26 = (*out_edx);
    l_2c.f_0 = t25;
    t27 = (uint32_t)(XI_AT(-48) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t25, (struct o_10005a40_v6732 *)(&l_18), (struct o_100af180_3 *)(&l_14), t26, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t27) == 1u)
    {
    E_100bb72d:;
        if (g_10480af0.a_0[(uint16_t)l_14] != 0)
        {
            eax = g_10480af0.a_0[(uint16_t)l_14];
            edx = (uint16_t)l_14;
            edi = (uintptr_t)(&g_10480af0.a_0[(uint16_t)l_14]);
        E_100bb749:;
            t28 = ((struct o_100b1150_v2033 *)eax)->f_74;
            l_8 = t28;
            if (((struct o_100b1150_v2033 *)eax)->f_78 == l_18)
            {
                eax = ((struct o_100b1150_v2033 *)eax)->f_78;
            E_100bb75b:;
                l_24.f_0 = 6u;
                *out_eax = eax;
                {
                    pnx_callee_eax = (*out_eax);
                    *out_ecx = (uintptr_t)self;
                    t29 = ((XI_AT(-40) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                if (self->f_20->a_1[self->f_256] != 4u)
                {
                    eax = t29;
                    goto L_100bb77b;
                }
            E_100bb777:;
                eax = 0u;
            L_100bb780:;
            E_100bb780:;
                t30 = g_1035d000[(int32_t)((uint32_t)eax)];
                (*((struct o_10057d60_v64 **)edi))->f_168 = t30;
            }
        }
    }
L_100bb78f:;
E_100bb78f:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 8u));
    *out_ebx = in_ebx;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    return;
L_100bb77b:;
E_100bb77b:;
    if ((uint32_t)eax >= 2u)
    {
        goto L_100bb78f;
    }
    goto L_100bb780;
L_100bb79d:;
E_100bb79d:;
    l_24.f_0 = (uintptr_t)(&l_14);
    l_28.f_0 = (uintptr_t)(&l_c);
    l_2c.f_0 = 2u;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_c);
    t16 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 2u, &pnx_callee_eax), pnx_callee_eax);
    t17 = (*out_edx);
    l_2c.f_0 = t16;
    t18 = (uint32_t)(XI_AT(-48) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t16, (struct o_10005a40_v6732 *)(&l_c), (struct o_100af180_3 *)(&l_14), t17, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t19 = (*out_edx);
    if (((uint8_t)t18) == 1u)
    {
        edx = t19;
    E_100bb7c0:;
        l_24.f_0 = (uintptr_t)(&l_18);
        l_28.f_0 = (uintptr_t)(&l_8);
        l_2c.f_0 = 6u;
        *out_eax = (uintptr_t)(&l_18);
        *out_edx = edx;
        t20 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 6u, &pnx_callee_eax), pnx_callee_eax);
        t21 = (*out_edx);
        l_2c.f_0 = t20;
        t22 = (uint32_t)(XI_AT(-48) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t20, (struct o_10005a40_v6732 *)(&l_8), (struct o_100af180_3 *)(&l_18), t21, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        if (((uint8_t)t22) == 1u)
        {
        E_100bb7df:;
            if (g_10480af0.a_0[(uint16_t)l_14] != 0)
            {
                ecx = g_10480af0.a_0[(uint16_t)l_14];
            E_100bb7f4:;
                if (g_10480af0.a_0[(uint16_t)l_18] != 0)
                {
                    eax = g_10480af0.a_0[(uint16_t)l_18];
                E_100bb808:;
                    l_24.f_0 = in_ebx;
                    t23 = ((struct o_100b1150_v2033 *)ecx)->f_74;
                    l_14 = t23;
                    t24 = ((struct o_100b1150_v2033 *)eax)->f_74;
                    l_14 = t24;
                    if (((struct o_100b1150_v2033 *)ecx)->f_78 == l_c.f_0)
                    {
                        edi = ((struct o_100b1150_v2033 *)eax)->f_78;
                    E_100bb826:;
                        if (edi == l_8)
                        {
                        E_100bb82c:;
                            if (((struct o_1004e8d0_v14810 *)ecx)->f_a0 != 0u)
                            {
                                eax = ((struct o_1004e8d0_v14810 *)eax)->f_a0;
                                ecx = ((struct o_1004e8d0_v14810 *)ecx)->f_a0;
                            E_100bb83c:;
                                if (eax != 0)
                                {
                                E_100bb840:;
                                    ((struct o_100bb620_v393 *)eax)->f_798 = ecx;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
E_100bb846:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xau));
    *out_ebx = in_ebx;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    return;
L_100bb854:;
E_100bb854:;
    l_24.f_0 = (uintptr_t)(&l_8);
    l_28.f_0 = (uintptr_t)(&l_c);
    l_2c.f_0 = 2u;
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = edx;
    t12 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 2u, &pnx_callee_eax), pnx_callee_eax);
    t13 = (*out_edx);
    l_2c.f_0 = t12;
    t14 = (uint32_t)(XI_AT(-48) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t12, (struct o_10005a40_v6732 *)(&l_c), (struct o_100af180_3 *)(&l_8), t13, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t14) != 1u)
    {
        goto L_100bb97f;
    }
E_100bb877:;
    if (g_10480af0.a_0[(uint16_t)l_8] == 0)
    {
        goto L_100bb97f;
    }
    eax = g_10480af0.a_0[(uint16_t)l_8];
E_100bb890:;
    t15 = ((struct o_100b1150_v2033 *)eax)->f_74;
    l_8 = t15;
    if (((struct o_100b1150_v2033 *)eax)->f_78 != l_c.f_0)
    {
        goto L_100bb97f;
    }
E_100bb8a6:;
    if (((struct o_1004e8d0_v14810 *)eax)->f_a0 == 0u)
    {
        goto L_100bb97f;
    }
    eax = ((struct o_1004e8d0_v14810 *)eax)->f_a0;
E_100bb8b4:;
    ((struct o_100bb620_v414 *)eax)->f_798 = 0u;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 6u));
    *out_ebx = in_ebx;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    return;
L_100bb8cc:;
E_100bb8cc:;
    l_24.f_0 = (uintptr_t)(&l_8);
    l_28.f_0 = (uintptr_t)(&l_c);
    l_2c.f_0 = 2u;
    *out_eax = (uintptr_t)(&l_c);
    *out_edx = (uintptr_t)(&l_8);
    t7 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 2u, &pnx_callee_eax), pnx_callee_eax);
    t8 = (*out_edx);
    l_2c.f_0 = t7;
    t9 = (uint32_t)(XI_AT(-48) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t7, (struct o_10005a40_v6732 *)(&l_c), (struct o_100af180_3 *)(&l_8), t8, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t9) == 1u)
    {
    E_100bb8eb:;
        if (g_10480af0.a_0[(uint16_t)l_8] != 0)
        {
            edi = g_10480af0.a_0[(uint16_t)l_8];
        E_100bb900:;
            t10 = ((struct o_100b1150_v2033 *)edi)->f_74;
            l_8 = t10;
            if (((struct o_100b1150_v2033 *)edi)->f_78 == l_c.f_0)
            {
                eax = ((struct o_100b1150_v2033 *)edi)->f_78;
                edx = t10;
            E_100bb912:;
                l_24.f_0 = 6u;
                *out_eax = eax;
                t11 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 6u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
                ((struct o_100bb620_v436 *)edi)->f_20c = t11;
            }
        }
    }
E_100bb921:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xau));
    *out_ebx = in_ebx;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    return;
L_100bb92f:;
E_100bb92f:;
    l_24.f_0 = (uintptr_t)(&l_8);
    l_28.f_0 = (uintptr_t)(&l_c);
    l_2c.f_0 = 2u;
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = edx;
    t3 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 2u, &pnx_callee_eax), pnx_callee_eax);
    t4 = (*out_edx);
    l_2c.f_0 = t3;
    t5 = (uint32_t)(XI_AT(-48) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t3, (struct o_10005a40_v6732 *)(&l_c), (struct o_100af180_3 *)(&l_8), t4, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t5) == 1u)
    {
    E_100bb94e:;
        if (g_10480af0.a_0[(uint16_t)l_8] != 0)
        {
            eax = g_10480af0.a_0[(uint16_t)l_8];
        E_100bb963:;
            t6 = ((struct o_100b1150_v2033 *)eax)->f_74;
            l_8 = t6;
            if (((struct o_100b1150_v2033 *)eax)->f_78 == l_c.f_0)
            {
            E_100bb975:;
                ((struct o_100bb620_v436 *)eax)->f_20c = 0u;
            }
        }
    }
L_100bb97f:;
E_100bb97f:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 6u));
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
L_100bb987:;
E_100bb987:;
    *out_ebx = in_ebx;
    *out_esi = loc_1c;
    *out_edi = loc_20;
    return;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeMultiAE(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) XiEvent_CodeMultiAE(((a0) == 0x100bb644u ? 1u : (a0) == 0x100bb64bu ? 2u : (a0) == 0x100bb677u ? 3u : (a0) == 0x100bb696u ? 4u : (a0) == 0x100bb6b2u ? 5u : (a0) == 0x100bb6c4u ? 6u : (a0) == 0x100bb6d7u ? 7u : (a0) == 0x100bb6f7u ? 8u : (a0) == 0x100bb700u ? 9u : (a0) == 0x100bb70eu ? 10u : (a0) == 0x100bb72du ? 11u : (a0) == 0x100bb749u ? 12u : (a0) == 0x100bb75bu ? 13u : (a0) == 0x100bb777u ? 14u : (a0) == 0x100bb77bu ? 15u : (a0) == 0x100bb780u ? 16u : (a0) == 0x100bb78fu ? 17u : (a0) == 0x100bb79du ? 18u : (a0) == 0x100bb7c0u ? 19u : (a0) == 0x100bb7dfu ? 20u : (a0) == 0x100bb7f4u ? 21u : (a0) == 0x100bb808u ? 22u : (a0) == 0x100bb826u ? 23u : (a0) == 0x100bb82cu ? 24u : (a0) == 0x100bb83cu ? 25u : (a0) == 0x100bb840u ? 26u : (a0) == 0x100bb846u ? 27u : (a0) == 0x100bb854u ? 28u : (a0) == 0x100bb877u ? 29u : (a0) == 0x100bb890u ? 30u : (a0) == 0x100bb8a6u ? 31u : (a0) == 0x100bb8b4u ? 32u : (a0) == 0x100bb8ccu ? 33u : (a0) == 0x100bb8ebu ? 34u : (a0) == 0x100bb900u ? 35u : (a0) == 0x100bb912u ? 36u : (a0) == 0x100bb921u ? 37u : (a0) == 0x100bb92fu ? 38u : (a0) == 0x100bb94eu ? 39u : (a0) == 0x100bb963u ? 40u : (a0) == 0x100bb975u ? 41u : (a0) == 0x100bb97fu ? 42u : (a0) == 0x100bb987u ? 43u : 0u), (struct o_100afee0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_100afee0_0 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
