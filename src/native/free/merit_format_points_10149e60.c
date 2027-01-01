/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10149e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "merit_format_points_10149e60.h"
#include "CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a_100991d0.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"
#include "merit_format_point_line_10149d40.h"

uint32_t merit_format_points(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_edi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0x103719d8u));
        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        *out_ecx = ecx;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
        { xi_st32(pnx_sp0 + (-72), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(pnx_sp0 + (-64)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0x103719d8u, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
    }
    else
    {
        eax = t1;
        edx = t3;
        t4 = xi_ld8(XI_PTR(unsigned char *, eax + 2u)) & 0x7fu;
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0x103719dcu));
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-76), (uint32_t)(t4)); xi_st32(pnx_sp0 + (-72), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0x103719dcu, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x58u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        ecx = t5;
        edx = t6;
    }
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    t9 = (ecx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu)) + 0xeu);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t9));
    t10 = (edx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) - 8u);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t10));
    *out_edx = t10;
    { xi_st32(pnx_sp0 + (-84), (uint32_t)(1u)); draw_string_right(0u, XI_CAST(unsigned char *, t9), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0u, 0u, 0u, (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x68u), t10, t9, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t11 = (*out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) < 6)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        edx = t11;
        goto L_10149edf;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    edx = t11;
    if (eax == 0x1au) goto L_10149edf;
    edi = eax + 0x1au;
L_10149ee1: ;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x80808080u));
    t12 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) - 8u;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(eax));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
    *out_edx = edx;
    t13 = (merit_format_point_line(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax, t12, 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x58u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
    t14 = (*out_edx);
    if (edi == 0u)
    {
        eax = t13;
        edx = t14;
    }
    else
    {
        eax = t13;
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0x80909040u));
        t15 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) - 0x40u;
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t15));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(edi));
        *out_esi = (uint32_t)(uintptr_t)(self);
        *out_eax = eax;
        *out_edx = t15;
        t16 = (merit_format_point_line(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), edi, t15, 0x80909040u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x58u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
    }
    *out_esi = xi_ld32(pnx_sp0 + (-68));
    *out_edi = xi_ld32(pnx_sp0 + (-72));
    *out_edx = edx;
    return eax;
L_10149edf: ;
    edi = 0u;
    goto L_10149ee1;
    return 0u;
}
