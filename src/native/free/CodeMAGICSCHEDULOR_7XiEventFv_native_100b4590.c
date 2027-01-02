/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b4590 */
#define XI_TYPED
#include "CodeMAGICSCHEDULOR_7XiEventFv_native_100b4590.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_getwork_100af4b0.h"

void CodeMAGICSCHEDULOR_7XiEventFv_native(uint32_t pnx_entry, struct o_100afcf0_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct o_100afcf0_0 *machine_ebp, uintptr_t machine_edi, struct o_100b4590_10 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    uintptr_t l_10;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct x_XiDateTime arg_at_4;
    arg_at_4.tick_count = arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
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
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_100b4590_v203 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b4590_15 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100b45c2;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b4590_15 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100b45e7;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b4590_15 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100b45ff;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b4590_15 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100b4618;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b4590_15 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100b4638;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b4590_15 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100b4642;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b4590_15 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100b4654;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b4590_15 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100b4666;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100b468a;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b4590_15 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100b4691;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b4590_15 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100b46b6;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b4590_15 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100b46df;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b4590_15 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100b4704;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b4590_15 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100b4729;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b4590_15 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100b474e;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b4590_15 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100b4773;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b4590_15 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100b4798;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b4590_15 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100b47bd;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b4590_15 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100b47e2;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b4590_15 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100b4807;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b4590_15 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100b482c;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b4590_15 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100b4851;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b4590_15 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_100b4862;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    l_24.f_0 = (uintptr_t)(&arg_at_4);
    l_28.f_0 = (uintptr_t)(&l_8);
    l_2c.f_0 = (uint32_t)(arg1 + 3u);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = arg1 + 3u;
    t1 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, arg1 + 3u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    l_2c.f_0 = t1;
    t3 = (uint32_t)(XI_AT(-48) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t1, (struct o_10005a40_v6732 *)(&l_8), (struct o_100af180_3 *)(&arg_at_4), t2, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t3) != 1u)
    {
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_100b4862;
    }
E_100b45c2:;
    l_24.f_0 = (uintptr_t)(&l_10);
    l_28.f_0 = (uintptr_t)(&l_4);
    l_2c.f_0 = (uint32_t)(arg1 + 7u);
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = arg1 + 7u;
    t4 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, arg1 + 7u, &pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_edx);
    l_2c.f_0 = t4;
    t6 = (uint32_t)(XI_AT(-48) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t4, (struct o_10005a40_v6732 *)(&l_4), (struct o_100af180_3 *)(&l_10), t5, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t6) != 1u)
    {
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_100b4862;
    }
E_100b45e7:;
    if (g_10480af0.a_0[(uint16_t)arg1] == 0)
    {
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        goto L_100b4862;
    }
    ecx = g_10480af0.a_0[(uint16_t)arg1];
E_100b45ff:;
    if (g_10480af0.a_0[(uint16_t)l_10] == 0)
    {
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        goto L_100b4862;
    }
    eax = g_10480af0.a_0[(uint16_t)l_10];
E_100b4618:;
    t7 = ((struct o_1009eb10_v128 *)ecx)->f_74;
    l_10 = t7;
    t8 = ((struct o_1009eb10_v128 *)eax)->f_74;
    l_10 = t8;
    if (((struct o_1009eb10_v128 *)ecx)->f_78 != l_8.f_0)
    {
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        goto L_100b4862;
    }
    esi = ((struct o_1009eb10_v128 *)eax)->f_78;
E_100b4638:;
    if (esi != l_4.f_0)
    {
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        goto L_100b4862;
    }
E_100b4642:;
    if (!(((uint32_t)((struct o_10003890_v365 *)ecx)->f_120 >> 9u) & 1u))
    {
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        goto L_100b4862;
    }
E_100b4654:;
    if (!(((uint32_t)((struct o_10003890_v365 *)eax)->f_120 >> 9u) & 1u))
    {
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        goto L_100b4862;
    }
    edx = (uint32_t)((struct o_10003890_v365 *)eax)->f_120 >> 9u;
E_100b4666:;
    l_24.f_0 = (uint32_t)(arg1 + 1u);
    *out_eax = arg1 + 1u;
    t9 = ((struct o_100b4590_v192 *)ecx)->f_a0;
    t10 = ((struct o_100b4590_v193 *)eax)->f_a0;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t11 = ((XI_AT(-40) XiEvent_getwork(arg1 + 1u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    if (arg2 > 0x12u)
    {
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        goto L_100b4862;
    }
    eax = t11;
    esi = (uintptr_t)t9;
    edi = t10;
E_100b468a:;
    switch (arg2)
    {
        case 0:
            goto L_100b4691;
        case 1:
            goto L_100b46b6;
        case 2:
            goto L_100b46df;
        case 3:
            goto L_100b4704;
        case 4:
            goto L_100b4729;
        case 5:
            goto L_100b474e;
        case 6:
            goto L_100b4773;
        case 7:
            goto L_100b4798;
        case 8:
            goto L_100b47bd;
        case 9:
            goto L_100b47e2;
        case 16:
            goto L_100b4807;
        case 17:
            goto L_100b482c;
        case 18:
            goto L_100b4851;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            loc_1c = l_1c.f_0;
            loc_20 = l_20.f_0;
            goto L_100b4862;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100b4691:;
E_100b4691:;
    l_24.f_0 = 0x6e69616du;
    l_28.f_0 = edi;
    l_2c.f_0 = eax;
    XI_CALL_AT(-32, (uintptr_t)((struct o_100b4590_10 *)esi)->f_0->f_2d0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100b4590_10 *)esi), (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)edi, (uintptr_t)0x6e69616du);
    t24 = l_20.f_0;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + ((uint16_t)(arg1 + 0xbu))));
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = t24;
    *out_ebp = l_18.f_0;
    return;
L_100b46b6:;
E_100b46b6:;
    l_24.f_0 = 0u;
    l_28.f_0 = 0u;
    l_2c.f_0 = 0x6e69616du;
    l_30.f_0 = edi;
    l_34.f_0 = eax;
    XI_CALL_AT(-32, (uintptr_t)((struct o_100b4590_10 *)esi)->f_0->a_0[5].f_6c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100b4590_10 *)esi), (uintptr_t)0u, 5u, (uintptr_t)eax, (uintptr_t)edi, (uintptr_t)0x6e69616du, (uintptr_t)0u, (uintptr_t)0u);
    t23 = l_20.f_0;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + ((uint16_t)(arg1 + 0xbu))));
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = t23;
    *out_ebp = l_18.f_0;
    return;
L_100b46df:;
E_100b46df:;
    l_24.f_0 = 0x6e69616du;
    l_28.f_0 = edi;
    l_2c.f_0 = eax;
    XI_CALL_AT(-32, (uintptr_t)((struct o_100b4590_10 *)esi)->f_0->a_0[5].f_74_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100b4590_10 *)esi), (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)edi, (uintptr_t)0x6e69616du);
    t22 = l_20.f_0;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + ((uint16_t)(arg1 + 0xbu))));
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = t22;
    *out_ebp = l_18.f_0;
    return;
L_100b4704:;
E_100b4704:;
    l_24.f_0 = 0x6e69616du;
    l_28.f_0 = edi;
    l_2c.f_0 = eax;
    XI_CALL_AT(-32, (uintptr_t)((struct o_100b4590_10 *)esi)->f_0->f_2d4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100b4590_10 *)esi), (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)edi, (uintptr_t)0x6e69616du);
    t21 = l_20.f_0;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + ((uint16_t)(arg1 + 0xbu))));
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = t21;
    *out_ebp = l_18.f_0;
    return;
L_100b4729:;
E_100b4729:;
    l_24.f_0 = 0x6e69616du;
    l_28.f_0 = edi;
    l_2c.f_0 = eax;
    XI_CALL_AT(-32, (uintptr_t)((struct o_100b4590_10 *)esi)->f_0->f_2d8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100b4590_10 *)esi), (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)edi, (uintptr_t)0x6e69616du);
    t20 = l_20.f_0;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + ((uint16_t)(arg1 + 0xbu))));
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = t20;
    *out_ebp = l_18.f_0;
    return;
L_100b474e:;
E_100b474e:;
    l_24.f_0 = 0x6e69616du;
    l_28.f_0 = edi;
    l_2c.f_0 = eax;
    XI_CALL_AT(-32, (uintptr_t)((struct o_100b4590_10 *)esi)->f_0->f_2dc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100b4590_10 *)esi), (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)edi, (uintptr_t)0x6e69616du);
    t19 = l_20.f_0;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + ((uint16_t)(arg1 + 0xbu))));
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = t19;
    *out_ebp = l_18.f_0;
    return;
L_100b4773:;
E_100b4773:;
    l_24.f_0 = 0x6e69616du;
    l_28.f_0 = edi;
    l_2c.f_0 = eax;
    XI_CALL_AT(-32, (uintptr_t)((struct o_100b4590_10 *)esi)->f_0->f_2e0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100b4590_10 *)esi), (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)edi, (uintptr_t)0x6e69616du);
    t18 = l_20.f_0;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + ((uint16_t)(arg1 + 0xbu))));
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = t18;
    *out_ebp = l_18.f_0;
    return;
L_100b4798:;
E_100b4798:;
    l_24.f_0 = 0x6e69616du;
    l_28.f_0 = edi;
    l_2c.f_0 = eax;
    XI_CALL_AT(-32, (uintptr_t)((struct o_100b4590_10 *)esi)->f_0->f_2e4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100b4590_10 *)esi), (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)edi, (uintptr_t)0x6e69616du);
    t17 = l_20.f_0;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + ((uint16_t)(arg1 + 0xbu))));
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = t17;
    *out_ebp = l_18.f_0;
    return;
L_100b47bd:;
E_100b47bd:;
    l_24.f_0 = 0x6e69616du;
    l_28.f_0 = edi;
    l_2c.f_0 = eax;
    XI_CALL_AT(-32, (uintptr_t)((struct o_100b4590_10 *)esi)->f_0->f_2e8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100b4590_10 *)esi), (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)edi, (uintptr_t)0x6e69616du);
    t16 = l_20.f_0;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + ((uint16_t)(arg1 + 0xbu))));
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = t16;
    *out_ebp = l_18.f_0;
    return;
L_100b47e2:;
E_100b47e2:;
    l_24.f_0 = 0x6e69616du;
    l_28.f_0 = edi;
    l_2c.f_0 = eax;
    XI_CALL_AT(-32, (uintptr_t)((struct o_100b4590_10 *)esi)->f_0->f_2ec, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100b4590_10 *)esi), (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)edi, (uintptr_t)0x6e69616du);
    t15 = l_20.f_0;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + ((uint16_t)(arg1 + 0xbu))));
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = t15;
    *out_ebp = l_18.f_0;
    return;
L_100b4807:;
E_100b4807:;
    l_24.f_0 = 0x6e69616du;
    l_28.f_0 = edi;
    l_2c.f_0 = eax;
    XI_CALL_AT(-32, (uintptr_t)((struct o_100b4590_10 *)esi)->f_0->f_2f0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100b4590_10 *)esi), (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)edi, (uintptr_t)0x6e69616du);
    t14 = l_20.f_0;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + ((uint16_t)(arg1 + 0xbu))));
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = t14;
    *out_ebp = l_18.f_0;
    return;
L_100b482c:;
E_100b482c:;
    l_24.f_0 = 0x6e69616du;
    l_28.f_0 = edi;
    l_2c.f_0 = eax;
    XI_CALL_AT(-32, (uintptr_t)((struct o_100b4590_10 *)esi)->f_0->f_2f8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100b4590_10 *)esi), (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)edi, (uintptr_t)0x6e69616du);
    t13 = l_20.f_0;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + ((uint16_t)(arg1 + 0xbu))));
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = t13;
    *out_ebp = l_18.f_0;
    return;
L_100b4851:;
E_100b4851:;
    l_24.f_0 = 0x6e69616du;
    l_28.f_0 = edi;
    l_2c.f_0 = eax;
    XI_CALL_AT(-32, (uintptr_t)((struct o_100b4590_10 *)esi)->f_0->f_2f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100b4590_10 *)esi), (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)edi, (uintptr_t)0x6e69616du);
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
L_100b4862:;
E_100b4862:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + ((uint16_t)(arg1 + 0xbu))));
    *out_ebx = loc_14;
    *out_esi = loc_1c;
    *out_edi = loc_20;
    *out_ebp = loc_18;
    return;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CodeMAGICSCHEDULOR_7XiEventFv_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) CodeMAGICSCHEDULOR_7XiEventFv_native(((a0) == 0x100b45c2u ? 1u : (a0) == 0x100b45e7u ? 2u : (a0) == 0x100b45ffu ? 3u : (a0) == 0x100b4618u ? 4u : (a0) == 0x100b4638u ? 5u : (a0) == 0x100b4642u ? 6u : (a0) == 0x100b4654u ? 7u : (a0) == 0x100b4666u ? 8u : (a0) == 0x100b468au ? 9u : (a0) == 0x100b4691u ? 10u : (a0) == 0x100b46b6u ? 11u : (a0) == 0x100b46dfu ? 12u : (a0) == 0x100b4704u ? 13u : (a0) == 0x100b4729u ? 14u : (a0) == 0x100b474eu ? 15u : (a0) == 0x100b4773u ? 16u : (a0) == 0x100b4798u ? 17u : (a0) == 0x100b47bdu ? 18u : (a0) == 0x100b47e2u ? 19u : (a0) == 0x100b4807u ? 20u : (a0) == 0x100b482cu ? 21u : (a0) == 0x100b4851u ? 22u : (a0) == 0x100b4862u ? 23u : 0u), (struct o_100afcf0_0 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_100afcf0_0 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_100b4590_10 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
