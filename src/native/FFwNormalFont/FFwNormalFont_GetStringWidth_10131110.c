/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10131110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFwNormalFont_GetStringWidth_10131110.h"
#include "font_char_advance_1011d840.h"

uint32_t FFwNormalFont_GetStringWidth(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[140];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 100;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_24;
    uint32_t loc_28;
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
    case 0x10131154u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10131154;
    case 0x1013115du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1013115d;
    case 0x1013118du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1013118d;
    case 0x1013119cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1013119c;
    case 0x101311a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101311a5;
    case 0x101311b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101311b4;
    case 0x101311c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101311c1;
    case 0x101311c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101311c6;
    case 0x101311d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101311d1;
    case 0x101311dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101311dc;
    case 0x101311e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101311e5;
    case 0x1013120cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1013120c;
    case 0x10131223u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10131223;
    case 0x10131236u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10131236;
    case 0x10131247u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10131247;
    case 0x10131258u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10131258;
    case 0x1013125cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1013125c;
    case 0x10131266u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10131266;
    case 0x1013126au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1013126a;
    case 0x1013129fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1013129f;
    case 0x101312a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101312a7;
    default: break;
    }
E_10131110:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_esi));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st8(pnx_sp0 + (-42), (uint8_t)(0x2eu));
    xi_st8(pnx_sp0 + (-43), (uint8_t)(0x2eu));
    xi_st8(pnx_sp0 + (-44), (uint8_t)(0x2eu));
    xi_st8(pnx_sp0 + (-41), (uint8_t)(0u));
    arg_0x4 = (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44)));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    xi_st32(pnx_sp0 + (-72), xi_ld32(pnx_sp0 + (-56)));
    t2 = pnx_gcall(0x1011ce80u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), (uint32_t)(uintptr_t)(in_edi));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    loc_28 = xi_ld32(pnx_sp0 + (-40));
E_10131154:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-60)));
    font_char_advance(eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), eax, (uint32_t *)(uintptr_t)(out_edx));
E_1013115d:
    t5 = arg_0x8;
    t6 = xi_ld32(pnx_sp0 + (-32)) * 3u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t6));
    t7 = xi_ld32(pnx_sp0 + (-40));
    arg_0x4 = (uint32_t)(t5);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, t7) + (0)) == 0u)
    {
        eax = t5;
        edi = t5;
        goto L_101312a7;
    }
    ecx = (t6 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t7) + (0));
    ebx = t5;
    ebp = 0u;
    esi = t7;
    edi = t5;
    loc_24 = t6;
    loc_c = t5;
    loc_14 = 0u;
L_1013118d: ;
E_1013118d:
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-56)));
    t8 = pnx_gcall(0x1011ce80u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-60))));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_1013119c:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-60)));
    font_char_advance(eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), eax, (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    edx = t11;
E_101311a5:
    if (xi_ld32(pnx_sp0 + (-40)) == esi) goto L_1013129f;
    ecx = xi_ld32(pnx_sp0 + (-40));
E_101311b4:
    if ((int32_t)(ecx - esi) > 2) goto L_1013129f;
    eax = ecx - esi;
E_101311c1:
    if ((int32_t)eax <= 1) goto L_101311d1;
E_101311c6:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) == 0u) goto L_1013129f;
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
L_101311d1: ;
E_101311d1:
    if (xi_ld16(pnx_sp0 + (-32)) > (uint16_t)arg_0xc)
    {
        ecx = arg_0xc;
        goto L_10131247;
    }
    ecx = arg_0xc;
E_101311dc:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(edi));
    if ((int32_t)eax <= 1)
    {
        loc_c = edi;
E_1013120c:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(ebp));
        xi_st8(XI_PTR(unsigned char *, arg_0x4) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0))));
        eax = arg_0x4 + 1u;
        edi = ebx;
        loc_14 = ebp;
        ebp = xi_ld32(pnx_sp0 + (-32));
    }
    else
    {
        loc_c = edi;
E_101311e5:
        t12 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        xi_st8(XI_PTR(unsigned char *, arg_0x4) + (0), (uint8_t)((uint8_t)t12));
        t13 = arg_0x4 + 1u;
        arg_0x4 = (uint32_t)(t13);
        t14 = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        xi_st8(XI_PTR(unsigned char *, t13) + (0), (uint8_t)((uint8_t)t14));
        t15 = arg_0x4 + 1u;
        t16 = xi_ld32(pnx_sp0 + (-32));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t16));
        eax = t15;
        ecx = ((ecx | t12) & 0xffffff00u) | t14;
        ebp = t16;
        edi = t15;
        loc_14 = t16;
    }
E_10131223:
    t17 = xi_ld32(pnx_sp0 + (-40));
    arg_0x4 = (uint32_t)(eax);
    if (xi_ld8(XI_PTR(unsigned char *, t17) + (0)) != 0u)
    {
        ebx = eax;
        esi = t17;
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        goto L_1013118d;
    }
E_10131236:
    t18 = arg_0x8;
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-48));
    *out_esi = xi_ld32(pnx_sp0 + (-56));
    *out_edi = xi_ld32(pnx_sp0 + (-60));
    *out_ebp = xi_ld32(pnx_sp0 + (-52));
    return t18;
L_10131247: ;
E_10131247:
    if ((int32_t)(ebp + xi_ld32(pnx_sp0 + (-36))) > (int32_t)(uint16_t)ecx)
    {
        eax = (uint16_t)ecx;
        ecx = xi_ld32(pnx_sp0 + (-36));
E_1013125c:
        if ((int32_t)(ecx + xi_ld32(pnx_sp0 + (-20))) > (int32_t)eax)
        {
E_10131266:
            edi = xi_ld32(pnx_sp0 + (-12));
        }
    }
    else
    {
E_10131258:
        edi = ebx;
    }
E_1013126a:
    arg_0x4 = (uint32_t)(edi);
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0x2eu));
    t19 = arg_0x4 + 1u;
    t20 = arg_0x8;
    arg_0x4 = (uint32_t)(t19);
    xi_st8(XI_PTR(unsigned char *, t19) + (0), (uint8_t)(0x2eu));
    t21 = arg_0x4 + 1u;
    arg_0x4 = (uint32_t)(t21);
    xi_st8(XI_PTR(unsigned char *, t21) + (0), (uint8_t)(0x2eu));
    xi_st8(XI_PTR(unsigned char *, arg_0x4) + (1), (uint8_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-48));
    *out_esi = xi_ld32(pnx_sp0 + (-56));
    *out_edi = xi_ld32(pnx_sp0 + (-60));
    *out_ebp = xi_ld32(pnx_sp0 + (-52));
    return t20;
L_1013129f: ;
E_1013129f:
    eax = arg_0x4;
    edi = arg_0x8;
L_101312a7: ;
E_101312a7:
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-48));
    *out_esi = xi_ld32(pnx_sp0 + (-56));
    *out_edi = xi_ld32(pnx_sp0 + (-60));
    *out_ebp = xi_ld32(pnx_sp0 + (-52));
    return edi;
    return eax;
}
