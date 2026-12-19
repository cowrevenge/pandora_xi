/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102be0d5.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_read_png_102be0d5.h"
#include "png_free_data_102c379b.h"
#include "png_get_rowbytes_102c279e.h"
#include "png_get_sBIT_102c2f32.h"
#include "png_malloc_102c43fc.h"
#include "png_read_image_102bd998.h"
#include "png_read_info_102bd021.h"
#include "png_read_update_info_102bd4d1.h"
#include "png_set_bgr_102c30ea.h"
#include "png_set_expand_102bea92.h"
#include "png_set_invert_alpha_102c31b8.h"
#include "png_set_invert_mono_102c31c1.h"
#include "png_set_packswap_102c311e.h"
#include "png_set_shift_102c3130.h"
#include "png_set_strip_16_102be319.h"
#include "png_set_strip_alpha_102be322.h"
#include "png_set_swap_102c30f3.h"
#include "png_set_swap_alpha_102c31af.h"

void png_read_png(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102be0e6u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102be0e6;
    case 0x102be0ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be0ec;
    case 0x102be0edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102be0ed;
    case 0x102be0f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be0f7;
    case 0x102be0feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be0fe;
    case 0x102be104u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be104;
    case 0x102be105u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be105;
    case 0x102be10au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be10a;
    case 0x102be110u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be110;
    case 0x102be111u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be111;
    case 0x102be116u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be116;
    case 0x102be11cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be11c;
    case 0x102be11du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be11d;
    case 0x102be122u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be122;
    case 0x102be12bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be12b;
    case 0x102be134u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be134;
    case 0x102be13du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be13d;
    case 0x102be144u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be144;
    case 0x102be14au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be14a;
    case 0x102be14bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be14b;
    case 0x102be150u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be150;
    case 0x102be156u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be156;
    case 0x102be157u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be157;
    case 0x102be15cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be15c;
    case 0x102be165u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be165;
    case 0x102be16cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be16c;
    case 0x102be177u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be177;
    case 0x102be180u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be180;
    case 0x102be183u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be183;
    case 0x102be187u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be187;
    case 0x102be18du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be18d;
    case 0x102be18eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be18e;
    case 0x102be193u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be193;
    case 0x102be199u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be199;
    case 0x102be19au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be19a;
    case 0x102be19fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be19f;
    case 0x102be1a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be1a5;
    case 0x102be1a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be1a6;
    case 0x102be1adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be1ad;
    case 0x102be1b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102be1b9;
    case 0x102be1c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102be1c4;
    case 0x102be1d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102be1d1;
    case 0x102be1e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be1e5;
    case 0x102be1ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be1ec;
    case 0x102be1f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be1f3;
    case 0x102be205u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be205;
    case 0x102be211u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be211;
    case 0x102be21cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be21c;
    default: break;
    }
E_102be0d5:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if ((arg_0xc >> 8u & 4u) == 0u)
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        ebx = arg_0xc;
        edi = arg_0x4;
        loc_4 = in_ebp;
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        ebx = arg_0xc;
        edi = arg_0x4;
E_102be0e6:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
        *out_eax = in_eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-16)));

        t1 = (png_set_invert_alpha(XI_CAST(uint32_t *, edi)), 0u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
E_102be0ec:
        ecx = xi_ld32(pnx_sp0 + (-20));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
E_102be0ed:
    t3 = arg_0x8;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

    t4 = (png_read_info(0u, XI_CAST(unsigned char *, (*out_ecx)), edi, t3, ebx, (*out_ecx), edi, edx, esi, eax, ebx, edi, edx, esi, edi, t3, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    esi = t3;
E_102be0f7:
    if (!(ebx & 1u))
    {
        ecx = xi_ld32(pnx_sp0 + (-20));
    }
    else
    {
        ecx = xi_ld32(pnx_sp0 + (-20));
E_102be0fe:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

        t6 = (png_set_strip_16(XI_CAST(uint32_t *, edi)), 0u);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
E_102be104:
        ecx = xi_ld32(pnx_sp0 + (-20));
    }
E_102be105:
    if ((ebx & 2u) != 0u)
    {
E_102be10a:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

        t8 = (png_set_strip_alpha(XI_CAST(uint32_t *, edi)), 0u);
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
E_102be110:
        ecx = xi_ld32(pnx_sp0 + (-20));
    }
E_102be111:
    if ((ebx & 8u) != 0u)
    {
E_102be116:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

        t10 = (png_set_packswap(XI_CAST(uint32_t *, edi)), 0u);
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
E_102be11c:
        ecx = xi_ld32(pnx_sp0 + (-20));
    }
E_102be11d:
    if ((ebx & 0x10u) != 0u)
    {
E_102be122:
        t12 = xi_ld8(XI_PTR(unsigned char *, edi) + (295));
        if ((uint8_t)t12 < 8u) goto L_102be144;
E_102be12b:
        t13 = xi_ld8(XI_PTR(unsigned char *, edi) + (294));
        if ((uint8_t)t13 == 3u) goto L_102be144;
E_102be134:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

        t14 = pnx_gcall(0x102c2784u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(esi), 0x10u);
        t15 = (*out_ecx);
        t16 = (*out_edx);
        eax = t14;
        ecx = t15;
        edx = t16;
E_102be13d:
        if (eax == 0u) goto L_102be14b;
L_102be144: ;
E_102be144:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

        t17 = (png_set_expand(XI_CAST(uint32_t *, edi)), 0u);
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
E_102be14a:
        ecx = xi_ld32(pnx_sp0 + (-20));
    }
L_102be14b: ;
E_102be14b:
    if ((ebx & 0x20u) != 0u)
    {
E_102be150:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

        t19 = (png_set_invert_mono(XI_CAST(uint32_t *, edi)), 0u);
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
E_102be156:
        ecx = xi_ld32(pnx_sp0 + (-20));
    }
E_102be157:
    if ((ebx & 0x40u) != 0u)
    {
E_102be15c:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

        t21 = pnx_gcall(0x102c2784u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(esi), 2u);
        t22 = (*out_ecx);
        t23 = (*out_edx);
        eax = t21;
        ecx = t22;
        edx = t23;
E_102be165:
        if (eax != 0u)
        {
E_102be16c:
            xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12));
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

            t24 = (png_get_sBIT(edi, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t25 = (*out_ecx);
            t26 = (*out_edx);
            eax = t24;
            ecx = t25;
            edx = t26;
E_102be177:
            t27 = arg_0xc;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t27));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-28)));

            t28 = (png_set_shift(XI_CAST(uint32_t *, edi), XI_CAST(uint32_t *, t27)), 0u);
            t29 = (*out_ecx);
            t30 = (*out_edx);
            eax = t28;
            ecx = t29;
            edx = t30;
E_102be180: ;
        }
    }
E_102be183:
    if ((int8_t)ebx < 0)
    {
E_102be187:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-16)));

        t31 = (png_set_bgr(XI_CAST(uint32_t *, edi)), 0u);
        t32 = (*out_edx);
        eax = t31;
        edx = t32;
E_102be18d:
        ecx = xi_ld32(pnx_sp0 + (-20));
    }
E_102be18e:
    if (ebx >> 8u & 1u)
    {
E_102be193:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

        t33 = (png_set_swap_alpha(XI_CAST(uint32_t *, edi)), 0u);
        t34 = (*out_edx);
        eax = t33;
        edx = t34;
E_102be199:
        ecx = xi_ld32(pnx_sp0 + (-20));
    }
E_102be19a:
    if ((ebx >> 8u & 2u) != 0u)
    {
E_102be19f:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

        t35 = (png_set_swap(XI_CAST(uint32_t *, edi)), 0u);
        t36 = (*out_edx);
        eax = t35;
        edx = t36;
E_102be1a5:
        ecx = xi_ld32(pnx_sp0 + (-20));
    }
E_102be1a6:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

    t37 = (png_read_update_info(XI_CAST(unsigned char *, ecx), edi, esi, eax, ebx, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t38 = (*out_ecx);
    t39 = (*out_edx);
    eax = t37;
    ecx = t38;
    edx = t39;
E_102be1ad:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x40u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));

    t40 = (png_free_data(0u, XI_CAST(unsigned char *, ecx), edi, esi, 0x40u, 0u, ebx, edi, edx, esi, edi, esi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    eax = t40;
    ecx = t41;
    edx = t42;
E_102be1b9:
    t43 = xi_ld32(XI_PTR(unsigned char *, esi) + (248));
    if (t43 == 0u)
    {
E_102be1c4:
        t44 = xi_ld32(XI_PTR(unsigned char *, esi) + (4)) << 2u;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t44));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
        *out_eax = t44;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-16)));

        t45 = png_malloc(0u, XI_CAST(unsigned char *, ecx), edi, t44, in_ebp, ebx, edi, edx, esi, edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t46 = (*out_edx);
        eax = t45;
        edx = t46;
E_102be1d1:
        t47 = xi_ld32(XI_PTR(unsigned char *, esi) + (184));
        xi_st32(XI_PTR(unsigned char *, esi) + (184), (uint32_t)(t47 | 0x40u));
        t48 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        xi_st32(XI_PTR(unsigned char *, esi) + (248), (uint32_t)(eax));
        if ((int32_t)t48 <= 0)
        {
            ecx = xi_ld32(pnx_sp0 + (-20));
            goto L_102be205;
        }
        ecx = xi_ld32(pnx_sp0 + (-20));
        ebx = 0u;
L_102be1e5: ;
E_102be1e5:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

        t49 = (png_get_rowbytes(edi, esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t50 = (*out_ecx);
        t51 = (*out_edx);
        eax = t49;
        ecx = t50;
        edx = t51;
E_102be1ec:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));

        t52 = png_malloc(0u, XI_CAST(unsigned char *, ecx), edi, eax, in_ebp, ebx, edi, edx, esi, edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t53 = (*out_edx);
        eax = t52;
        edx = t53;
E_102be1f3:
        t54 = xi_ld32(XI_PTR(unsigned char *, esi) + (248));
        xi_st32(XI_PTR(unsigned char *, ebx * 4u + t54), (uint32_t)(eax));
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (4)))
        {
            ecx = t54;
            ebx = ebx + 1u;
            goto L_102be1e5;
        }
        ecx = t54;
    }
L_102be205: ;
E_102be205:
    t55 = xi_ld32(XI_PTR(unsigned char *, esi) + (248));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t55));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-16)));

    t56 = (png_read_image(edi, t55, edx, edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t57 = (*out_ecx);
    t58 = (*out_edx);
    eax = t56;
    ecx = t57;
    edx = t58;
E_102be211:
    t59 = xi_ld8(XI_PTR(unsigned char *, esi) + (9));
    xi_st8(XI_PTR(unsigned char *, esi) + (9), (uint8_t)((uint8_t)(t59 | 0x80u)));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));

    t60 = pnx_gcall(0x102bd9e5u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(esi));
    t61 = (*out_edx);
    eax = t60;
    edx = t61;
E_102be21c:
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return;
}
