/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bcf80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_do_iswspace_101bcf80.h"
#include "TextInputFiles_do_wcsstr_101bd360.h"
#include "TextInputFiles_do_wcsstr_a_101bd1e0.h"
#include "fn_10312bee_10312bee.h"
#include "fulllog_menu_tell_or_target_selected_shared_step_1011dee0.h"
#include "word_filter_list_filenames_step_forward_o_shared_step_101be0b0.h"
#include "word_filter_list_filenames_step_forward_o_shared_step_a_101be030.h"

uint32_t TextInputFiles_do_iswspace(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[8384];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 8344;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_2048;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
;
    xi_st32(pnx_sp0 + (-8260), (uint32_t)(uintptr_t)(self));
    if (xi_ld8(self + (5)) != 0u) goto L_101bcfa0;
    return 0u;
L_101bcfa0: ;
    xi_st32(pnx_sp0 + (-8268), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8272), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8276), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8280), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-8284), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-8288), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8256))));
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t1 = ~ecx - 1u;
    xi_st32(pnx_sp0 + (-8292), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-8296), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-8316), xi_ld32(pnx_sp0 + (-8252)));
    fulllog_menu_tell_or_target_selected_shared_step(0u, XI_CAST(unsigned char *, t1), arg1, t1, (uint32_t)(uintptr_t)(pnx_sp0 + (-8256)), 0x10u, in_eax, ebp, ebx, t1, edi, arg1, esi, ebp, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-8300), (uint32_t)(0x400u));
    xi_st32(pnx_sp0 + (-8304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192))));
    edi = arg2;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t2 = ~ecx - 1u;
    xi_st32(pnx_sp0 + (-8308), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-8312), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (8252), xi_ld32(pnx_sp0 + (-8268)));
    fulllog_menu_tell_or_target_selected_shared_step(0u, XI_CAST(unsigned char *, t2), arg2, t2, (uint32_t)(uintptr_t)(pnx_sp0 + (-8192)), 0x400u, in_eax, ebp, ebx, t2, edi, arg2, esi, ebp, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_esi);
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8224));
    eax = 0u;
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6144));
    ecx = 0x200u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048));
    ecx = 0x200u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096));
    ecx = 0x200u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if (xi_ld8(self + (4)) == 0u)
    {
        ebx = 0u;
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (4));
        xi_st32(pnx_sp0 + (-8264), (uint32_t)(0u));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edi = 0u;
        loc_2048 = 0u;
L_101bd03e: ;
        if (xi_ld16(XI_PTR(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8256)))) == 0u)
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8256))));
            goto L_101bd086;
        }
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8256))));
        xi_st32(pnx_sp0 + (-8284), (uint32_t)(eax));
        *out_ecx = xi_ld32(pnx_sp0 + (-8260));
        *out_edx = edx;
        t3 = xi_ld32(pnx_sp0 + (-8260));
        xi_st32(pnx_sp0 + (8268), xi_ld32(pnx_sp0 + (-8280)));
        t4 = word_filter_list_filenames_step_forward_o_shared_step_a(eax, eax);
        t5 = in_ecx;
        t6 = in_edx;
        if ((uint8_t)t4 == 0u)
        {
            eax = t4;
            ecx = t5;
            edx = t6;
            edi = xi_ld32(pnx_sp0 + (-8264));
            xi_st16(XI_PTR(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8224))), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8256))))));
        }
        else
        {
            eax = t4;
            edx = t6;
            edi = xi_ld32(pnx_sp0 + (-8264));
            t7 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8256))));
            xi_st32(pnx_sp0 + (-8284), (uint32_t)(t7));
            *out_eax = t7;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8280), xi_ld32(pnx_sp0 + (-8280)));
            t8 = (word_filter_list_filenames_step_forward_o_shared_step(t7, &pnx_callee_eax), 0u);
            t9 = in_edx;
            xi_st16(XI_PTR(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8224))), (uint16_t)((uint16_t)t8));
            eax = t8;
            edx = t9;
        }
        xi_st32(pnx_sp0 + (-8264), (uint32_t)(edi + 1u));
        if (edi + 1u < 0x10u)
        {
            loc_2048 = edi + 1u;
            edi = edi + 1u;
            goto L_101bd03e;
        }
L_101bd08d: ;
        xi_st32(pnx_sp0 + (-8264), (uint32_t)(0u));
        ebx = 0u;
        ebp = 0u;
        esi = 0u;
        edi = 0u;
        loc_2048 = 0u;
L_101bd093: ;
        if (xi_ld16(XI_PTR(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192)))) == 0u) goto L_101bd13b;
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192))));
        xi_st32(pnx_sp0 + (-8284), (uint32_t)(eax));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (8280), xi_ld32(pnx_sp0 + (-8272)));
        t10 = (fn_10312bee(eax), 0u);
        t11 = in_edx;
        if (t10 == 0u)
        {
            eax = t10;
            edx = t11;
            t13 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192))));
            xi_st32(pnx_sp0 + (-8284), (uint32_t)(t13));
            *out_ecx = xi_ld32(pnx_sp0 + (-8260));
            *out_edx = edx;
            t14 = xi_ld32(pnx_sp0 + (-8260));
            xi_st32(pnx_sp0 + (8272), xi_ld32(pnx_sp0 + (-8280)));
            t15 = word_filter_list_filenames_step_forward_o_shared_step_a(t13, t13);
            t16 = in_ecx;
            t17 = in_edx;
            if ((uint8_t)t15 == 0u)
            {
                eax = t15;
                edx = t17;
                edi = xi_ld32(pnx_sp0 + (-8264));
                t22 = xi_ld16(XI_PTR(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192))));
                xi_st16(XI_PTR(unsigned char *, esi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6144))), (uint16_t)((uint16_t)t22));
                xi_st16(XI_PTR(unsigned char *, ebp * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))), (uint16_t)((uint16_t)t22));
                xi_st16(XI_PTR(unsigned char *, ebx * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))), (uint16_t)((uint16_t)t22));
                eax = (eax & 0xffff0000u) | t22;
                ebx = ebx + 1u;
                ebp = ebp + 1u;
                esi = esi + 1u;
            }
            else
            {
                eax = t15;
                ecx = t16;
                edx = t17;
                edi = xi_ld32(pnx_sp0 + (-8264));
                t18 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192))));
                xi_st32(pnx_sp0 + (-8284), (uint32_t)(t18));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (8280), xi_ld32(pnx_sp0 + (-8280)));
                t19 = (word_filter_list_filenames_step_forward_o_shared_step(t18, &pnx_callee_eax), 0u);
                t20 = in_edx;
                t21 = xi_ld16(XI_PTR(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192))));
                xi_st16(XI_PTR(unsigned char *, esi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6144))), (uint16_t)((uint16_t)t19));
                xi_st16(XI_PTR(unsigned char *, ebx * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))), (uint16_t)((uint16_t)t19));
                xi_st16(XI_PTR(unsigned char *, ebp * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))), (uint16_t)((uint16_t)t21));
                eax = t19;
                edx = (t20 & 0xffff0000u) | t21;
                ebx = ebx + 1u;
                ebp = ebp + 1u;
                esi = esi + 1u;
            }
        }
        else
        {
            eax = t10;
            edx = t11;
            t12 = xi_ld16(XI_PTR(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192))));
            xi_st16(XI_PTR(unsigned char *, esi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6144))), (uint16_t)((uint16_t)t12));
            edx = (edx & 0xffff0000u) | t12;
            esi = esi + 1u;
        }
        xi_st32(pnx_sp0 + (-8264), (uint32_t)(edi + 1u));
        if (edi + 1u < 0x400u)
        {
            loc_2048 = edi + 1u;
            edi = edi + 1u;
            goto L_101bd093;
        }
    }
L_101bd153: ;
    xi_st32(pnx_sp0 + (-8284), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))));
    xi_st32(pnx_sp0 + (-8288), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
    xi_st32(pnx_sp0 + (-8292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6144))));
    xi_st32(pnx_sp0 + (-8296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192))));
    xi_st32(pnx_sp0 + (-8300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8224))));
    xi_st32(pnx_sp0 + (-8304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8256))));
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (8280), xi_ld32(pnx_sp0 + (-8280)));
    t23 = TextInputFiles_do_wcsstr(XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8260))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8256)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8224)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6144)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192)), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8260))), in_edx, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192)), &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
    if ((uint8_t)t23 != 1u)
    {
        ebx = xi_ld32(pnx_sp0 + (-8268));
        ebp = xi_ld32(pnx_sp0 + (-8272));
        esi = xi_ld32(pnx_sp0 + (-8276));
        edi = xi_ld32(pnx_sp0 + (-8280));
        goto L_101bd199;
    }
    ebx = xi_ld32(pnx_sp0 + (-8268));
    ebp = xi_ld32(pnx_sp0 + (-8272));
    esi = xi_ld32(pnx_sp0 + (-8276));
    edi = xi_ld32(pnx_sp0 + (-8280));
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return 2u;
L_101bd086: ;
    xi_st16(XI_PTR(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8224))), (uint16_t)(0u));
    goto L_101bd08d;
L_101bd13b: ;
    xi_st16(XI_PTR(unsigned char *, esi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6144))), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, ebp * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, ebx * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))), (uint16_t)(0u));
    goto L_101bd153;
L_101bd199: ;
    xi_st32(pnx_sp0 + (-8268), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))));
    xi_st32(pnx_sp0 + (-8272), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
    xi_st32(pnx_sp0 + (-8276), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6144))));
    xi_st32(pnx_sp0 + (-8280), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192))));
    xi_st32(pnx_sp0 + (-8284), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8224))));
    xi_st32(pnx_sp0 + (-8288), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8256))));
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (8280), xi_ld32(pnx_sp0 + (-8264)));
    t24 = TextInputFiles_do_wcsstr_a(XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8260))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8256)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8224)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6144)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192)), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8260))), in_edx, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192)), &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return -((uint8_t)((uint8_t)t24 - 1u) != 0u) + 1u;
    return eax;
}
