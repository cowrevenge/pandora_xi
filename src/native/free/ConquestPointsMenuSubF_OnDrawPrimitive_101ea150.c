/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ea150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConquestPointsMenuSubF_OnDrawPrimitive_101ea150.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "ConquestPointsMenuSubD_wraps_SetHelpString_101e8880.h"
#include "ConquestPointsMenuSubE_wraps_ExtraDraw_101ea030.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

uint32_t ConquestPointsMenuSubF_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    double d25;
    double d29;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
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
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101ea162u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_101ea162;
    case 0x101ea178u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_101ea178;
    case 0x101ea1afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ea1af;
    case 0x101ea1b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ea1b1;
    case 0x101ea2d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_101ea2d0;
    case 0x101ea2e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_101ea2e8;
    default: break;
    }

    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    *out_edx = in_edx;
    t1 = ConquestPointsMenuSubD_wraps_SetHelpString((*out_edx), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_edx);
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        goto L_101ea178;
    }
    edx = t2;
    E_101ea162: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t3));
    *out_edx = edx;
    t4 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t3, 1u, t3, (*out_edx), (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_edx);
    t5 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t5;
    return t4;
L_101ea178: ;
    E_101ea178: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
    xi_st16(pnx_sp0 + (-32), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-30), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-28), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-26), (uint16_t)(0u));
    CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t6), (*out_edi), (*out_esi), (pnx_sp0_src - 0x38u), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u)) >= 4)
    {
        ecx = 4u;
        edi = eax + t7 * 4u + 4u;
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
    }
    else
    {
        edi = eax + t7 * 4u + 4u;
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
    E_101ea1af: ;
        ecx = eax;
    }
    E_101ea1b1: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x80808080u));
    t8 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-30)) + 8u;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t8));
    t9 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-32)) + 4u;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t9));
    *out_edx = t9;
    { pnx_callee_eax = (*out_eax); YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)(self) + 0x18u))), 0u, t9, t8, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x48u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x80808080u));
    t11 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-30)) + 6u;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t11));
    t12 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-32)) + 0x20u;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t12));
    { pnx_callee_eax = (*out_eax); YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + ((int32_t)eax >= 4) * 4u + 0x38u))), 0u, t12, t11, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x48u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x80808080u));
    t13 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-30)) + 0x14u;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t13));
    t14 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-32)) + 0x20u;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t14));
    *out_eax = t14;
    t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u)) * 4u + 0x40u));
    { pnx_callee_eax = (*out_eax); t16 = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t15), 0u, t14, t13, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x48u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t17 = (*out_ecx);
    t18 = xi_ld32(XI_PTR(unsigned char *, edi)) & 0xfu;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x59u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0xau));
    *out_ecx = t17;
    *out_edx = t18;
    t19 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x59u, (*out_edx), (pnx_sp0_src - 0x40u), 0xau, 0x59u, &pnx_callee_eax, out_ecx, out_edx);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ebx = (int32_t)eax >= 4;
    { xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), t19, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x40u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t22 = xi_ld32(pnx_sp0 + (-30)) + 0x40u;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t22));
    t23 = xi_ld32(pnx_sp0 + (-28)) - 0x10u;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t23));
    { xi_st32(pnx_sp0 + (-72), (uint32_t)(1u)); draw_string_right(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x5cu), t23, t22, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t24 = xi_ld32(XI_PTR(unsigned char *, edi)) >> 0x12u & 0x7fu;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t24));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    d25 = (double)(float)(double)(int64_t)cow_i64(t24, 0u);
    xi_stf32(pnx_sp0 + (-52), (float)((float)d25));
    t26 = xi_ld32(pnx_sp0 + (-30)) + 0x5eu;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t26));
    t27 = xi_ld32(pnx_sp0 + (-32)) + 0x1du;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t27));
    ConquestPointsMenuSubE_wraps_ExtraDraw(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t27, t26, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (pnx_sp0_src - 0x40u), xi_as_f32(cow_f2bits(d25)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    t28 = xi_ld32(XI_PTR(unsigned char *, edi)) >> 0x19u;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t28));
    d29 = (double)(float)(double)(int64_t)cow_i64(t28, 0u);
    xi_stf32(pnx_sp0 + (-52), (float)((float)d29));
    t30 = xi_ld32(pnx_sp0 + (-30)) + 0x7eu;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t30));
    t31 = xi_ld32(pnx_sp0 + (-32)) + 0x1du;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t31));
    *out_eax = t31;
    *out_edx = t30;
    t32 = ConquestPointsMenuSubE_wraps_ExtraDraw(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t31, t30, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (pnx_sp0_src - 0x40u), xi_as_f32(cow_f2bits(d29)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax);
    t33 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) == 0u)
    {
        eax = t32;
        edx = t33;
        ebx = xi_ld32(pnx_sp0 + (-44));
        edi = xi_ld32(pnx_sp0 + (-48));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
        ebx = xi_ld32(pnx_sp0 + (-44));
        edi = xi_ld32(pnx_sp0 + (-48));
    E_101ea2d0: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x80808080u));
        t34 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-30));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t34));
        t35 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-32));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t35));
        *out_eax = t35;
        *out_edx = t34;
        { pnx_callee_eax = (*out_eax); t36 = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ecx), 0u, t35, t34, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x40u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t37 = (*out_edx);
        eax = t36;
        edx = t37;
    }
    E_101ea2e8: ;
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-36));
    *out_edx = edx;
    return eax;
}
