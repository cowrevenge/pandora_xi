/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10209660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlntSubE_OnDrawPrimitive_10209660.h"
#include "StringPageDestroyAll_10152f20.h"
#include "format_hours_minutes_seconds_101c93c0.h"
#include "mojishadow_10129f00.h"
#include "CTkItemInfo_do_next_char_to_sq_101ca3c0.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

uint32_t YkWndItemCtrlPlntSubE_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_104;
    uint32_t loc_108;
    uint32_t loc_10c;
    uint32_t loc_110;
    int64_t q14;
    int64_t q33;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10209673u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-276)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_10209673;
    case 0x10209678u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-276)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_10209678;
    case 0x102096bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_102096bf;
    case 0x102096d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_102096d0;
    case 0x102096d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_102096d5;
    case 0x102096e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_102096e6;
    case 0x10209721u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10209721;
    case 0x10209777u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_10209777;
    case 0x102097cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102097cf;
    case 0x102097f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_102097f2;
    case 0x1020980fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1020980f;
    case 0x10209819u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_10209819;
    case 0x10209832u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_10209832;
    case 0x10209834u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_10209834;
    case 0x10209879u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_10209879;
    default: break;
    }

    xi_st32(pnx_sp0 + (-276), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u));
    }
    else
    {
    E_10209673: ;
        eax = 0x103d3c84u;
    }
    E_10209678: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x66u));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0xau));
    *out_eax = eax;
    *out_ecx = t1;
    t2 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x66u, (*out_edx), (pnx_sp0_src - 0x128u), 0xau, 0x66u, &pnx_callee_eax, out_ecx, out_edx);
    t3 = (*out_ecx);
    xi_st32(pnx_sp0 + (-288), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    { xi_st32(pnx_sp0 + (-284), (uint32_t)(xi_ld32(pnx_sp0 + (-284)))); xi_st32(pnx_sp0 + (-280), (uint32_t)(xi_ld32(pnx_sp0 + (-280)))); xi_st32(pnx_sp0 + (-276), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t2, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x128u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    t4 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x18u;
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t4));
    t5 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x10u;
    xi_st32(pnx_sp0 + (-312), (uint32_t)(t5));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    *out_edx = t5;
    { xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256)))); xi_st32(pnx_sp0 + (-288), (uint32_t)(xi_ld32(pnx_sp0 + (-288)))); xi_st32(pnx_sp0 + (-284), (uint32_t)(xi_ld32(pnx_sp0 + (-284)))); xi_st32(pnx_sp0 + (-280), (uint32_t)(xi_ld32(pnx_sp0 + (-280)))); xi_st32(pnx_sp0 + (-276), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-272), (uint32_t)(xi_ld32(pnx_sp0 + (-272)))); pnx_callee_eax = (*out_eax); t6 = (mojishadow(t5, t4, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0u, 0x80808080u, (pnx_sp0_src - 0x13cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t7 = (*out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) > 0)
    {
        eax = t6;
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        edx = t7;
    E_102096d0: ;
        if ((int32_t)ecx >= 60)
        {
    E_102096e6: ;
            q14 = (int64_t)cow_muls(0x88888889u, ecx);
            t15 = (uint32_t)((int32_t)(ecx + cow_qhi(q14)) >> 5u);
            t16 = t15 + (t15 >> 0x1fu);
            xi_st32(pnx_sp0 + (-280), (uint32_t)(t16));
            *out_eax = t15 >> 0x1fu;
            *out_ecx = ecx;
            *out_edx = t16;
            { xi_st32(pnx_sp0 + (-276), (uint32_t)(xi_ld32(pnx_sp0 + (-276)))); xi_st32(pnx_sp0 + (-272), (uint32_t)(xi_ld32(pnx_sp0 + (-272)))); t17 = format_hours_minutes_seconds(t16, (*out_ebp), (*out_edx), (*out_esi), (pnx_sp0_src - 0x11cu), out_ecx); }
            t18 = (*out_ecx);
            t19 = (*out_edx);
            xi_st32(pnx_sp0 + (-280), (uint32_t)(t17));
            xi_st32(pnx_sp0 + (-284), (uint32_t)(0x65u));
            xi_st32(pnx_sp0 + (-288), (uint32_t)(0xau));
            *out_edx = t19;
            t20 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x65u, (*out_edx), (pnx_sp0_src - 0x124u), 0xau, 0x65u, &pnx_callee_eax, out_ecx, out_edx);
            t21 = (*out_edx);
            xi_st32(pnx_sp0 + (-284), (uint32_t)(t20));
            xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
            *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
            *out_edx = t21;
            { xi_st32(pnx_sp0 + (-280), (uint32_t)(xi_ld32(pnx_sp0 + (-280)))); xi_st32(pnx_sp0 + (-276), (uint32_t)(xi_ld32(pnx_sp0 + (-276)))); xi_st32(pnx_sp0 + (-272), (uint32_t)(xi_ld32(pnx_sp0 + (-272)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t20, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x124u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t22 = (*out_ecx);
            t23 = (*out_edx);
            eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
            ecx = t22;
            edx = t23;
        }
        else
        {
    E_102096d5: ;
            xi_st32(pnx_sp0 + (-280), (uint32_t)(0xbau));
            xi_st32(pnx_sp0 + (-284), (uint32_t)(0xbu));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t11 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0xbau, (*out_edx), (pnx_sp0_src - 0x120u), 0xbu, 0xbau, &pnx_callee_eax, out_ecx, out_edx);
            t12 = (*out_ecx);
            t13 = (*out_edx);
            eax = t11;
            ecx = t12;
            edx = t13;
        }
    }
    else
    {
        eax = t6;
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        edx = t7;
    E_102096bf: ;
        xi_st32(pnx_sp0 + (-280), (uint32_t)(0xbbu));
        xi_st32(pnx_sp0 + (-284), (uint32_t)(0xbu));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t8 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0xbbu, (*out_edx), (pnx_sp0_src - 0x120u), 0xbu, 0xbbu, &pnx_callee_eax, out_ecx, out_edx);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    E_10209721: ;
    xi_st32(pnx_sp0 + (-280), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(eax));
    t24 = (edx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x2cu);
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t24));
    t25 = (eax & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) - 0x10u);
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t25));
    { xi_st32(pnx_sp0 + (-288), (uint32_t)(in_edi)); CTkItemInfo_do_next_char_to_sq(XI_CAST(unsigned char *, (*out_ecx)), 0x80808080u, t25, t24, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x134u), eax, &pnx_callee_eax, out_ecx, out_edx); }
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x10385584u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0x1033b2ecu));
    xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x2cu));
    ebx = (in_ebx & 0xffff0000u) | (uint16_t)((XI_GLOBAL(uint16_t, 0x10385588u)) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)));
    ebp = 0u;
    edi = (in_edi & 0xffff0000u) | (uint16_t)((XI_GLOBAL(uint16_t, 0x10385584u)) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)));
    loc_104 = 0x10385584u;
    loc_108 = 0u;
    loc_10c = 0x1033b2ecu;
    loc_110 = (uint32_t)(uintptr_t)(self) + 0x2cu;
L_10209777: ;
    E_10209777: ;
    xi_st32(pnx_sp0 + (-292), (uint32_t)(xi_ld16(XI_PTR(unsigned char *, loc_110))));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_ebx = ebx;
    { xi_st32(pnx_sp0 + (-292), (uint32_t)(xi_ld16(XI_PTR(unsigned char *, loc_110)))); xi_st32(pnx_sp0 + (-288), (uint32_t)(xi_ld32(pnx_sp0 + (-288)))); xi_st32(pnx_sp0 + (-284), (uint32_t)(xi_ld32(pnx_sp0 + (-284)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x10352ff0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x130u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    xi_st32(pnx_sp0 + (-304), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(1u));
    t26 = xi_ld32(XI_PTR(unsigned char *, 0x1033b2dcu + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(pnx_sp0 + (-264)) + 0x64u)) * 4u));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    t27 = ebp * 0x10u + ebx;
    xi_st32(pnx_sp0 + (-324), (uint32_t)(t27));
    xi_st32(pnx_sp0 + (-328), (uint32_t)(edi));
    { xi_st32(pnx_sp0 + (-312), (uint32_t)(1u)); draw_string_right(0u, XI_CAST(unsigned char *, t26), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x14cu), edi, t27, t26, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    if (ebp + 1u != (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-268)))))
    {
        ebp = ebp + 1u;
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_104 = xi_ld32(pnx_sp0 + (-260));
    }
    else
    {
        ecx = xi_ld32(pnx_sp0 + (-268));
    E_102097cf: ;
        xi_st32(pnx_sp0 + (-268), (uint32_t)(ecx + 1u));
        t28 = xi_ld32(pnx_sp0 + (-260)) + 8u;
        t29 = xi_ld32(pnx_sp0 + (-260));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(t28));
        ebx = (ebx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + xi_ld16(XI_PTR(unsigned char *, t29 + 0xcu)));
        ebp = 0u;
        edi = (ecx + 1u & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + xi_ld16(XI_PTR(unsigned char *, t29 + 8u)));
        loc_10c = ecx + 1u;
        loc_104 = t28;
    }
    E_102097f2: ;
    t30 = xi_ld32(pnx_sp0 + (-264)) + 1u;
    t31 = xi_ld32(pnx_sp0 + (-264));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(t30));
    t32 = xi_ld32(pnx_sp0 + (-272)) + 2u;
    xi_st32(pnx_sp0 + (-272), (uint32_t)(t32));
    if ((int32_t)(t31 + 1u) < 28)
    {
        loc_108 = t30;
        loc_110 = t32;
        goto L_10209777;
    }
    edx = t32;
    loc_110 = t32;
    E_1020980f: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        ebx = xi_ld32(pnx_sp0 + (-280));
        ebp = xi_ld32(pnx_sp0 + (-284));
        edi = xi_ld32(pnx_sp0 + (-288));
    }
    else
    {
        ebx = xi_ld32(pnx_sp0 + (-280));
        ebp = xi_ld32(pnx_sp0 + (-284));
        edi = xi_ld32(pnx_sp0 + (-288));
    E_10209819: ;
        q33 = (int64_t)cow_muls(0x88888889u, (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu)));
        t34 = (uint32_t)((int32_t)(cow_qhi(q33) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu))) >> 5u);
        if ((int32_t)(t34 + (t34 >> 0x1fu)) >= 0)
        {
            eax = t34 >> 0x1fu;
            ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu));
            edx = t34 + (t34 >> 0x1fu);
        }
        else
        {
            eax = t34 >> 0x1fu;
            ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu));
    E_10209832: ;
            edx = 0u;
        }
    E_10209834: ;
        xi_st32(pnx_sp0 + (-280), (uint32_t)(edx));
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-276), (uint32_t)(xi_ld32(pnx_sp0 + (-276)))); xi_st32(pnx_sp0 + (-272), (uint32_t)(loc_110)); t35 = format_hours_minutes_seconds(edx, (*out_ebp), (*out_edx), (*out_esi), (pnx_sp0_src - 0x11cu), out_ecx); }
        t36 = (*out_ecx);
        t37 = (*out_edx);
        xi_st32(pnx_sp0 + (-280), (uint32_t)(t35));
        xi_st32(pnx_sp0 + (-284), (uint32_t)(0x64u));
        xi_st32(pnx_sp0 + (-288), (uint32_t)(0xau));
        *out_edx = t37;
        t38 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x64u, (*out_edx), (pnx_sp0_src - 0x124u), 0xau, 0x64u, &pnx_callee_eax, out_ecx, out_edx);
        t39 = (*out_edx);
        xi_st32(pnx_sp0 + (-284), (uint32_t)(t38));
        xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        *out_ebx = ebx;
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
        { xi_st32(pnx_sp0 + (-280), (uint32_t)(xi_ld32(pnx_sp0 + (-280)))); xi_st32(pnx_sp0 + (-276), (uint32_t)(xi_ld32(pnx_sp0 + (-276)))); xi_st32(pnx_sp0 + (-272), (uint32_t)(xi_ld32(pnx_sp0 + (-272)))); pnx_callee_eax = (*out_eax); t40 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t38, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x124u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t41 = (*out_ecx);
        xi_st32(pnx_sp0 + (-292), (uint32_t)(0x80404040u));
        xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        t42 = (t40 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au)) - 0x14u);
        xi_st32(pnx_sp0 + (-300), (uint32_t)(t42));
        t43 = (t41 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) - 4u);
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t43));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
        { xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256)))); t44 = CTkItemInfo_do_next_char_to_sq(XI_CAST(unsigned char *, (*out_ecx)), 0x80404040u, t43, t42, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x134u), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), &pnx_callee_eax, out_ecx, out_edx); }
        t45 = (*out_edx);
        eax = t44;
        edx = t45;
    }
    E_10209879: ;
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-276));
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
}
