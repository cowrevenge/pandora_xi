/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101393a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenuSubJ_OnDrawPrimitive_101393a0.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

uint32_t AbilitySortMenuSubJ_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d13;
    double d5;
    double d50;
    double d55;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_1c;
    uint32_t loc_38;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;

    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    *out_edx = in_edx;
    t1 = YkWndPartyLeader1_fn_100e8b80((pnx_sp0_src - 0x30u), 0u, out_ecx, out_edx);
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        ebp = in_ebp;
        goto L_10139653;
    }
    edi = t1;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp));
    t3 = xi_ld8(XI_PTR(unsigned char *, edi + 0x2cu));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    t4 = xi_ld8(XI_PTR(unsigned char *, edi + 0x2du));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t3));
    d5 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)t3 * (double)(XI_GLOBAL(float, 0x10329a18u)));
    xi_stf32(pnx_sp0 + (-68), (float)((float)d5));
    t6 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu)) + 8u;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t6));
    t7 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0x19u;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, edi + 0x28u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t8));
    *out_eax = t7;
    t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    t10 = xi_ld32(XI_PTR(unsigned char *, edi + 0x24u));
    { pnx_callee_eax = (*out_eax); t11 = YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, t9), 0x3f800000u, 0x80808080u, 8u, 0u, t7, t6, cow_f2bits(d5), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x50u), xi_as_f32(cow_f2bits(d5)), xi_as_f32(0x3f800000u), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t12 = (*out_ecx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x8080e080u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t12));
    d13 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(pnx_sp0 + (-20)) * (double)(XI_GLOBAL(float, 0x10329a18u)));
    xi_stf32(pnx_sp0 + (-68), (float)((float)d13));
    t14 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu)) + 0x12u;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t14));
    t15 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0x19u;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t15));
    *out_edx = t15;
    { pnx_callee_eax = (*out_eax); YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u))), 0x3f800000u, 0x8080e080u, 8u, 0u, t15, t14, cow_f2bits(d13), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x50u), xi_as_f32(cow_f2bits(d13)), xi_as_f32(0x3f800000u), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t16 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) == 0u)
    {
        edx = t16;
        ebx = t8;
        ebp = t10;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        ebx = t8;
        ebp = t10;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x80808080u));
        t17 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu)) + 8u;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t17));
        t18 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 4u;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t18));
        *out_edx = t18;
        { pnx_callee_eax = (*out_eax); YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ecx), 0u, t18, t17, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x44u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t19 = (*out_edx);
        edx = t19;
    }
    t20 = xi_ld32(XI_PTR(unsigned char *, edi + 0x20u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x1036f9d0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ebx = ebx;
    *out_eax = t20;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    { xi_st32(pnx_sp0 + (-48), (uint32_t)(t20)); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); pnx_callee_eax = (*out_eax); t21 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x1036f9d0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x3cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t22 = (*out_ecx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0xc0808080u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t23 = (t21 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu)) + 7u);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t23));
    t24 = (t22 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0x7bu);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t24));
    *out_eax = t23;
    { xi_st32(pnx_sp0 + (-68), (uint32_t)(0u)); t25 = draw_string_right(0u, XI_CAST(unsigned char *, t24), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x58u), t24, t23, 0xc0808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t26 = (*out_ecx);
    xi_st32(pnx_sp0 + (-88), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x1036f9d0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ebx = ebx;
    *out_ecx = t26;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    { xi_st32(pnx_sp0 + (-88), (uint32_t)(ebp)); xi_st32(pnx_sp0 + (-84), (uint32_t)(xi_ld32(pnx_sp0 + (-84)))); xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(pnx_sp0 + (-80)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x1036f9d0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x64u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t27 = (*out_ecx);
    t28 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0xc0808080u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t29 = (t27 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu)) + 0x11u);
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t29));
    t30 = (t28 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0x7bu);
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t30));
    *out_edx = t30;
    { xi_st32(pnx_sp0 + (-108), (uint32_t)(0u)); draw_string_right(0u, XI_CAST(unsigned char *, t29), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x80u), t30, t29, 0xc0808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if ((int32_t)ebx <= 3000)
    {
        ecx = t31;
        edx = t32;
        ebp = xi_ld32(pnx_sp0 + (-44));
    }
    else
    {
        ecx = t31;
        edx = t32;
        ebp = xi_ld32(pnx_sp0 + (-44));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0xbb8u));
        ebx = 0xbb8u;
        loc_1c = 0xbb8u;
    }
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1036f9d0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx)); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); pnx_callee_eax = (*out_eax); t33 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x1036f9d0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t34 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0xc0808080u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t35 = (t34 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu)) + 0x1bu);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t35));
    t36 = (t33 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0x7bu);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t36));
    *out_eax = t36;
    { xi_st32(pnx_sp0 + (-64), (uint32_t)(0u)); t37 = draw_string_right(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), t36, t35, 0xc0808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t38 = (*out_ecx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    if (ebx != 0xbb8u)
    {
        eax = t37;
        ecx = t38;
        goto L_1013955d;
    }
    t39 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t39));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x3f800000u));
    loc_38 = t39;
L_10139604: ;
    t51 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu)) + 0x1cu;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t51));
    t52 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0x19u;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t52));
    *out_eax = t52;
    *out_edx = t51;
    { pnx_callee_eax = (*out_eax); t53 = YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u))), 0x3f800000u, loc_38, 0u, 0u, t52, t51, xi_ld32(pnx_sp0 + (-64)), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x4cu), xi_as_f32(xi_ld32(pnx_sp0 + (-64))), xi_as_f32(0x3f800000u), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t54 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = ebp;
    *out_edx = t54;
    return t53;
L_1013955d: ;
    if ((int32_t)ebx < 2000) goto L_101395aa;
    t40 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t40));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x3f800000u));
    t41 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu)) + 0x1cu;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t41));
    t42 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0x19u;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t42));
    { pnx_callee_eax = (*out_eax); YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u))), 0x3f800000u, t40, 0u, 0u, t42, t41, 0x3f800000u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x4cu), xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t43 = xi_divs(ebx, 0x3e9u);
    t44 = xi_mods(ebx, 0x3e9u);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x802060d0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t44));
    loc_38 = 0x802060d0u;
    x0 = (double)(int32_t)t44;
L_101395f5: ;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x3e9u));
    d50 = (double)(float)xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032a22cu)));
    xi_stf32(pnx_sp0 + (-64), (float)((float)d50));
    goto L_10139604;
L_101395aa: ;
    if ((int32_t)ebx < 1000) goto L_10139623;
    t45 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t45));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x3f800000u));
    t46 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu)) + 0x1cu;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t46));
    t47 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0x19u;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t47));
    { pnx_callee_eax = (*out_eax); YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u))), 0x3f800000u, t45, 0u, 0u, t47, t46, 0x3f800000u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x4cu), xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t48 = xi_divs(ebx, 0x3e9u);
    t49 = xi_mods(ebx, 0x3e9u);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x8000b060u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t49));
    loc_38 = 0x8000b060u;
    x0 = (double)(int32_t)t49;
    goto L_101395f5;
L_10139623: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x800060b0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(ecx));
    d55 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(pnx_sp0 + (-28)) * (double)(XI_GLOBAL(float, 0x1032a22cu)));
    xi_stf32(pnx_sp0 + (-64), (float)((float)d55));
    t56 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu)) + 0x1cu;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t56));
    t57 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0x19u;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t57));
    *out_eax = eax;
    *out_edx = t57;
    { pnx_callee_eax = (*out_eax); t58 = YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u))), 0x3f800000u, 0x800060b0u, 0u, 0u, t57, t56, cow_f2bits(d55), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x4cu), xi_as_f32(cow_f2bits(d55)), xi_as_f32(0x3f800000u), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
L_10139653: ;
    *out_ebx = in_ebx;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
}
