/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bb340 */
#define XI_TYPED
#include "XiEvent_CodeSchedulerMulti_100bb340.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeSchedulerMulti(struct o_100bb340_0 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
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
    uint32_t t3;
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
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    if ((((struct o_100b1fa0_t3 *)self->f_20)->a_1[self->f_256] & 0xf0u) != 0u)
    {
        goto L_100bb5e2;
    }
    l_24.f_0 = (uintptr_t)(&l_14);
    l_28.f_0 = (uintptr_t)(&l_8);
    l_2c.f_0 = 4u;
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = (uintptr_t)(&l_14);
    t1 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 4u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    l_2c.f_0 = t1;
    t3 = (uint32_t)(XI_AT(-48) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t1, (struct o_10005a40_v6732 *)(&l_8), (struct o_100af180_3 *)(&l_14), t2, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t3) != 1u)
    {
        goto L_100bb5e2;
    }
    eax = t3;
    l_24.f_0 = (uintptr_t)(&l_10);
    l_28.f_0 = (uintptr_t)(&l_4);
    l_2c.f_0 = 8u;
    *out_eax = (uint32_t)eax;
    *out_edx = (uintptr_t)(&l_4);
    t4 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 8u, &pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_edx);
    l_2c.f_0 = t4;
    t6 = (uint32_t)(XI_AT(-48) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t4, (struct o_10005a40_v6732 *)(&l_4), (struct o_100af180_3 *)(&l_10), t5, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t6) != 1u)
    {
        goto L_100bb5e2;
    }
    if (g_10480af0.a_0[(uint16_t)l_14] == 0)
    {
        goto L_100bb5e2;
    }
    ecx = g_10480af0.a_0[(uint16_t)l_14];
    if (g_10480af0.a_0[(uint16_t)l_10] == 0)
    {
        goto L_100bb5e2;
    }
    eax = g_10480af0.a_0[(uint16_t)l_10];
    t7 = ((struct o_10077950_v12 *)ecx)->f_74;
    l_10 = t7;
    t8 = ((struct o_10077950_v12 *)eax)->f_74;
    l_10 = t8;
    if (((struct o_10077950_v12 *)ecx)->f_78 != l_8.f_0)
    {
        goto L_100bb5e2;
    }
    esi = ((struct o_10077950_v12 *)eax)->f_78;
    if (esi != l_4.f_0)
    {
        goto L_100bb5e2;
    }
    if (!(((uint32_t)((struct o_10077950_v12 *)ecx)->f_120_4 >> 9u) & 1u))
    {
        goto L_100bb5e2;
    }
    if (!(((uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 9u) & 1u))
    {
        goto L_100bb5e2;
    }
    if ((((struct o_100b1fa0_t3 *)self->f_20)->a_1[self->f_256] & 0xfu) > 9u)
    {
        goto L_100bb5e2;
    }
    eax = ((struct o_10077950_v12 *)eax)->f_a0;
    edx = self->f_20;
    esi = ((struct o_10077950_v12 *)ecx)->f_a0;
    ecx = ((struct o_100b1fa0_t3 *)self->f_20)->a_1[self->f_256] & 0xfu;
    switch ((uint32_t)ecx)
    {
        case 0:
            goto L_100bb453;
        case 1:
            goto L_100bb47c;
        case 2:
            goto L_100bb4a9;
        case 3:
            goto L_100bb4d2;
        case 4:
            goto L_100bb4fb;
        case 5:
            goto L_100bb524;
        case 6:
            goto L_100bb54d;
        case 7:
            goto L_100bb576;
        case 8:
            goto L_100bb59f;
        case 9:
            goto L_100bb5c8;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100bb453:;
    l_24.f_0 = 0x6e69616du;
    l_28.f_0 = eax;
    l_2c.f_0 = 2u;
    *out_eax = eax;
    *out_edx = edx;
    t37 = ((struct o_100983a0_v17 *)esi)->f_0;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t38 = ((XI_AT(-48) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t39 = (*out_edx);
    l_2c.f_0 = t38;
    XI_CALL_AT(-32, (uintptr_t)((struct o_10021680_v44 *)t37)->a_0[6].f_0_4, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 3u, (uintptr_t)t38, (uintptr_t)l_28.f_0, (uintptr_t)0x6e69616du);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xcu));
    *out_ebx = l_18.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    return;
L_100bb47c:;
    l_24.f_0 = 0u;
    l_28.f_0 = 0u;
    l_2c.f_0 = 0x6e69616du;
    l_30.f_0 = eax;
    l_34.f_0 = 2u;
    *out_eax = eax;
    *out_edx = edx;
    t34 = ((struct o_100983a0_v17 *)esi)->f_0;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t35 = ((XI_AT(-56) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t36 = (*out_edx);
    l_34.f_0 = t35;
    XI_CALL_AT(-32, (uintptr_t)((struct o_10021680_v44 *)t34)->a_0[5].f_6c, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 5u, (uintptr_t)t35, (uintptr_t)l_30.f_0, (uintptr_t)0x6e69616du, (uintptr_t)0u, (uintptr_t)0u);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xcu));
    *out_ebx = l_18.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    return;
L_100bb4a9:;
    l_24.f_0 = 0x6e69616du;
    l_28.f_0 = eax;
    l_2c.f_0 = 2u;
    *out_eax = eax;
    *out_edx = edx;
    t31 = ((struct o_100983a0_v17 *)esi)->f_0;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t32 = ((XI_AT(-48) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t33 = (*out_edx);
    l_2c.f_0 = t32;
    XI_CALL_AT(-32, (uintptr_t)((struct o_10021680_v44 *)t31)->a_0[5].f_74_4, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 3u, (uintptr_t)t32, (uintptr_t)l_28.f_0, (uintptr_t)0x6e69616du);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xcu));
    *out_ebx = l_18.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    return;
L_100bb4d2:;
    l_24.f_0 = 0x6e69616du;
    l_28.f_0 = eax;
    l_2c.f_0 = 2u;
    *out_eax = eax;
    *out_edx = edx;
    t28 = ((struct o_100983a0_v17 *)esi)->f_0;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t29 = ((XI_AT(-48) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t30 = (*out_edx);
    l_2c.f_0 = t29;
    XI_CALL_AT(-32, (uintptr_t)((struct o_10021680_v44 *)t28)->a_0[6].f_4_4, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 3u, (uintptr_t)t29, (uintptr_t)l_28.f_0, (uintptr_t)0x6e69616du);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xcu));
    *out_ebx = l_18.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    return;
L_100bb4fb:;
    l_24.f_0 = 0x6e69616du;
    l_28.f_0 = eax;
    l_2c.f_0 = 2u;
    *out_eax = eax;
    *out_edx = edx;
    t25 = ((struct o_100983a0_v17 *)esi)->f_0;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t26 = ((XI_AT(-48) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t27 = (*out_edx);
    l_2c.f_0 = t26;
    XI_CALL_AT(-32, (uintptr_t)((struct o_10021680_v44 *)t25)->a_0[6].f_8_4, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 3u, (uintptr_t)t26, (uintptr_t)l_28.f_0, (uintptr_t)0x6e69616du);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xcu));
    *out_ebx = l_18.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    return;
L_100bb524:;
    l_24.f_0 = 0x6e69616du;
    l_28.f_0 = eax;
    l_2c.f_0 = 2u;
    *out_eax = eax;
    *out_edx = edx;
    t22 = ((struct o_100983a0_v17 *)esi)->f_0;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t23 = ((XI_AT(-48) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t24 = (*out_edx);
    l_2c.f_0 = t23;
    XI_CALL_AT(-32, (uintptr_t)((struct o_10021680_v44 *)t22)->a_0[6].f_c_4, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 3u, (uintptr_t)t23, (uintptr_t)l_28.f_0, (uintptr_t)0x6e69616du);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xcu));
    *out_ebx = l_18.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    return;
L_100bb54d:;
    l_24.f_0 = 0x6e69616du;
    l_28.f_0 = eax;
    l_2c.f_0 = 2u;
    *out_eax = eax;
    *out_edx = edx;
    t19 = ((struct o_100983a0_v17 *)esi)->f_0;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t20 = ((XI_AT(-48) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t21 = (*out_edx);
    l_2c.f_0 = t20;
    XI_CALL_AT(-32, (uintptr_t)((struct o_10021680_v44 *)t19)->a_0[6].f_10_4, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 3u, (uintptr_t)t20, (uintptr_t)l_28.f_0, (uintptr_t)0x6e69616du);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xcu));
    *out_ebx = l_18.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    return;
L_100bb576:;
    l_24.f_0 = 0x6e69616du;
    l_28.f_0 = eax;
    l_2c.f_0 = 2u;
    *out_eax = eax;
    *out_edx = edx;
    t16 = ((struct o_100983a0_v17 *)esi)->f_0;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t17 = ((XI_AT(-48) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t18 = (*out_edx);
    l_2c.f_0 = t17;
    XI_CALL_AT(-32, (uintptr_t)((struct o_10021680_v44 *)t16)->a_0[6].f_14_4, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 3u, (uintptr_t)t17, (uintptr_t)l_28.f_0, (uintptr_t)0x6e69616du);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xcu));
    *out_ebx = l_18.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    return;
L_100bb59f:;
    l_24.f_0 = 0x6e69616du;
    l_28.f_0 = eax;
    l_2c.f_0 = 2u;
    *out_eax = eax;
    *out_edx = edx;
    t13 = ((struct o_100983a0_v17 *)esi)->f_0;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t14 = ((XI_AT(-48) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t15 = (*out_edx);
    l_2c.f_0 = t14;
    XI_CALL_AT(-32, (uintptr_t)((struct o_10021680_v44 *)t13)->a_0[6].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 3u, (uintptr_t)t14, (uintptr_t)l_28.f_0, (uintptr_t)0x6e69616du);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xcu));
    *out_ebx = l_18.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    return;
L_100bb5c8:;
    l_24.f_0 = 0x6e69616du;
    l_28.f_0 = eax;
    l_2c.f_0 = 2u;
    *out_eax = eax;
    *out_edx = edx;
    t10 = ((struct o_100983a0_v17 *)esi)->f_0;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t11 = ((XI_AT(-48) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t12 = (*out_edx);
    l_2c.f_0 = t11;
    XI_CALL_AT(-32, (uintptr_t)((struct o_10021680_v44 *)t10)->a_0[6].f_1c_4, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 3u, (uintptr_t)t11, (uintptr_t)l_28.f_0, (uintptr_t)0x6e69616du);
L_100bb5e2:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xcu));
    return;
}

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
#define XiEvent_CodeSchedulerMulti(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a4) XiEvent_CodeSchedulerMulti((struct o_100bb340_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
