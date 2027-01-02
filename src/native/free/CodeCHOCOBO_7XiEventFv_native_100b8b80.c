/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b8b80 */
#define XI_TYPED
#include "CodeCHOCOBO_7XiEventFv_native_100b8b80.h"
#include "CodeCHOCOBO_7XiEventFv_forward_helper_1009ac10.h"
#include "CodeCHOCOBO_7XiEventFv_shared_step_10097a20.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_getwork_100af4b0.h"

void CodeCHOCOBO_7XiEventFv_native(uint32_t pnx_entry, struct o_100b8b80_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_edi, struct o_100b8b80_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_102167d0_15 *)(uintptr_t)(xi_my + (-20)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    uintptr_t l_1c;
    struct x_YmMcb l_18;
    struct o_102167d0_15 l_14;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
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
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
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
    uint32_t t34;
    struct o_1009d0f0_v652 *t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_100b8ba2;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_100b8ba9;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_100b8bb0;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_100b8bb7;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_100b8bbe;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_100b8bc5;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_100b8bc9;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b8bec;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b8c0e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b8c1f;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b8c41;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b8c48;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b8c57;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b8c6c;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b8c77;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b8c81;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b8c99;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b8ca4;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b8caa;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b8cc1;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b8ccc;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b8cd6;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b8cf7;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b8d0b;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b8d19;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100b8d29;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b8d31;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b8d3c;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b8d46;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b8da4;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b8daf;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b8db9;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b8e1e;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100b8e34;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100b8e3b;
        default:
            break;
    }
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_ebp;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    t1 = ((struct o_100b1fa0_t3 *)self->f_20)->a_1[self->f_256];
    if ((uint32_t)t1 > 8u)
    {
        edx = t1;
        goto L_100b8bc5;
    }
    eax = t1;
    edx = t1;
E_100b8ba2:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            ;
        case 4:
            ;
        case 5:
            ;
        case 8:
            goto L_100b8ba9;
        case 3:
            goto L_100b8bb0;
        case 6:
            goto L_100b8bb7;
        case 7:
            goto L_100b8bbe;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100b8ba9:;
E_100b8ba9:;
    ebp = 6u;
L_100b8bc9:;
E_100b8bc9:;
    l_30.f_0 = (uintptr_t)(&l_1c);
    l_34.f_0 = (uintptr_t)(&l_18);
    l_38.f_0 = 2u;
    *out_eax = (uintptr_t)(&l_1c);
    *out_edx = edx;
    t3 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 2u, &pnx_callee_eax), pnx_callee_eax);
    t4 = (*out_edx);
    l_38.f_0 = t3;
    t5 = (uint32_t)(XI_AT(-60) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t3, (struct o_10005a40_v6732 *)(&l_18), (struct o_100af180_3 *)(&l_1c), t4, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t5) != 1u)
    {
        goto L_100b8e34;
    }
E_100b8bec:;
    if (g_10480af0.a_0[(uint16_t)l_1c] == 0)
    {
        goto L_100b8e34;
    }
    eax = g_10480af0.a_0[(uint16_t)l_1c];
    edi = (uintptr_t)(&g_10480af0.a_0[(uint16_t)l_1c]);
E_100b8c0e:;
    if (!((((struct o_10084a80_v2 *)eax)->f_120 >> 9u) & 1u))
    {
        goto L_100b8e34;
    }
E_100b8c1f:;
    t6 = self->f_256;
    t7 = self->f_20;
    self->f_25a = (uint8_t)1u;
    if (((struct o_100b1fa0_t3 *)t7)->a_1[(int32_t)((uint32_t)t6)] > 8u)
    {
        goto L_100b8e34;
    }
    eax = ((struct o_100b1fa0_t3 *)t7)->a_1[(int32_t)((uint32_t)t6)];
    edx = t7;
E_100b8c41:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 5:
            goto L_100b8c48;
        case 1:
            goto L_100b8c6c;
        case 8:
            goto L_100b8c99;
        case 7:
            goto L_100b8cc1;
        case 2:
            goto L_100b8cf7;
        case 3:
            goto L_100b8d31;
        case 6:
            goto L_100b8da4;
        case 4:
            goto L_100b8e34;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100b8bb0:;
E_100b8bb0:;
    ebp = 0x10u;
    goto L_100b8bc9;
L_100b8bb7:;
E_100b8bb7:;
    ebp = 0x12u;
    goto L_100b8bc9;
L_100b8bbe:;
E_100b8bbe:;
    ebp = 8u;
    goto L_100b8bc9;
L_100b8bc5:;
E_100b8bc5:;
    ebp = l_1c;
    goto L_100b8bc9;
L_100b8c48:;
E_100b8c48:;
    if (((*((struct o_10096640_v1074 **)edi))->f_120 & 4u) != 0u)
    {
        goto L_100b8e34;
    }
    edi = (uintptr_t)(*((struct o_10096640_v1074 **)edi));
E_100b8c57:;
    ((struct o_100a45c0_0 *)edi)->f_174 = 0u;
    self->f_256 = (uint16_t)((uint16_t)(((uint16_t)ebp) + self->f_256));
    *out_ebx = l_20.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_ebp = l_24.f_0;
    return;
L_100b8c6c:;
E_100b8c6c:;
    if (((*((struct o_10096640_v1074 **)edi))->f_120 & 4u) != 0u)
    {
        eax = (uintptr_t)(*((struct o_10096640_v1074 **)edi));
    }
    else
    {
        eax = (uintptr_t)(*((struct o_10096640_v1074 **)edi));
    E_100b8c77:;
        ((struct o_100a45c0_0 *)eax)->f_174 = 5u;
    }
E_100b8c81:;
    l_30.f_0 = 1u;
    CodeCHOCOBO_7XiEventFv_shared_step((struct o_10003890_v365 *)(*((struct o_10003710_v10 **)edi)), 1u);
    self->f_256 = (uint16_t)((uint16_t)(((uint16_t)ebp) + self->f_256));
    *out_ebx = l_20.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_ebp = l_24.f_0;
    return;
L_100b8c99:;
E_100b8c99:;
    if (((*((struct o_10096640_v1074 **)edi))->f_120 & 4u) == 0u)
    {
        eax = (uintptr_t)(*((struct o_10096640_v1074 **)edi));
    E_100b8ca4:;
        ((struct o_100a45c0_0 *)eax)->f_174 = 0u;
    }
E_100b8caa:;
    t39 = l_2c.f_0;
    (*((struct o_n22944 **)edi))->f_1db = (uint8_t)0u;
    self->f_256 = (uint16_t)((uint16_t)(((uint16_t)ebp) + self->f_256));
    *out_ebx = l_20.f_0;
    *out_esi = l_28.f_0;
    *out_edi = t39;
    *out_ebp = l_24.f_0;
    return;
L_100b8cc1:;
E_100b8cc1:;
    if (((*((struct o_10096640_v1074 **)edi))->f_120 & 4u) != 0u)
    {
        eax = (uintptr_t)(*((struct o_10096640_v1074 **)edi));
    }
    else
    {
        eax = (uintptr_t)(*((struct o_10096640_v1074 **)edi));
    E_100b8ccc:;
        ((struct o_100a45c0_0 *)eax)->f_174 = 0x55u;
    }
E_100b8cd6:;
    l_30.f_0 = 6u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t37 = ((XI_AT(-52) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t38 = l_2c.f_0;
    (*((struct o_n22944 **)edi))->f_1db = (uint8_t)((uint8_t)((uint32_t)t37 + 1u));
    self->f_256 = (uint16_t)((uint16_t)(((uint16_t)ebp) + self->f_256));
    *out_ebx = l_20.f_0;
    *out_esi = l_28.f_0;
    *out_edi = t38;
    *out_ebp = l_24.f_0;
    return;
L_100b8cf7:;
E_100b8cf7:;
    if (!(((*((struct o_10084a80_v2 **)edi))->f_120 >> 0xau) & 1u))
    {
        goto L_100b8e3b;
    }
    edx = (*((struct o_10084a80_v2 **)edi))->f_120 >> 0xau;
    edi = (uintptr_t)(*((struct o_10084a80_v2 **)edi));
E_100b8d0b:;
    if (((struct o_100473f0_v49 *)edi)->f_a4 == 0u)
    {
        goto L_100b8e3b;
    }
    ecx = ((struct o_100473f0_v49 *)edi)->f_a4;
E_100b8d19:;
    *out_eax = (uintptr_t)(*((struct o_1009d0f0_v652 **)ecx));
    t35 = *((struct o_1009d0f0_v652 **)ecx);
    t36 = XI_CALL_AT(-44, (uintptr_t)t35->f_1e4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1009d0f0_v652 **)ecx), (uintptr_t)0u, 0u);
    if (((uint8_t)t36) != 0u)
    {
        goto L_100b8e34;
    }
E_100b8d29:;
    *out_ebx = l_20.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_ebp = l_24.f_0;
    return;
L_100b8d31:;
E_100b8d31:;
    if (((*((struct o_10096640_v1074 **)edi))->f_120 & 4u) != 0u)
    {
        eax = (uintptr_t)(*((struct o_10096640_v1074 **)edi));
    }
    else
    {
        eax = (uintptr_t)(*((struct o_10096640_v1074 **)edi));
    E_100b8d3c:;
        ((struct o_100a45c0_0 *)eax)->f_174 = 5u;
    }
E_100b8d46:;
    l_30.f_0 = 2u;
    *out_eax = eax;
    *out_edx = edx;
    t22 = CodeCHOCOBO_7XiEventFv_shared_step((struct o_10003890_v365 *)(*((struct o_10003710_v10 **)edi)), 2u);
    t23 = (*out_edx);
    l_30.f_0 = 6u;
    *out_edx = t23;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t24 = ((XI_AT(-52) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t25 = (*out_edx);
    l_30.f_0 = 8u;
    l_14.f_0 = (uint16_t)((uint16_t)((uint32_t)t24 + 0x20u));
    *out_eax = (uint32_t)t24 + 0x20u;
    *out_edx = t25;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t26 = ((XI_AT(-52) XiEvent_getwork(8u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t27 = (*out_edx);
    l_30.f_0 = 0xau;
    *((uint16_t *)&l_14.p_4) = (uint16_t)((uint16_t)t26);
    *out_edx = t27;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t28 = ((XI_AT(-52) XiEvent_getwork(0xau, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t29 = (*out_edx);
    l_30.f_0 = 0xcu;
    *((uint16_t *)&l_14.p_2) = (uint16_t)((uint16_t)t28);
    *out_edx = t29;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t30 = ((XI_AT(-52) XiEvent_getwork(0xcu, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t31 = (*out_edx);
    l_30.f_0 = 0xeu;
    *((uint16_t *)&l_14.p_a) = (uint16_t)((uint16_t)t30);
    *out_edx = t31;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t32 = ((XI_AT(-52) XiEvent_getwork(0xeu, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t33 = (*out_edx);
    *((uint16_t *)&l_14.p_6) = (uint16_t)((uint16_t)t32);
    *((uint16_t *)&l_14.p_8) = (uint16_t)0u;
    l_30.f_0 = (uintptr_t)(&l_14);
    eax = t32;
    edx = t33;
L_100b8e1e:;
E_100b8e1e:;
    t34 = ((struct o_100013c0_t3 *)edi)->f_0;
    l_4 = (uint16_t)0u;
    l_6 = (uint16_t)0u;
    l_8 = (uint16_t)0u;
    {
        *out_ecx = t34;
        CodeCHOCOBO_7XiEventFv_forward_helper(eax, out_ecx, out_edx, (struct o_10003640_1 *)(&l_14));
    }
L_100b8e34:;
E_100b8e34:;
    self->f_256 = (uint16_t)((uint16_t)(((uint16_t)ebp) + self->f_256));
L_100b8e3b:;
E_100b8e3b:;
    *out_ebx = l_20.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_ebp = l_24.f_0;
    return;
L_100b8da4:;
E_100b8da4:;
    if (((*((struct o_10096640_v1074 **)edi))->f_120 & 4u) != 0u)
    {
        eax = (uintptr_t)(*((struct o_10096640_v1074 **)edi));
    }
    else
    {
        eax = (uintptr_t)(*((struct o_10096640_v1074 **)edi));
    E_100b8daf:;
        ((struct o_100a45c0_0 *)eax)->f_174 = 5u;
    }
E_100b8db9:;
    l_30.f_0 = 2u;
    *out_eax = eax;
    *out_edx = edx;
    t9 = CodeCHOCOBO_7XiEventFv_shared_step((struct o_10003890_v365 *)(*((struct o_10003710_v10 **)edi)), 2u);
    t10 = (*out_edx);
    l_30.f_0 = 6u;
    *out_edx = t10;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t11 = ((XI_AT(-52) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t12 = (*out_edx);
    l_30.f_0 = 8u;
    l_14.f_0 = (uint16_t)((uint16_t)((uint32_t)t11 + 0x20u));
    *out_eax = (uint32_t)t11 + 0x20u;
    *out_edx = t12;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t13 = ((XI_AT(-52) XiEvent_getwork(8u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t14 = (*out_edx);
    l_30.f_0 = 0xau;
    *((uint16_t *)&l_14.p_4) = (uint16_t)((uint16_t)t13);
    *out_edx = t14;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t15 = ((XI_AT(-52) XiEvent_getwork(0xau, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t16 = (*out_edx);
    l_30.f_0 = 0xcu;
    *((uint16_t *)&l_14.p_2) = (uint16_t)((uint16_t)t15);
    *out_edx = t16;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t17 = ((XI_AT(-52) XiEvent_getwork(0xcu, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t18 = (*out_edx);
    l_30.f_0 = 0xeu;
    *((uint16_t *)&l_14.p_a) = (uint16_t)((uint16_t)t17);
    *out_edx = t18;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t19 = ((XI_AT(-52) XiEvent_getwork(0xeu, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t20 = (*out_edx);
    l_30.f_0 = 0x10u;
    *((uint16_t *)&l_14.p_6) = (uint16_t)((uint16_t)t19);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t21 = ((XI_AT(-52) XiEvent_getwork(0x10u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    *((uint16_t *)&l_14.p_8) = (uint16_t)((uint16_t)t21);
    l_30.f_0 = (uintptr_t)(&l_14);
    eax = t21;
    edx = (uintptr_t)(&l_14);
    goto L_100b8e1e;
    return;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_4
#undef l_6
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CodeCHOCOBO_7XiEventFv_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a9) CodeCHOCOBO_7XiEventFv_native(((a0) == 0x100b8ba2u ? 1u : (a0) == 0x100b8ba9u ? 2u : (a0) == 0x100b8bb0u ? 3u : (a0) == 0x100b8bb7u ? 4u : (a0) == 0x100b8bbeu ? 5u : (a0) == 0x100b8bc5u ? 6u : (a0) == 0x100b8bc9u ? 7u : (a0) == 0x100b8becu ? 8u : (a0) == 0x100b8c0eu ? 9u : (a0) == 0x100b8c1fu ? 10u : (a0) == 0x100b8c41u ? 11u : (a0) == 0x100b8c48u ? 12u : (a0) == 0x100b8c57u ? 13u : (a0) == 0x100b8c6cu ? 14u : (a0) == 0x100b8c77u ? 15u : (a0) == 0x100b8c81u ? 16u : (a0) == 0x100b8c99u ? 17u : (a0) == 0x100b8ca4u ? 18u : (a0) == 0x100b8caau ? 19u : (a0) == 0x100b8cc1u ? 20u : (a0) == 0x100b8cccu ? 21u : (a0) == 0x100b8cd6u ? 22u : (a0) == 0x100b8cf7u ? 23u : (a0) == 0x100b8d0bu ? 24u : (a0) == 0x100b8d19u ? 25u : (a0) == 0x100b8d29u ? 26u : (a0) == 0x100b8d31u ? 27u : (a0) == 0x100b8d3cu ? 28u : (a0) == 0x100b8d46u ? 29u : (a0) == 0x100b8da4u ? 30u : (a0) == 0x100b8dafu ? 31u : (a0) == 0x100b8db9u ? 32u : (a0) == 0x100b8e1eu ? 33u : (a0) == 0x100b8e34u ? 34u : (a0) == 0x100b8e3bu ? 35u : 0u), (struct o_100b8b80_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_100b8b80_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
