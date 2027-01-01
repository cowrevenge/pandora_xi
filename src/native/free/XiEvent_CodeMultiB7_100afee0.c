/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100afee0 */
#define XI_TYPED
#include "XiEvent_CodeMultiB7_100afee0.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_set_work_wrapper_100af7e0.h"
#include "XiEvent_setwork_100af310.h"

/* not converted yet: XiEvent_XiEvent_get_operand_value */
#ifdef XI_JUDGE32
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#define XiEvent_XiEvent_get_operand_value(a0, a1, a2) (XiEvent_XiEvent_get_operand_value)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void XiEvent_XiEvent_get_operand_value(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: XiEvent_GetActorIndex */
#ifdef XI_JUDGE32
#include "XiEvent_GetActorIndex_100afb00.h"
#ifdef XI_STACK
#define XiEvent_GetActorIndex(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(XiEvent_GetActorIndex)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define XiEvent_GetActorIndex(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(XiEvent_GetActorIndex)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t XiEvent_GetActorIndex(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_GetActorIndex(sp, ...) (XiEvent_GetActorIndex)(__VA_ARGS__)
#endif
void XiEvent_CodeMultiB7(struct o_100afee0_0 *self, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    uintptr_t l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    uintptr_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    t1 = self->f_20->a_1[self->f_256];
    if ((uint32_t)t1 > 4u)
    {
        goto L_100b0100;
    }
    eax = t1;
    edx = t1;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_100aff0b;
        case 1:
            goto L_100aff6a;
        case 2:
            goto L_100b0000;
        case 3:
            goto L_100b0055;
        case 4:
            goto L_100b009a;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100aff0b:;
    l_14 = (uintptr_t)(&l_8);
    l_18.f_0 = (uintptr_t)(&l_4);
    l_1c.f_0 = 2u;
    *out_edx = edx;
    t22 = (XiEvent_XiEvent_get_operand_value((uintptr_t)self, 2u, &pnx_callee_eax), pnx_callee_eax);
    t23 = (*out_edx);
    l_1c.f_0 = t22;
    t24 = ((uint32_t)XiEvent_GetActorIndex(-32, 0x0u, (uintptr_t)self, t22, (uintptr_t)(&l_4), (uintptr_t)(&l_8), t23, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t24) == 1u)
    {
        if (g_10480af0.a_0[(uint16_t)l_8] != 0)
        {
            eax = g_10480af0.a_0[(uint16_t)l_8];
            edx = (uint16_t)l_8;
            if (((struct o_10077cf0_v12 *)eax)->f_d4 != 0)
            {
                edi = ((struct o_10077cf0_v12 *)eax)->f_d4;
                l_14 = 8u;
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    *out_ecx = (uintptr_t)self;
                    t25 = ((XI_AT(-24) XiEvent_getwork(8u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                t26 = (*out_edx);
                l_14 = t25;
                l_18.f_0 = 6u;
                {
                    pnx_callee_eax = (*out_eax);
                    *out_ecx = edi;
                    ((XI_AT(-28) XiEvent_setwork(6u, t25, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
            }
        }
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xau));
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    return;
L_100aff6a:;
    l_14 = (uintptr_t)(&l_8);
    l_18.f_0 = (uintptr_t)(&l_4);
    l_1c.f_0 = 4u;
    *out_edx = edx;
    t19 = (XiEvent_XiEvent_get_operand_value((uintptr_t)self, 4u, &pnx_callee_eax), pnx_callee_eax);
    t20 = (*out_edx);
    l_1c.f_0 = t19;
    t21 = ((uint32_t)XiEvent_GetActorIndex(-32, 0x0u, (uintptr_t)self, t19, (uintptr_t)(&l_4), (uintptr_t)(&l_8), t20, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t21) != 1u)
    {
        goto L_100b00f8;
    }
    if (g_10480af0.a_0[(uint16_t)l_8] == 0)
    {
        eax = g_10480af0.a_0[(uint16_t)l_8];
        edx = (uint16_t)l_8;
        goto L_100affe4;
    }
    eax = g_10480af0.a_0[(uint16_t)l_8];
    edx = (uint16_t)l_8;
    if (((struct o_10077cf0_v12 *)eax)->f_210 == 0u)
    {
        goto L_100affc9;
    }
    l_14 = eax + 0x214u;
    l_18.f_0 = 2u;
    {
        *out_ecx = (uintptr_t)self;
        (XI_AT(-28) XiEvent_set_work_wrapper(2u, eax + 0x214u, (struct o_10029240_0 *)(*out_eax), out_ecx, out_edx));
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 8u));
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    return;
L_100affc9:;
    l_14 = eax + 0x7cu;
    l_18.f_0 = 2u;
    {
        *out_ecx = (uintptr_t)self;
        (XI_AT(-28) XiEvent_set_work_wrapper(2u, eax + 0x7cu, (struct o_10029240_0 *)(*out_eax), out_ecx, out_edx));
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 8u));
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    return;
L_100affe4:;
    l_14 = (uintptr_t)(&g_103d3c84);
    l_18.f_0 = 2u;
    {
        *out_ecx = (uintptr_t)self;
        (XI_AT(-28) XiEvent_set_work_wrapper(2u, (uintptr_t)(&g_103d3c84), (struct o_10029240_0 *)(*out_eax), out_ecx, out_edx));
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 8u));
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    return;
L_100b0000:;
    l_14 = (uintptr_t)(&l_8);
    l_18.f_0 = (uintptr_t)(&l_4);
    l_1c.f_0 = 4u;
    *out_edx = edx;
    t14 = (XiEvent_XiEvent_get_operand_value((uintptr_t)self, 4u, &pnx_callee_eax), pnx_callee_eax);
    t15 = (*out_edx);
    l_1c.f_0 = t14;
    t16 = ((uint32_t)XiEvent_GetActorIndex(-32, 0x0u, (uintptr_t)self, t14, (uintptr_t)(&l_4), (uintptr_t)(&l_8), t15, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t17 = (*out_edx);
    if (((uint8_t)t16) != 0u)
    {
        edx = t17;
        goto L_100b0039;
    }
    edx = t17;
    l_14 = 0u;
    l_18.f_0 = 2u;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        ((XI_AT(-28) XiEvent_setwork(2u, 0u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 8u));
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    return;
L_100b0039:;
    t18 = l_4;
    l_14 = t18;
    l_18.f_0 = 2u;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        ((XI_AT(-28) XiEvent_setwork(2u, t18, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 8u));
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    return;
L_100b0055:;
    l_14 = (uintptr_t)(&l_4);
    l_18.f_0 = (uintptr_t)(&l_8);
    l_1c.f_0 = 4u;
    *out_edx = (uintptr_t)(&l_4);
    t10 = (XiEvent_XiEvent_get_operand_value((uintptr_t)self, 4u, &pnx_callee_eax), pnx_callee_eax);
    t11 = (*out_edx);
    l_1c.f_0 = t10;
    t12 = ((uint32_t)XiEvent_GetActorIndex(-32, 0x0u, (uintptr_t)self, t10, (uintptr_t)(&l_8), (uintptr_t)(&l_4), t11, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t13 = (*out_edx);
    if (((uint8_t)t12) == 0u)
    {
        eax = 0xffffu;
        edx = t13;
    }
    else
    {
        edx = t13;
        eax = l_4;
    }
    l_14 = (uint32_t)((uint16_t)eax);
    l_18.f_0 = 2u;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        ((XI_AT(-28) XiEvent_setwork(2u, (uint16_t)eax, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 8u));
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    return;
L_100b009a:;
    l_14 = (uintptr_t)(&l_4);
    l_18.f_0 = (uintptr_t)(&l_8);
    l_1c.f_0 = 4u;
    *out_edx = (uintptr_t)(&l_8);
    t3 = (XiEvent_XiEvent_get_operand_value((uintptr_t)self, 4u, &pnx_callee_eax), pnx_callee_eax);
    t4 = (*out_edx);
    l_1c.f_0 = t3;
    t5 = ((uint32_t)XiEvent_GetActorIndex(-32, 0x0u, (uintptr_t)self, t3, (uintptr_t)(&l_8), (uintptr_t)(&l_4), t4, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t6 = (*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        eax = t5;
        edx = t6;
        edi = 0xffffu;
    }
    else
    {
        eax = t5;
        edx = t6;
        edi = l_4;
    }
    l_14 = 2u;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t7 = ((XI_AT(-24) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((int32_t)t7) < 0)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        goto L_100b00ea;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    if (((int32_t)eax) > 8)
    {
        goto L_100b00ea;
    }
    g_10480a94.a_0_2[(int32_t)((uint32_t)eax)] = (uint16_t)((uint16_t)edi);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 8u));
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    return;
L_100b00ea:;
    l_14 = eax;
    l_18.f_0 = (uintptr_t)(&g_1035d238);
    ErrorReport_NoOpVarargsB();
L_100b00f8:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 8u));
L_100b0100:;
    return;
}

#undef XiEvent_XiEvent_get_operand_value
#undef XiEvent_GetActorIndex
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeMultiB7(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a3) XiEvent_CodeMultiB7((struct o_100afee0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
