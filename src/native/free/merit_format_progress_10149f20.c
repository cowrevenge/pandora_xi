/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10149f20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "merit_format_progress_10149f20.h"
#include "CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a_100991d0.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

void merit_format_progress(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[176];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 136;
uint32_t eax;
    uint32_t ebp;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10149f2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_10149f2d;
    case 0x10149f38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_10149f38;
    case 0x10149f4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10149f4d;
    case 0x10149f52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_10149f52;
    case 0x10149f61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10149f61;
    case 0x10149f64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10149f64;
    case 0x10149f91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10149f91;
    case 0x10149f9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10149f9d;
    case 0x10149fb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10149fb2;
    case 0x10149fb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10149fb7;
    case 0x10149fd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10149fd1;
    case 0x10149fd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10149fd6;
    case 0x10149feeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10149fee;
    case 0x10149ff1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10149ff1;
    case 0x1014a01au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1014a01a;
    default: break;
    }
E_10149f20:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_edi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-108), xi_ld32(pnx_sp0 + (-76)));
    t1 = CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10149f2d:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x2710u));
    if (eax == 0u)
    {
        edi = eax;
E_10149f52:
        xi_st32(pnx_sp0 + (-84), (uint32_t)(0x103719f4u));
        xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        *out_ecx = ecx;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
        xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-68)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), 0x103719f4u, 0x2710u, eax, ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        ecx = t6;
        edx = t7;
E_10149f61: ;
    }
    else
    {
        edi = eax;
E_10149f38:
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-84), (uint32_t)(xi_ld16(XI_PTR(unsigned char *, edi) + (0))));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(0x10357fbcu));
        xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-72)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), 0x10357fbcu, xi_ld16(XI_PTR(unsigned char *, edi) + (0)), eax, ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
E_10149f4d: ;
    }
E_10149f64:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    t8 = (ecx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (22)) + 0x1cu);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t8));
    t9 = (edx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (24)) - 8u);
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t9));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    *out_edx = t9;
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-76)));
    t10 = draw_string_right(0u, XI_CAST(unsigned char *, t8), t9, t8, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, in_ebx, t8, edi, edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, ebp, in_ebx, edi, in_esi, t9, t8, 0x80808080u, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_10149f91:
    if (edi == 0u)
    {
E_10149fd6:
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-80), (uint32_t)(xi_ld8(XI_PTR(unsigned char *, 4u) + (0))));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(0x103719e4u));
        xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        *out_ecx = xi_ld8(XI_PTR(unsigned char *, 4u) + (0));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
        t15 = xi_ld8(XI_PTR(unsigned char *, 4u) + (0));
        xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-68)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), 0x103719e4u, t15, eax, ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        ecx = t16;
        edx = t17;
E_10149fee:
        ebp = 0x80808080u;
    }
    else
    {
E_10149f9d:
        if ((xi_ld16(XI_PTR(unsigned char *, edi) + (2)) & 0x7fu) < xi_ld8(XI_PTR(unsigned char *, edi) + (4)))
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (2));
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (4));
            edx = xi_ld16(XI_PTR(unsigned char *, edi) + (2)) & 0x7fu;
            ebp = 0x80808080u;
        }
        else
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (2));
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (4));
            edx = xi_ld16(XI_PTR(unsigned char *, edi) + (2)) & 0x7fu;
E_10149fb2:
            ebp = 0x802060a0u;
        }
E_10149fb7:
        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint8_t)ecx));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(eax & 0x7fu));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(0x103719ecu));
        xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        *out_ecx = (uint8_t)ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-72)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), 0x103719ecu, eax & 0x7fu, eax, ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        ecx = t13;
        edx = t14;
E_10149fd1: ;
    }
E_10149ff1:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    t18 = (ecx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (22)) + 0x44u);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t18));
    t19 = (edx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (24)) - 8u);
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t19));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    *out_edx = t19;
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-76)));
    t20 = draw_string_right(0u, XI_CAST(unsigned char *, t18), t19, t18, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), ebp, 1u, 0x3f800000u, 0x3f800000u, in_ebx, t18, edi, edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, ebp, in_ebx, edi, in_esi, t19, t18, ebp, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
E_1014a01a:
    *out_esi = xi_ld32(pnx_sp0 + (-72));
    *out_edi = xi_ld32(pnx_sp0 + (-76));
    *out_ebp = xi_ld32(pnx_sp0 + (-68));
    *out_edx = edx;
    return;
}
