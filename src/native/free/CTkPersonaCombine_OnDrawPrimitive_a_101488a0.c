/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101488a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaCombine_OnDrawPrimitive_a_101488a0.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkMsgWinData_fn_101d29c0_101d29c0.h"
#include "CTkPersonaBattle_wraps_player_can_use_item_gate_10146310.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"
#include "fn_103149e0_103149e0.h"
#include "get_font_by_index_101c8c30.h"

uint32_t CTkPersonaCombine_OnDrawPrimitive_a(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t esi;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t loc_5c;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101488b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); goto E_101488b7;
    case 0x101488cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101488cd;
    case 0x10148929u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10148929;
    case 0x1014893bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1014893b;
    case 0x1014897au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1014897a;
    case 0x10148996u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10148996;
    case 0x1014899au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1014899a;
    case 0x1014899fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1014899f;
    case 0x101489a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101489a4;
    case 0x101489a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101489a9;
    case 0x101489bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101489bc;
    case 0x101489c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101489c0;
    case 0x101489c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101489c5;
    case 0x101489cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101489ca;
    case 0x101489cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101489cf;
    case 0x101489e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101489e7;
    case 0x101489ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_101489ec;
    case 0x101489f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_101489f9;
    case 0x10148a54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10148a54;
    case 0x10148a72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10148a72;
    case 0x10148aacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10148aac;
    default: break;
    }

    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)(self)));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = CTkPersonaBattle_wraps_player_can_use_item_gate();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t3;
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
        loc_3c = in_ebp;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    E_101488b7: ;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(2u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t4 = (get_font_by_index(2u, &pnx_callee_eax), pnx_callee_eax);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t4));
        if (t4 == 0u)
        {
            eax = t4;
            edx = t6;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            loc_3c = in_ebp;
        }
        else
        {
            eax = t4;
            ecx = t5;
            loc_24 = t4;
    E_101488cd: ;
            xi_st32(pnx_sp0 + (-64), (uint32_t)(in_ebx));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x10485704u));
            t7 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
            xi_st16(pnx_sp0 + (-32), (uint16_t)((uint16_t)(((ecx & 0xffff0000u) | t7) + 0xau)));
            xi_st16(pnx_sp0 + (-30), (uint16_t)((uint16_t)(((ecx & 0xffff0000u) | t7) + 0xf5u)));
            xi_st16(pnx_sp0 + (-24), (uint16_t)((uint16_t)(((ecx & 0xffff0000u) | t7) + 0x5fu)));
            xi_st16(pnx_sp0 + (-22), (uint16_t)((uint16_t)(((ecx & 0xffff0000u) | t7) + 0x6eu)));
            xi_st16(pnx_sp0 + (-20), (uint16_t)((uint16_t)(((ecx & 0xffff0000u) | t7) + 0x7du)));
            xi_st16(pnx_sp0 + (-18), (uint16_t)((uint16_t)(((ecx & 0xffff0000u) | t7) + 0x7du)));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x400u));
            t8 = (((ecx & 0xffff0000u) | t7) + 0x7du & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x13u);
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t8));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(in_edi));
            ecx = t8;
            edx = 0x400u;
            ebx = in_ebx;
            ebp = (uint32_t)(uintptr_t)(self);
            loc_40 = in_ebx;
            loc_44 = in_esi;
            loc_30 = 0u;
            loc_34 = 0x10485704u;
            loc_28 = 0x400u;
            loc_38 = t8;
            loc_48 = in_edi;
L_10148929: ;
    E_10148929: ;
            if (xi_ld16(XI_PTR(unsigned char *, loc_34)) == 0xffffu)
            {
                ebx = (ebx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_34));
            }
            else
            {
                ebx = (ebx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_34));
    E_1014893b: ;
                xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(0x80808080u));
                xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(int16_t)ecx));
                t9 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-32));
                xi_st32(pnx_sp0 + (-92), (uint32_t)(t9));
                *out_eax = xi_ld32(XI_PTR(unsigned char *, eax));
                *out_edx = edx;
                t10 = xi_ld32(XI_PTR(unsigned char *, eax));
                t11 = xi_ld32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, eax))));
                { pnx_callee_eax = (*out_eax); t12 = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t11), 0u, t9, (uint32_t)(int16_t)ecx, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x60u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                t13 = (*out_ecx);
                t14 = (*out_edx);
                if ((ebx & 0x1fu) >= 0x10u)
                {
                    eax = t12;
                    ecx = (t13 & 0xffffff00u) | (ebx & 0x1fu);
                }
                else
                {
                    eax = t12;
                    edx = t14;
                    esi = (-((ebx & 0x8000u) != 0u) & 0xff9fe020u) - 0x7f7f7f80u;
                    edi = (uint32_t)(int16_t)ecx;
                    ecx = (t13 & 0xffffff00u) | (ebx & 0x1fu);
    E_1014897a: ;
                    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-80), (uint32_t)(1u));
                    *out_eax = eax;
                    *out_edx = edx;
                    { pnx_callee_eax = (*out_eax); t15 = (CTkMsgWinData_fn_101d29c0(1u, 0u, &pnx_callee_eax), pnx_callee_eax); }
                    t16 = (*out_edx);
                    if ((uint8_t)t15 != 0u)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
                        edx = (t16 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u));
    E_101489bc: ;
                        if ((int8_t)edx < 0)
                        {
    E_101489c0: ;
                            if (eax == 2u) goto L_101489ca;
    E_101489c5: ;
                            if (eax != 3u) goto L_101489cf;
L_101489ca: ;
    E_101489ca: ;
                            eax = 1u;
                        }
L_101489cf: ;
    E_101489cf: ;
                        xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-84), (uint32_t)(esi));
                        xi_st32(pnx_sp0 + (-88), (uint32_t)(edi));
                        t18 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax * 2u + pnx_sp0_src - 0x18u));
                        xi_st32(pnx_sp0 + (-92), (uint32_t)(t18));
                        *out_eax = eax;
                        { xi_st32(pnx_sp0 + (-92), (uint32_t)(t18)); xi_st32(pnx_sp0 + (-88), (uint32_t)(edi)); xi_st32(pnx_sp0 + (-84), (uint32_t)(esi)); xi_st32(pnx_sp0 + (-80), (uint32_t)(0u)); xi_st32(pnx_sp0 + (-76), (uint32_t)(0u)); t19 = fn_103149e0(XI_CAST(unsigned char *, t18), edx, (pnx_sp0_src - 0x60u), out_edx); }
                        t20 = (*out_edx);
                        if ((int32_t)(t19 & 0x8000000fu) >= 0)
                        {
                            eax = t19 & 0x8000000fu;
                            edx = t20;
                            loc_54 = xi_ld32(pnx_sp0 + (-84));
                            loc_58 = xi_ld32(pnx_sp0 + (-88));
                            loc_5c = xi_ld32(pnx_sp0 + (-92));
                        }
                        else
                        {
                            eax = t19 & 0x8000000fu;
                            edx = t20;
    E_101489e7: ;
                            eax = (eax - 1u | 0xfffffff0u) + 1u;
                            loc_54 = xi_ld32(pnx_sp0 + (-84));
                            loc_58 = xi_ld32(pnx_sp0 + (-88));
                            loc_5c = xi_ld32(pnx_sp0 + (-92));
                        }
                    }
                    else
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
                        edx = (t16 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u));
    E_10148996: ;
                        if ((int8_t)edx < 0)
                        {
    E_1014899a: ;
                            if (eax == 2u) goto L_101489a4;
    E_1014899f: ;
                            if (eax != 3u) goto L_101489a9;
L_101489a4: ;
    E_101489a4: ;
                            eax = 1u;
                        }
L_101489a9: ;
    E_101489a9: ;
                        xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-84), (uint32_t)(esi));
                        xi_st32(pnx_sp0 + (-88), (uint32_t)(edi));
                        t17 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax * 2u + pnx_sp0_src - 0x18u));
                        xi_st32(pnx_sp0 + (-92), (uint32_t)(t17));
                        eax = ebx & 0x1fu;
                        edx = t17;
                        loc_54 = esi;
                        loc_58 = edi;
                        loc_5c = t17;
                    }
    E_101489ec: ;
                    *out_eax = eax;
                    t21 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(pnx_sp0 + (-44)) + 0x1cu));
                    t22 = xi_ld32(pnx_sp0 + (-44));
                    { pnx_callee_eax = (*out_eax); t23 = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t21), 0u, loc_5c, loc_58, loc_54, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x60u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                    t24 = (*out_ecx);
                    eax = t23;
                    ecx = t24;
                    ebp = t22;
                }
    E_101489f9: ;
                t25 = ebx >> 5u & 0x3ffu;
                xi_st32(pnx_sp0 + (-76), (uint32_t)(t25));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(0x103718bcu));
                xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                *out_ebx = t25;
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
                { xi_st32(pnx_sp0 + (-76), (uint32_t)(t25)); xi_st32(pnx_sp0 + (-72), (uint32_t)(xi_ld32(pnx_sp0 + (-72)))); xi_st32(pnx_sp0 + (-68), (uint32_t)(xi_ld32(pnx_sp0 + (-68)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x103718bcu, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x58u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                t26 = (*out_edx);
                xi_st32(pnx_sp0 + (-88), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-92), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-100), (uint32_t)(0x80808080u));
                xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                t27 = xi_ld32(pnx_sp0 + (-56));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(t27));
                t28 = xi_ld32(pnx_sp0 + (-30));
                xi_st32(pnx_sp0 + (-112), (uint32_t)(t28));
                { xi_st32(pnx_sp0 + (-96), (uint32_t)(1u)); draw_string_right(0u, XI_CAST(unsigned char *, t28), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x74u), t28, t27, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t27 + 0xeu));
                t29 = xi_ld32(pnx_sp0 + (-48)) + 1u;
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t29));
                eax = xi_ld32(pnx_sp0 + (-36));
                ecx = t27 + 0xeu;
                edx = xi_ld32(pnx_sp0 + (-40));
                ebx = t25;
                loc_40 = xi_ld32(pnx_sp0 + (-64));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_30 = t29;
                loc_34 = xi_ld32(pnx_sp0 + (-52));
                loc_38 = t27 + 0xeu;
                loc_48 = xi_ld32(pnx_sp0 + (-72));
            }
    E_10148a54: ;
            xi_st32(pnx_sp0 + (-40), (uint32_t)(edx + 4u));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(loc_34 + 2u));
            if ((int32_t)(edx + 4u) < 1084)
            {
                loc_34 = loc_34 + 2u;
                loc_28 = edx + 4u;
                edx = edx + 4u;
                goto L_10148929;
            }
    E_10148a72: ;
            xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
            t30 = (uint32_t)((int32_t)(loc_30 - (uint32_t)((int32_t)loc_30 >> 0x1fu)) >> 1u) * 0xeu + 0x16u;
            xi_st32(pnx_sp0 + (-88), (uint32_t)(t30));
            t31 = ((uint32_t)((int32_t)(loc_30 - (uint32_t)((int32_t)loc_30 >> 0x1fu)) >> 1u) * 8u - (uint32_t)((int32_t)(loc_30 - (uint32_t)((int32_t)loc_30 >> 0x1fu)) >> 1u) & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebp + 0x18u)) - xi_ld16(XI_PTR(unsigned char *, ebp + 0x14u)));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(t31));
            t32 = (t30 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebp + 0x16u));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(t32));
            t33 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebp + 0x14u));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(t33));
            *out_eax = t32;
            *out_edx = t31;
            { xi_st32(pnx_sp0 + (-84), (uint32_t)(0u)); pnx_callee_eax = (*out_eax); t34 = CTkMenuCtrlData_ResizeWindow(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp + 8u))), t30, 0u, 0u, t33, t32, t31, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x68u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t35 = (*out_edx);
            eax = t34;
            edx = t35;
            ebx = xi_ld32(pnx_sp0 + (-64));
            esi = xi_ld32(pnx_sp0 + (-68));
            edi = xi_ld32(pnx_sp0 + (-72));
            loc_3c = xi_ld32(pnx_sp0 + (-60));
        }
    }
    E_10148aac: ;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_3c;
    *out_edx = edx;
    return eax;
}
