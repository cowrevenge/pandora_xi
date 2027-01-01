/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b98e0 */
#define XI_TYPED
#include "XiEvent_CodeCraftingRequest_100b98e0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "enQueSet_100ddd20.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
void XiEvent_CodeCraftingRequest(struct o_100b63a0_0 *self, uint32_t in_eax, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_100b98e0_v136 *t19;
    uint32_t t2;
    uintptr_t t20;
    struct o_100b98e0_v136 *t21;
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
    struct o_100b98e0_t32 *t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    struct o_100b98e0_v213 *t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    struct o_100b98e0_v17 *t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = (in_eax & 0xffff0000u) | self->f_256;
    t2 = self->f_20->a_1[(uint16_t)t1];
    if (t2 > 5u)
    {
        goto L_100b9b42;
    }
    eax = t1;
    ecx = t2;
    edx = (uintptr_t)self->f_20;
    switch (ecx)
    {
        case 0:
            goto L_100b9914;
        case 1:
            goto L_100b997c;
        case 2:
            goto L_100b999e;
        case 3:
            goto L_100b9a28;
        case 4:
            goto L_100b9aa5;
        case 5:
            goto L_100b9ac5;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100b9914:;
    *out_edx = edx;
    t45 = ((struct o_100b98e0_v17 *)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, reg_ebp, (uintptr_t)((void *)(*out_ecx)), reg_edi, (*out_edx), (*out_edx), 0x58u, &pnx_callee_eax, out_ecx, out_edx, 0x58u, 0u, 0u));
    t46 = (*out_edx);
    if (t45 == 0)
    {
        goto L_100b9b42;
    }
    eax = (uintptr_t)t45;
    edx = t46;
    edi = (uintptr_t)t45;
    ((struct o_100b98e0_v17 *)edi)->f_a = (uint16_t)1u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t47 = ((XI_AT(-20) XiEvent_getwork(2u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t48 = (*out_edx);
    ((struct o_100b98e0_v17 *)edi)->f_4 = (uint16_t)((uint16_t)t47);
    *out_edx = t48;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t49 = ((XI_AT(-20) XiEvent_getwork(4u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t50 = (*out_edx);
    ((struct o_100b98e0_v17 *)edi)->f_6 = (uint16_t)((uint16_t)t49);
    *out_edx = t50;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t51 = ((XI_AT(-20) XiEvent_getwork(6u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t52 = (*out_ecx);
    t53 = (*out_edx);
    ((struct o_100b98e0_v17 *)edi)->f_8 = (uint16_t)((uint16_t)t51);
    enQueSet((struct o_100ddd20_0 *)((struct o_100b98e0_v17 *)edi), 0x14u, 0u, out_edx);
    g_10480a90 = (uint8_t)1u;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 8u));
    self->f_25a = (uint8_t)1u;
    return;
L_100b997c:;
    if (g_10480a90 != 0u)
    {
        goto L_100b9b42;
    }
    self->f_25a = (uint8_t)1u;
    self->f_256 = (uint16_t)((uint16_t)(((uint32_t)eax) + 2u));
    return;
L_100b999e:;
    *out_edx = edx;
    t32 = ((struct o_100b98e0_t32 *)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, reg_ebp, (uintptr_t)((void *)(*out_ecx)), reg_edi, (*out_edx), (*out_edx), 0x58u, &pnx_callee_eax, out_ecx, out_edx, 0x58u, 0u, 0u));
    t33 = (*out_edx);
    if (t32 == 0)
    {
        goto L_100b9b42;
    }
    eax = (uintptr_t)t32;
    edx = t33;
    edi = (uintptr_t)t32;
    ((struct o_100b98e0_t32 *)edi)->f_a = (uint16_t)2u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t34 = ((XI_AT(-20) XiEvent_getwork(2u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t35 = (*out_edx);
    ((struct o_100b98e0_t32 *)edi)->f_4 = (uint16_t)((uint16_t)t34);
    *out_edx = t35;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t36 = ((XI_AT(-20) XiEvent_getwork(4u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t37 = (*out_edx);
    ((struct o_100b98e0_t32 *)edi)->f_6 = (uint16_t)((uint16_t)t36);
    ((struct o_100b98e0_t32 *)edi)->f_8 = (uint16_t)0u;
    *out_edx = t37;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t38 = ((XI_AT(-20) XiEvent_getwork(6u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t39 = (*out_edx);
    ((struct o_100b98e0_t32 *)edi)->f_12 = (uint16_t)((uint16_t)t38);
    *out_edx = t39;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t40 = ((XI_AT(-20) XiEvent_getwork(8u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t41 = (*out_edx);
    ((struct o_100b98e0_t32 *)edi)->f_c = (uint16_t)((uint16_t)t40);
    *out_edx = t41;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t42 = ((XI_AT(-20) XiEvent_getwork(0xau, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t43 = (*out_ecx);
    t44 = (*out_edx);
    ((struct o_100b98e0_t32 *)edi)->f_e = (uint16_t)((uint16_t)t42);
    enQueSet((struct o_100ddd20_0 *)((struct o_100b98e0_t32 *)edi), 0x14u, 0u, out_edx);
    g_10480a90 = (uint8_t)1u;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xcu));
    self->f_25a = (uint8_t)1u;
    return;
L_100b9a28:;
    *out_edx = edx;
    t21 = ((struct o_100b98e0_v136 *)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, reg_ebp, (uintptr_t)((void *)(*out_ecx)), reg_edi, (*out_edx), (*out_edx), 0x58u, &pnx_callee_eax, out_ecx, out_edx, 0x58u, 0u, 0u));
    t22 = (*out_edx);
    if (t21 == 0)
    {
        goto L_100b9b42;
    }
    eax = (uintptr_t)t21;
    edx = t22;
    edi = (uintptr_t)t21;
    ((struct o_100b98e0_v136 *)edi)->f_a = (uint16_t)3u;
L_100b9a46:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t23 = ((XI_AT(-20) XiEvent_getwork(2u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t24 = (*out_edx);
    ((struct o_100b98e0_v150 *)edi)->f_4 = (uint16_t)((uint16_t)t23);
    *out_edx = t24;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t25 = ((XI_AT(-20) XiEvent_getwork(4u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t26 = (*out_edx);
    ((struct o_100b98e0_v150 *)edi)->f_6 = (uint16_t)((uint16_t)t25);
    ((struct o_100b98e0_v150 *)edi)->f_8 = (uint16_t)0u;
    *out_edx = t26;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t27 = ((XI_AT(-20) XiEvent_getwork(6u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t28 = (*out_edx);
    ((struct o_100b98e0_v150 *)edi)->f_12 = (uint16_t)((uint16_t)t27);
    *out_edx = t28;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t29 = ((XI_AT(-20) XiEvent_getwork(8u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t30 = (*out_ecx);
    t31 = (*out_edx);
    ((struct o_100b98e0_v150 *)edi)->f_10 = (uint16_t)((uint16_t)t29);
    enQueSet((struct o_100ddd20_0 *)((struct o_100b98e0_v150 *)edi), 0x14u, 0u, out_edx);
    g_10480a90 = (uint8_t)1u;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xau));
    self->f_25a = (uint8_t)1u;
    return;
L_100b9aa5:;
    *out_edx = edx;
    t19 = ((struct o_100b98e0_v136 *)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, reg_ebp, (uintptr_t)((void *)(*out_ecx)), reg_edi, (*out_edx), (*out_edx), 0x58u, &pnx_callee_eax, out_ecx, out_edx, 0x58u, 0u, 0u));
    t20 = (*out_edx);
    if (t19 == 0)
    {
        goto L_100b9b42;
    }
    eax = (uintptr_t)t19;
    edx = t20;
    edi = (uintptr_t)t19;
    ((struct o_100b98e0_v136 *)edi)->f_a = (uint16_t)4u;
    goto L_100b9a46;
L_100b9ac5:;
    *out_edx = edx;
    t4 = ((struct o_100b98e0_v213 *)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, reg_ebp, (uintptr_t)((void *)(*out_ecx)), reg_edi, (*out_edx), (*out_edx), 0x58u, &pnx_callee_eax, out_ecx, out_edx, 0x58u, 0u, 0u));
    t5 = (*out_edx);
    if (t4 != 0)
    {
        eax = (uintptr_t)t4;
        edx = t5;
        edi = (uintptr_t)t4;
        ((struct o_100b98e0_v213 *)edi)->f_a = (uint16_t)5u;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t6 = ((XI_AT(-20) XiEvent_getwork(2u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t7 = (*out_edx);
        ((struct o_100b98e0_v213 *)edi)->f_c = (uint16_t)((uint16_t)t6);
        *out_edx = t7;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t8 = ((XI_AT(-20) XiEvent_getwork(4u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t9 = (*out_edx);
        ((struct o_100b98e0_v213 *)edi)->f_4 = (uint16_t)((uint16_t)t8);
        *out_edx = t9;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t10 = ((XI_AT(-20) XiEvent_getwork(6u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t11 = (*out_edx);
        ((struct o_100b98e0_v213 *)edi)->f_6 = (uint16_t)((uint16_t)t10);
        *out_edx = t11;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t12 = ((XI_AT(-20) XiEvent_getwork(8u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t13 = (*out_edx);
        ((struct o_100b98e0_v213 *)edi)->f_12 = (uint16_t)((uint16_t)t12);
        *out_edx = t13;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t14 = ((XI_AT(-20) XiEvent_getwork(0xau, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t15 = (*out_edx);
        ((struct o_100b98e0_v213 *)edi)->f_10 = (uint16_t)((uint16_t)t14);
        *out_edx = t15;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t16 = ((XI_AT(-20) XiEvent_getwork(0xcu, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t17 = (*out_ecx);
        t18 = (*out_edx);
        ((struct o_100b98e0_v213 *)edi)->f_8 = (uint16_t)((uint16_t)t16);
        enQueSet((struct o_100ddd20_0 *)((struct o_100b98e0_v213 *)edi), 0x14u, 0u, out_edx);
        self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xeu));
    }
L_100b9b42:;
    self->f_25a = (uint8_t)1u;
    return;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeCraftingRequest(a0, a1, a2, a3, a4, a5) (XI_SP(a2) XiEvent_CodeCraftingRequest((struct o_100b63a0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
