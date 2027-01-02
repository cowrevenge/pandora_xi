/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10131340 */
#define XI_TYPED
#include "FFwTextLabel_DrawString_10131340.h"
#include "FFwTextLabel_ctor_10130fd0.h"
#include "FFwTextLabel_draw_temp_101310a0.h"
#include "FFwTextLabel_set_base_vtable_10130fc0.h"

void FFwTextLabel_DrawString(struct o_10131340_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10025260_v42 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10025260_v42 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_10025260_v42 **edi;
    uintptr_t edx;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    void *t16;
    struct o_10025260_v42 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    l_4 = (struct o_10025260_v42 *)self;
    l_8.f_0 = in_esi;
    if (self->f_10 == 0)
    {
        eax = self->f_10;
        goto L_101313f4;
    }
    eax = self->f_10;
    zf = self->f_10 == 0;
    sf = ((int32_t)self->f_10) < 0;
    if (zf || sf)
    {
        goto L_10131435;
    }
    if (((int32_t)eax) > 2)
    {
        goto L_10131435;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (FFwTextLabel_ctor((struct o_10002760_0 *)(&l_4), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    }
    t1 = (uint32_t)(*out_edx);
    if (self->f_14 != 0)
    {
        edx = t1;
        edi = self->f_14;
    }
    else
    {
        edx = t1;
        edi = &l_4;
    }
    l_14.f_0 = arg1;
    *out_eax = (uintptr_t)(*edi);
    t2 = *edi;
    t3 = XI_CALL_AT(-16, (uintptr_t)t2->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    if (self->f_10 != 2u)
    {
        eax = t3;
        ecx = self->f_10;
        edx = (uintptr_t)(*edi);
        goto L_101313b5;
    }
    eax = t3;
    edx = (uintptr_t)(*edi);
    l_14.f_0 = arg2;
    l_18.f_0 = arg1;
    t4 = ((uint32_t)arg2 & 0xffff0000u) | self->f_6_2;
    l_1c.f_0 = t4;
    t5 = (((uint32_t)t4 & 0xffff0000u) | ((uint16_t)(self->f_c_2 + self->f_4_2))) - (uint32_t)eax;
    l_20.f_0 = t5;
    *out_eax = eax;
    *out_edx = (uintptr_t)((struct o_10025260_v42 *)edx);
    t6 = XI_CALL_AT(-16, (uintptr_t)((struct o_10025260_v42 *)edx)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0u, 4u, (uintptr_t)t5, (uintptr_t)t4, (uintptr_t)arg1, (uintptr_t)arg2);
    t7 = (*out_edx);
    FFwTextLabel_set_base_vtable((uintptr_t *)(&l_4));
    *out_ebx = l_c.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_10.f_0;
    return;
L_101313b5:;
    l_14.f_0 = in_ebp;
    l_18.f_0 = arg2;
    l_1c.f_0 = arg1;
    t8 = ((uint32_t)arg1 & 0xffff0000u) | self->f_6_2;
    l_20.f_0 = t8;
    t9 = (uint32_t)(((int32_t)((((uint32_t)((int16_t)self->f_4_2)) + ((uint32_t)((int16_t)(self->f_c_2 + self->f_4_2)))) - ((uint16_t)eax))) >> 1u);
    l_24.f_0 = t9;
    *out_eax = (uint32_t)((int16_t)self->f_4_2);
    *out_edx = (uintptr_t)((struct o_10025260_v42 *)edx);
    t10 = self->f_4_2;
    t11 = XI_CALL_AT(-20, (uintptr_t)((struct o_10025260_v42 *)edx)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0u, 4u, (uintptr_t)t9, (uintptr_t)t8, (uintptr_t)arg1, (uintptr_t)arg2);
    t12 = (*out_edx);
    FFwTextLabel_set_base_vtable((uintptr_t *)(&l_4));
    *out_ebx = l_c.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_10.f_0;
    return;
L_101313f4:;
    if (self->f_14 == 0)
    {
        goto L_10131419;
    }
    ecx = (uintptr_t)self->f_14;
    l_c.f_0 = (uint32_t)arg2;
    l_10.f_0 = arg1;
    t13 = ((uint32_t)arg1 & 0xffff0000u) | self->f_6_2;
    l_14.f_0 = t13;
    t14 = ((uint32_t)t13 & 0xffff0000u) | self->f_4_2;
    l_18.f_0 = t14;
    XI_CALL_AT(-8, (uintptr_t)(*((struct o_10025260_v42 **)ecx))->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10025260_v42 **)ecx), (uintptr_t)0u, 4u, (uintptr_t)t14, (uintptr_t)t13, (uintptr_t)arg1, (uintptr_t)arg2);
    return;
L_10131419:;
    l_c.f_0 = (uint32_t)arg2;
    l_10.f_0 = arg1;
    t15 = ((uint32_t)eax & 0xffff0000u) | self->f_6_2;
    l_14.f_0 = t15;
    t16 = (void *)XI_NARROW(((uint32_t)arg2 & 0xffff0000u) | self->f_4_2);
    l_18.f_0 = (uintptr_t)t16;
    ((XI_AT(-28) FFwTextLabel_draw_temp(t16, (uint32_t)arg2, (uintptr_t)t16, t15, arg1, &pnx_callee_eax, out_edx)), pnx_callee_eax);
L_10131435:;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFwTextLabel_DrawString(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) FFwTextLabel_DrawString((struct o_10131340_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
