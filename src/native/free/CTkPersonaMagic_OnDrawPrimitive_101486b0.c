/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101486b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaMagic_OnDrawPrimitive_101486b0.h"
#include "CTkPersonaBattle_wraps_player_can_use_item_gate_10146310.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"
#include "get_font_by_index_101c8c30.h"

void CTkPersonaMagic_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t loc_1c;
    uint32_t loc_28;
    uint32_t loc_2c;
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
    uint32_t t2;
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
    case 0x101486c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_101486c3;
    case 0x101486dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101486db;
    case 0x10148728u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10148728;
    case 0x1014873bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1014873b;
    case 0x10148747u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10148747;
    case 0x101487c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101487c5;
    case 0x101487c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101487c8;
    case 0x101487d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101487d9;
    case 0x101487f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101487f7;
    case 0x101487fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101487fa;
    default: break;
    }
E_101486b0:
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
E_101486c3:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        t4 = (get_font_by_index(2u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t4));
        if (t4 == 0u)
        {
            eax = t4;
            edx = t4;
            ebx = in_ebx;
            ebp = in_ebp;
            edi = in_edi;
            loc_30 = in_esi;
        }
        else
        {
            eax = t4;
            edx = t4;
            loc_14 = t4;
E_101486db:
            xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebp));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(in_edi));
            t5 = xi_ld16(self + (24));
            t6 = xi_ld16(self + (26));
            xi_st16(pnx_sp0 + (-36), (uint16_t)((uint16_t)(((eax & 0xffff0000u) | t5) + 0xau)));
            xi_st16(pnx_sp0 + (-34), (uint16_t)((uint16_t)(((eax & 0xffff0000u) | t5) + 0x82u)));
            xi_st16(pnx_sp0 + (-32), (uint16_t)((uint16_t)(((eax & 0xffff0000u) | t5) + 0x6eu)));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
            xi_st16(pnx_sp0 + (-30), (uint16_t)((uint16_t)(((eax & 0xffff0000u) | t5) + 0xe6u)));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0x3c0u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x104856e4u));
            ecx = 0x3c0u;
            ebx = ((in_ebx | t6) & 0xffff0000u) | (uint16_t)((uint16_t)t6 + 0x13u);
            edi = in_edi;
            loc_34 = in_ebx;
            loc_38 = in_ebp;
            loc_3c = in_edi;
            loc_2c = 0u;
            loc_1c = 0x3c0u;
            loc_28 = 0x104856e4u;
L_10148728: ;
E_10148728:
            t7 = (edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_28) + (0));
            if ((t7 & 0x8000u) == 0u)
            {
                eax = t7 & 0x8000u;
                edi = t7;
                goto L_10148747;
            }
            eax = t7 & 0x8000u;
            edi = t7;
E_1014873b:
            if ((edi & 0x7fffu) == 0u) goto L_101487d9;
L_10148747: ;
E_10148747:
            xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
            t8 = (-((uint16_t)eax != 0u) & 0xff9fe020u) - 0x7f7f7f80u;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t8));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(int16_t)ebx));
            t9 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (uint32_t)(int16_t)(loc_2c & 1u) * 2u - 0x24u));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t9));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
            t10 = xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, edx) + (0))));
            t11 = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-60)));
            (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t10), t9, (uint32_t)(int16_t)ebx, 0x80808080u, 0u, 0u, ebp, ebx, t10, edi, edx, in_esi, in_fswx, ebp, ebx, edi, edx, in_esi, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t12 = (*out_ecx);
            t13 = (*out_edx);
            xi_st32(pnx_sp0 + (-64), (uint32_t)(edi & 0x7fffu));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10352ff0u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
            *out_ebx = ebx;
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
            xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-52)));
            t14 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), 0x10352ff0u, edi & 0x7fffu, eax, ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            xi_st32(pnx_sp0 + (-76), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(1u));
            t15 = xi_ld32(pnx_sp0 + (-24));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(t15));
            xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(ebx));
            t16 = (t14 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (uint32_t)(int16_t)(loc_2c & 1u) * 2u - 0x20u));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(t16));
            xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-72)));
            draw_string_right(0u, XI_CAST(unsigned char *, t15), t16, ebx, (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), t15, 1u, 0x3f800000u, 0x3f800000u, ebx, t15, edi, edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, ebp, ebx, edi, in_esi, t16, ebx, t15, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            if (!(loc_2c & 1u))
            {
                edi = edi & 0x7fffu;
            }
            else
            {
                edi = edi & 0x7fffu;
E_101487c5:
                ebx = ebx + 0xeu;
            }
E_101487c8:
            t17 = xi_ld32(pnx_sp0 + (-44)) + 1u;
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t17));
            eax = t17;
            ecx = xi_ld32(pnx_sp0 + (-28));
            edx = xi_ld32(pnx_sp0 + (-20));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_2c = t17;
            loc_28 = xi_ld32(pnx_sp0 + (-40));
L_101487d9: ;
E_101487d9:
            xi_st32(pnx_sp0 + (-28), (uint32_t)(ecx + 4u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28 + 2u));
            if ((int32_t)(ecx + 4u) < 1024)
            {
                loc_1c = ecx + 4u;
                ecx = ecx + 4u;
                loc_28 = loc_28 + 2u;
                goto L_10148728;
            }
E_101487f7:
            ebx = loc_34;
            ebp = loc_38;
            edi = loc_3c;
            loc_30 = xi_ld32(pnx_sp0 + (-48));
        }
    }
E_101487fa:
    *out_ebx = ebx;
    *out_esi = loc_30;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return;
}
