/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011bbd0 */
#define XI_TYPED
#include "font_draw_letter_1011bbd0.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "color_modulate_argb_101200b0.h"

uint32_t font_draw_letter(struct o_1011bbd0_0 *self, struct o_1011bbd0_1 *arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t arg_0x4, float arg_0x10, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 ((uintptr_t *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    uintptr_t l_10[4];
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    double d1;
    double d10;
    double d11;
    double d12;
    double d2;
    double d3;
    double d5;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t20;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    d1 = xi_fr(pnx_fcw, ((double)((int32_t)arg2->f_0)) - ((double)g_10329a08));
    self->f_38 = (float)((float)d1);
    self->f_0 = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)g_1032a1ac)) + ((double)((int32_t)arg2->f_0))) - ((double)g_10329a08));
    self->f_54 = (float)((float)d2);
    self->a_10[0].f_c = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, ((double)((int32_t)arg2->f_4)) - ((double)g_10329a08));
    self->a_10[0].f_10 = (float)((float)d3);
    self->f_4 = (float)((float)d3);
    t4 = (uint32_t)((int16_t)((uint16_t)arg_0x4));
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x14) * ((double)g_1032a1ac)) + ((double)((int32_t)arg2->f_4))) - ((double)g_10329a08));
    self->f_58 = (float)((float)d5);
    self->f_3c = (float)((float)d5);
    if (((int32_t)(t4 & 0x8000003fu)) >= 0)
    {
        eax = t4;
        ecx = t4 & 0x8000003fu;
    }
    else
    {
        eax = t4;
        ecx = t4 & 0x8000003fu;
        ecx = ((((uint32_t)ecx) - 1u) | 0xffffffc0u) + 1u;
    }
    arg_0x4 = (uint32_t)ecx;
    t6 = (uint32_t)(((int32_t)(eax + (((uint32_t)(((int32_t)eax) >> 0x1fu)) & 0x3fu))) >> 6u);
    t7 = (uint32_t)arg_0x4;
    arg_0x4 = t6;
    t8 = (uint32_t)arg_0x4;
    arg_0x4 = xi_as_u32((float)((float)((double)((int32_t)t8))));
    d9 = xi_fr(pnx_fcw, ((double)g_1032a9e8) * ((double)((int32_t)t7)));
    self->f_4c = (float)((float)d9);
    self->a_10[0].f_4 = (float)((float)d9);
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t7)) + ((double)g_1032961c)) * ((double)g_1032a9e8));
    self->f_68 = (float)((float)d10);
    self->f_30 = (float)((float)d10);
    d11 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)g_1032a778));
    self->f_34 = (float)((float)d11);
    self->a_10[0].f_8 = (float)((float)d11);
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) + ((double)g_1032961c)) * ((double)g_1032a778));
    self->f_6c = (float)((float)d12);
    self->f_50 = (float)((float)d12);
    ebx = (uintptr_t)(&self->a_10[0]);
    edi = 0u;
L_1011bca8:;
    l_24.f_0 = arg3;
    l_28.f_0 = ((struct o_1011bbd0_v27 *)ebx)->f_0;
    t13 = ((struct o_1011bbd0_v27 *)ebx)->f_0;
    l_10[(int32_t)edi] = t13;
    *out_eax = t13;
    *out_ecx = (uint32_t)ecx;
    *out_edx = arg3;
    t14 = color_modulate_argb(t13, arg3, out_edx);
    t15 = (uint32_t)(*out_ecx);
    t16 = (*out_edx);
    ((struct o_1011bbd0_v27 *)ebx)->f_0 = t14;
    if (((int32_t)(edi + 1u)) < 4)
    {
        ecx = t15;
        ebx = (uintptr_t)((((struct o_1011bbd0_v27 *)ebx) + (1)));
        edi = edi + 1u;
        goto L_1011bca8;
    }
    edx = t16;
    ebx = (uintptr_t)((((struct o_1011bbd0_v27 *)ebx) + (1)));
    l_24.f_0 = 0x144u;
    t17 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_28.f_0 = t17;
    *out_eax = t17;
    *out_edx = edx;
    t18 = XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t17)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t17)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t17, (uintptr_t)0x144u);
    t19 = (*out_edx);
    l_24.f_0 = 0x1cu;
    l_28.f_0 = (uintptr_t)self;
    l_2c.f_0 = 2u;
    l_30.f_0 = 5u;
    *out_ebx = ebx;
    (XI_AT(-52) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x1cu, 5u, 2u, (uintptr_t)self, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    eax = 0u;
    ecx = (uintptr_t)(&self->a_10[0]);
    ebx = l_14.f_0;
    ebp = l_18.f_0;
    esi = l_1c.f_0;
    edi = l_20.f_0;
L_1011bcf7:;
    t20 = l_10[(int32_t)eax];
    ((struct o_1011bbd0_v27 *)ecx)->f_0 = t20;
    if (((int32_t)(eax + 1u)) < 4)
    {
        eax = eax + 1u;
        ecx = (uintptr_t)((((struct o_1011bbd0_v27 *)ecx) + (1)));
        goto L_1011bcf7;
    }
    eax = eax + 1u;
    edx = t20;
    *out_ebx = (uint32_t)ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define font_draw_letter(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a7) font_draw_letter((struct o_1011bbd0_0 *)(uintptr_t)(a0), (struct o_1011bbd0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
