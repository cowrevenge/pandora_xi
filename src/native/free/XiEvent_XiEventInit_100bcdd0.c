/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bcdd0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiEvent_XiEventInit_100bcdd0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "XiAtelBuff_fn_10095790_10095790.h"
#include "XiEvent_XiEvent_exec_prog_if_running_100bccd0.h"

void XiEvent_XiEventInit(struct o_100bcdd0_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_100013c0_t3 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edx = 0u;
    double d11;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
    struct o_100bcdd0_v0 *t10;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_100bcdd0_v0 *t19;
    uintptr_t t2;
    struct o_100bcdd0_v0 *t20;
    uint16_t *t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_10480af0.a_0[self->f_2_2] == 0)
    {
        self->f_260->f_140 = 0u;
        self->f_260->f_144 = 0u;
        self->f_260->f_148 = 0u;
        self->f_260->f_150 = 0u;
        self->f_260->f_154 = 0u;
        t19 = self->f_260;
        t19->f_158 = 0u;
        ecx = (uintptr_t)t19;
    }
    else
    {
        eax = g_10480af0.a_0[self->f_2_2];
        t1 = ((struct o_10077950_v12 *)eax)->f_4;
        self->f_260->f_140 = t1;
        t2 = *(uint32_t *)&((struct o_10077950_v12 *)eax)->f_8;
        self->f_260->f_144 = t2;
        t3 = *(uint32_t *)&((struct o_10077950_v12 *)eax)->f_c;
        self->f_260->f_148 = t3;
        t4 = ((struct o_10077950_v12 *)eax)->f_10;
        self->f_260->f_14c = t4;
        t5 = *(uint32_t *)&((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_14;
        t6 = g_10480af0.a_0[self->f_2_2];
        self->f_260->f_150 = t5;
        t7 = *(uint32_t *)&((struct o_10077950_v12 *)t6)->f_18;
        self->f_260->f_154 = t7;
        t8 = *(uint32_t *)&((struct o_10077950_v12 *)t6)->f_1c;
        self->f_260->f_158 = t8;
        t9 = ((struct o_10077950_v12 *)t6)->f_20;
        self->f_260->f_15c = t9;
        t10 = self->f_260;
        d11 = (double)((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_9c;
        t10->f_16c = (float)((float)d11);
        if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_a0 == 0)
        {
            eax = self->f_2_2;
        }
        else
        {
            eax = self->f_2_2;
            ecx = ((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_a0;
            edx = (uintptr_t)t10;
            *out_eax = (uint32_t)eax;
            t12 = CYyObject_IsKindOf((uintptr_t *)ecx, (uintptr_t)(&g_10330ebc), edx, &pnx_callee_eax, &reg_edx);
            if (((uint8_t)t12) == 0u)
            {
                eax = t12;
            }
            else
            {
                t13 = ((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_12c & 0xffff00ffu) | ((((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_12c >> 8u) & 0xfcu) << 8u);
                ((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_12c = t13;
                t14 = self->f_2_2;
                ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)t14)])->f_148 = (uint16_t)0xffffu;
                eax = t14;
            }
        }
        if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_ee == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_ee;
            ecx = g_10480af0.a_0[self->f_2_2];
            edx = self->f_2_2;
            goto L_100bcf2f;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_ee;
        ecx = g_10480af0.a_0[self->f_2_2];
        edx = self->f_2_2;
        if (((uint8_t)((uint32_t)eax)) == 6u)
        {
            goto L_100bcf2f;
        }
        if (((uint8_t)((uint32_t)eax)) == 7u)
        {
            goto L_100bcf2f;
        }
        if (((uint8_t)((uint32_t)eax)) == 1u)
        {
            goto L_100bcf2f;
        }
        if (((uint8_t)((uint32_t)eax)) == 2u)
        {
            goto L_100bcf2f;
        }
        if ((((struct o_10077950_v12 *)ecx)->f_120_1 & 4u) == 0u)
        {
            t15 = ((struct o_10077950_v12 *)ecx)->f_170;
            ((struct o_10077950_v12 *)ecx)->f_174 = t15;
        }
    }
L_100bcfe2:;
    t20 = self->f_260;
    self->f_244 = (uint16_t)0u;
    self->f_25a = (uint8_t)0u;
    t20->f_162 = (uint8_t)0u;
    t21 = self->f_10;
    t22 = self->f_8;
    self->a_24[16].f_0 = (uint16_t)0xffu;
    t23 = self->f_258;
    t24 = t21[0];
    self->a_24[0].f_2 = (uint16_t)((uint16_t)t24);
    self->a_24[0].f_16 = (uint8_t)0u;
    self->a_24[0].f_0 = (uint16_t)0x80u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x40, 0x58)) = t22;
    self->f_256 = (uint16_t)self->a_24[(int32_t)t23].f_2;
    *out_eax = t23 << 5u;
    {
        l_14.f_0 = 0x80u;
        t25 = ((XI_AT(-24) XiEvent_XiEvent_exec_prog_if_running((struct o_100bccd0_0 *)self, t22, &pnx_callee_eax, &reg_edx)), pnx_callee_eax);
    }
    self->a_24[self->f_258].f_2 = (uint16_t)self->f_256;
    if (((int16_t)self->f_c) <= 0)
    {
        ecx = (uint32_t)((int16_t)self->f_c);
        goto L_100bd07d;
    }
    ecx = (uint32_t)((int16_t)self->f_c);
    eax = 0u;
    edx = (uintptr_t)self->f_14;
    edi = g_104886dc;
L_100bd06c:;
    if ((*((uint16_t *)edx)) == edi)
    {
        goto L_100bd0a1;
    }
    if (((int32_t)(((uint32_t)eax) + 1u)) < ((int32_t)((uint32_t)ecx)))
    {
        eax = ((uint32_t)eax) + 1u;
        edx = (uintptr_t)(((uint16_t *)edx) + (1));
        goto L_100bd06c;
    }
L_100bd07d:;
    if (((int32_t)((uint32_t)ecx)) <= 0)
    {
        goto L_100bd0d3;
    }
    eax = 0u;
    edx = (uintptr_t)self->f_14;
L_100bd086:;
    if ((*((uint16_t *)edx)) == 0xfffeu)
    {
        goto L_100bd0a1;
    }
    if (((int32_t)(((uint32_t)eax) + 1u)) < ((int32_t)((uint32_t)ecx)))
    {
        eax = ((uint32_t)eax) + 1u;
        edx = (uintptr_t)(((uint16_t *)edx) + (1));
        goto L_100bd086;
    }
    self->f_25b = (uint8_t)1u;
    return;
L_100bcf2f:;
    if (((struct o_100bcdd0_v60 *)ecx)->f_170 == 0x2fu)
    {
        goto L_100bcf5c;
    }
    *out_eax = (uint32_t)eax;
    t16 = XiAtelBuff_fn_10095790((struct o_10084350_v0 *)((struct o_100bcdd0_v60 *)ecx), 0xffu);
    t17 = (*out_ecx);
    if (((uint8_t)t16) != 0u)
    {
        ecx = t17;
        goto L_100bcf5c;
    }
    if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_170 != 0x30u)
    {
        eax = g_10480af0.a_0[self->f_2_2];
        ecx = self->f_2_2;
        goto L_100bcf89;
    }
    ecx = self->f_2_2;
L_100bcf5c:;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_ee != 1u)
    {
        eax = g_10480af0.a_0[self->f_2_2];
        goto L_100bcf89;
    }
    eax = g_10480af0.a_0[self->f_2_2];
    if ((((struct o_10077950_v12 *)eax)->f_120_1 & 4u) == 0u)
    {
        t18 = ((struct o_10077950_v12 *)eax)->f_170;
        ((struct o_10077950_v12 *)eax)->f_174 = t18;
        ecx = t18;
    }
    goto L_100bcfe2;
L_100bcf89:;
    if ((((struct o_100bcdd0_v71 *)eax)->a_0[9].f_0_1 & 4u) == 0u)
    {
        ((struct o_100bcdd0_v71 *)eax)->f_174 = 0u;
    }
    goto L_100bcfe2;
L_100bd0a1:;
    t26 = self->f_258;
    t27 = self->f_10[(int32_t)((uint32_t)eax)];
    self->a_24[0].f_16 = (uint8_t)((uint8_t)((uint32_t)eax));
    t28 = self->f_8;
    self->a_24[0].f_0 = (uint16_t)0x10u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x40, 0x58)) = t28;
    self->a_24[0].f_2 = (uint16_t)((uint16_t)t27);
    self->f_256 = (uint16_t)self->a_24[(int32_t)t26].f_2;
L_100bd0d3:;
    self->f_25b = (uint8_t)1u;
    return;
}

#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_XiEventInit(a0, a1, a2, a3) (XI_SP(a1) XiEvent_XiEventInit((struct o_100bcdd0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
