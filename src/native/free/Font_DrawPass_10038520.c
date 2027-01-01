/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10038520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Font_DrawPass_10038520.h"
#include "Font_DrawString_10038720.h"
#include "font_moji_shape_get_1011bae0.h"

void Font_DrawPass(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    double d18;
    uint32_t eax;
    uint32_t ecx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10038675u: ecx = (*out_ecx); in_esi = machine_esi; self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_10038675;
    case 0x10038676u: eax = in_eax; ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10038676;
    case 0x1003867du: eax = in_eax; ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1003867d;
    case 0x1003868au: eax = in_eax; ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1003868a;
    case 0x100386a2u: eax = in_eax; ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100386a2;
    case 0x100386c3u: eax = in_eax; ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100386c3;
    case 0x100386ccu: eax = in_eax; ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100386cc;
    case 0x100386cdu: eax = in_eax; ecx = (*out_ecx); in_esi = machine_esi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100386cd;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    { xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self))); font_moji_shape_get(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1b90u))), reg_ebp, reg_ebx, reg_edi, in_edx, (*out_esi), (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_edx, &pnx_callee_esi); }
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t2)), 0u, 4u, t2, 0u, 1u, 2u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t3));
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t3)), 0u, 4u, t3, 0u, 2u, 2u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t4));
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t4)), 0u, 4u, t4, 0u, 4u, 2u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t5));
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t5)), 0u, 4u, t5, 0u, 5u, 2u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1bu));
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t6));
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t6)), 0u, 3u, t6, 0x1bu, 1u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x13u));
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t7));
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t7)), 0u, 3u, t7, 0x13u, 2u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x14u));
    t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t8));
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t8)), 0u, 3u, t8, 0x14u, 2u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t9));
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t9)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t9)), 0u, 4u, t9, 1u, 1u, 1u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t10));
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t10)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t10)), 0u, 4u, t10, 1u, 4u, 1u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(7u));
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t11));
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t11)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t11)), 0u, 3u, t11, 7u, 0u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xeu));
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t12));
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))), 0u, 3u, t12, 0xeu, 0u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1cu));
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t13));
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t13)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t13)), 0u, 3u, t13, 0x1cu, 0u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x89u));
    t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t14));
    t15 = xi_ld32(XI_PTR(unsigned char *, t14));
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t15 + 0xc8u)), 0x12u, 0u, t15, 0u, 3u, t14, 0x89u, 0u);
    t16 = (*out_ecx);
    xi_st8(XI_PTR(unsigned char *, 0x10463950u + (XI_GLOBAL(uint32_t, 0x1047b950u))), (uint8_t)(2u));
    if ((XI_GLOBAL(uint8_t, 0x10463950u)) == 2u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
    }
    else
    {
        ecx = (t16 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10463950u));
    E_10038675: ;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
        eax = 0x10463950u;
        loc_4 = (uint32_t)(uintptr_t)(self);
L_10038676: ;
    E_10038676: ;
        if (xi_ld8(XI_PTR(unsigned char *, eax)) == 1u)
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
            goto L_100386c3;
        }
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
L_1003867d: ;
    E_1003867d: ;
        xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
        if ((uint8_t)ecx == 3u)
        {
    E_1003868a: ;
            t17 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax + 1u));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(t17));
            d18 = xi_fr(pnx_fcw, (double)(int32_t)t17 * (double)(XI_GLOBAL(float, 0x10329ce4u)));
            xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d18));
            eax = eax + 2u;
        }
    E_100386a2: ;
        t19 = xi_ld32(pnx_sp0 + (-4));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t19));
        t20 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t20));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax))));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(eax + 8u));
        *out_ecx = xi_ld32(XI_PTR(unsigned char *, eax));
        t21 = xi_ld32(XI_PTR(unsigned char *, eax));
        t22 = Font_DrawString(0u, XI_CAST(unsigned char *, (*out_ecx)), eax + 8u, eax + 8u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebp, reg_edi, (*out_esi), (pnx_sp0_src - 0x1cu), xi_as_f32(t21), xi_as_f32(t20), xi_as_f32(t19), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t23 = (*out_ecx);
        if (xi_ld8(XI_PTR(unsigned char *, t22 + 1u)) != 1u)
        {
            eax = t22 + 1u;
            ecx = (t23 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t22 + 1u));
            goto L_1003867d;
        }
        eax = t22 + 1u;
        ecx = (t23 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t22 + 1u));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
L_100386c3: ;
    E_100386c3: ;
        if (xi_ld8(XI_PTR(unsigned char *, eax + 1u)) != 2u)
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
            eax = eax + 1u;
            goto L_10038676;
        }
    E_100386cc: ;
    }
    E_100386cd: ;
    t24 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    XI_GLOBAL(uint32_t, 0x1047b950u) = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1bu));
    t25 = xi_ld32(XI_PTR(unsigned char *, t24 + 0xcu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t25));
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t25)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t25)), 0u, 3u, t25, 0x1bu, 0u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(7u));
    t26 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t26));
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t26)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t26)), 0u, 3u, t26, 7u, 1u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xeu));
    t27 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t27));
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t27)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t27)), 0u, 3u, t27, 0xeu, 1u);
    *out_esi = in_esi;
    return;
}
