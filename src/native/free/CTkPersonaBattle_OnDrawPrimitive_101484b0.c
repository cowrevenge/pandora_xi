/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101484b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaBattle_OnDrawPrimitive_101484b0.h"
#include "CTkPersonaBattle_wraps_player_can_use_item_gate_10146310.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"
#include "get_font_by_index_101c8c30.h"

void CTkPersonaBattle_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[172];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 132;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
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
    case 0x101484c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_101484c3;
    case 0x101484d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101484d9;
    case 0x1014851eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); goto E_1014851e;
    case 0x10148523u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); goto E_10148523;
    case 0x10148528u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); goto E_10148528;
    case 0x1014852cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); goto E_1014852c;
    case 0x1014853eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); goto E_1014853e;
    case 0x1014855bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1014855b;
    case 0x1014856eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1014856e;
    case 0x1014857au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1014857a;
    case 0x101485fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101485fa;
    case 0x101485ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_101485ff;
    case 0x10148610u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10148610;
    case 0x1014862eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1014862e;
    case 0x10148631u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10148631;
    default: break;
    }
E_101484b0:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-104), xi_ld32(pnx_sp0 + (-48)));
    t1 = CTkPersonaBattle_wraps_player_can_use_item_gate();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t3;
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
        loc_30 = in_esi;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
E_101484c3:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        t4 = (get_font_by_index(2u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t5 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t4));
        if (t4 == 0u)
        {
            eax = t4;
            edx = t5;
            ebx = in_ebx;
            ebp = in_ebp;
            edi = in_edi;
            loc_30 = in_esi;
        }
        else
        {
            eax = t4;
            loc_14 = t4;
E_101484d9:
            xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebp));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(in_edi));
            t6 = xi_ld16(self + (24));
            xi_st16(pnx_sp0 + (-28), (uint16_t)((uint16_t)(((eax & 0xffff0000u) | t6) + 0xau)));
            xi_st16(pnx_sp0 + (-44), (uint16_t)((uint16_t)(((eax & 0xffff0000u) | t6) + 0x6eu)));
            t7 = (XI_GLOBAL(uint32_t, 0x10456a28u));
            xi_st16(pnx_sp0 + (-26), (uint16_t)((uint16_t)(((eax & 0xffff0000u) | t6) + 0x82u)));
            t8 = xi_ld8(XI_PTR(unsigned char *, t7) + (24));
            xi_st16(pnx_sp0 + (-42), (uint16_t)((uint16_t)(((eax & 0xffff0000u) | t6) + 0xe6u)));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            if ((int8_t)t8 >= 0)
            {
                eax = (eax & 0xffff0000u) | t6;
                edx = xi_ld32(XI_PTR(unsigned char *, t7) + (8));
                goto L_10148528;
            }
            eax = (eax & 0xffff0000u) | t6;
            edx = xi_ld32(XI_PTR(unsigned char *, t7) + (8));
E_1014851e:
            if (edx == 2u) goto L_1014852c;
E_10148523:
            if (edx == 3u) goto L_1014852c;
L_10148528: ;
E_10148528:
            if (edx == 0u) goto L_1014853e;
L_1014852c: ;
E_1014852c:
            xi_st16(pnx_sp0 + (-44), (uint16_t)((uint16_t)(eax + 0x78u)));
            xi_st16(pnx_sp0 + (-42), (uint16_t)((uint16_t)(eax + 0xf0u)));
L_1014853e: ;
E_1014853e:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x344u));
            t9 = (edx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (26)) + 0x13u);
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t9));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0x104856a6u));
            ecx = 0x344u;
            edx = t9;
            edi = in_edi;
            loc_34 = in_ebx;
            loc_38 = in_ebp;
            loc_3c = in_edi;
            loc_24 = 0u;
            loc_18 = 0x344u;
            loc_28 = t9;
            loc_20 = 0x104856a6u;
L_1014855b: ;
E_1014855b:
            t10 = (edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_20) + (0));
            if ((t10 & 0x8000u) == 0u)
            {
                eax = t10 & 0x8000u;
                edi = t10;
                goto L_1014857a;
            }
            eax = t10 & 0x8000u;
            edi = t10;
E_1014856e:
            if ((edi & 0x7fffu) == 0u) goto L_10148610;
L_1014857a: ;
E_1014857a:
            xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(0x80808080u));
            t11 = (-((uint16_t)eax != 0u) & 0xff9fe020u) - 0x7f7f7f80u;
            xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(int16_t)edx));
            t12 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (uint32_t)(int16_t)(loc_24 & 1u) * 2u - 0x1cu));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t12));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, loc_14) + (0));
            *out_edx = loc_14;
            t13 = xi_ld32(XI_PTR(unsigned char *, loc_14) + (0));
            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-60)));
            t14 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx + t13))), t12, (uint32_t)(int16_t)edx, 0x80808080u, 0u, 0u, ebp, ebx, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx + t13))), edi, edx, in_esi, in_fswx, ebp, ebx, edi, edx, in_esi, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t15 = (*out_edx);
            xi_st32(pnx_sp0 + (-64), (uint32_t)(edi & 0x7fffu));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10352ff0u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
            *out_ebx = t11;
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
            xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-52)));
            fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), 0x10352ff0u, edi & 0x7fffu, eax, ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t16 = (*out_ecx);
            xi_st32(pnx_sp0 + (-76), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(t11));
            xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
            t17 = xi_ld32(pnx_sp0 + (-40));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(t17));
            t18 = (t16 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (uint32_t)(int16_t)(loc_24 & 1u) * 2u - 0x2cu));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(t18));
            xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-72)));
            draw_string_right(0u, XI_CAST(unsigned char *, t18), t18, t17, (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), t11, 1u, 0x3f800000u, 0x3f800000u, ebx, t18, edi, edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, ebp, ebx, edi, in_esi, t18, t17, t11, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            if (!(loc_24 & 1u))
            {
                edi = edi & 0x7fffu;
                loc_28 = xi_ld32(pnx_sp0 + (-40));
            }
            else
            {
                edi = edi & 0x7fffu;
E_101485fa:
                t19 = xi_ld32(pnx_sp0 + (-40)) + 0xeu;
                xi_st32(pnx_sp0 + (-40), (uint32_t)(t19));
                loc_28 = t19;
            }
E_101485ff:
            t20 = xi_ld32(pnx_sp0 + (-36)) + 1u;
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t20));
            eax = t20;
            ecx = xi_ld32(pnx_sp0 + (-24));
            edx = loc_28;
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_24 = t20;
            loc_20 = xi_ld32(pnx_sp0 + (-32));
L_10148610: ;
E_10148610:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(ecx + 4u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20 + 2u));
            if ((int32_t)(ecx + 4u) < 960)
            {
                loc_18 = ecx + 4u;
                ecx = ecx + 4u;
                loc_20 = loc_20 + 2u;
                goto L_1014855b;
            }
E_1014862e:
            ebx = loc_34;
            ebp = loc_38;
            edi = loc_3c;
            loc_30 = xi_ld32(pnx_sp0 + (-48));
        }
    }
E_10148631:
    *out_ebx = ebx;
    *out_esi = loc_30;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return;
}
