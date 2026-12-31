/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019c5e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyboardConfigMenuInterface_OnDrawPrimitive_1019c5e0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "FsKeyLayoutMenu_menu_key_topu_shared_step_101afce0.h"
#include "YmDrawString_wrapper_101907e0.h"
#include "fn_10312031_10312031.h"
#include "font_find_gaiji_shape_for_char_10190830.h"

uint32_t FsKeyboardConfigMenuInterface_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x78u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x1019c601u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1019c601;
    case 0x1019c616u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1019c616;
    case 0x1019c62eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1019c62e;
    case 0x1019c646u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1019c646;
    case 0x1019c65eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1019c65e;
    case 0x1019c68eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1019c68e;
    case 0x1019c6a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1019c6a8;
    case 0x1019c6b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1019c6b7;
    case 0x1019c6c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1019c6c9;
    case 0x1019c6dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1019c6db;
    case 0x1019c6edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1019c6ed;
    case 0x1019c6ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1019c6ff;
    case 0x1019c711u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1019c711;
    case 0x1019c723u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1019c723;
    case 0x1019c729u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1019c729;
    case 0x1019c744u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1019c744;
    case 0x1019c762u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1019c762;
    case 0x1019c76cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1019c76c;
    case 0x1019c791u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1019c791;
    case 0x1019c796u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1019c796;
    case 0x1019c7b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1019c7b4;
    case 0x1019c7b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1019c7b7;
    case 0x1019c7c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1019c7c2;
    default: break;
    }
E_1019c5e0:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_edi));
    xi_st16(pnx_sp0 + (-56), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-54), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-52), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-50), (uint16_t)(0u));
    edx = in_edx;
    edi = 0u;
    loc_3c = in_ebx;
    loc_40 = in_ebp;
    loc_44 = in_esi;
    loc_48 = in_edi;
L_1019c601: ;
E_1019c601:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(edi + 1u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-56))));
    *out_ebx = 0u;
    *out_edi = edi;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

    (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-56)), edi + 1u, 1u, 0u, edi, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    ebp = edi + 1u;
E_1019c616:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x80808080u));
    t1 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(self + (108)) + xi_ld32(self + (20)) * 4u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0xbu));
    *out_eax = t1;
    pnx_esp = pnx_sp0_src - 0x4cu;

    t2 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), t1, 0u, pnx_esp, 0xbu, t1, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    eax = t2;
E_1019c62e:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(eax));
    t3 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-54));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t3));
    t4 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-56)) + 0x40u;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t4));
    *out_ecx = t3;
    *out_edx = t4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

    (YmDrawString_wrapper(t4, t3, eax, 0x80808080u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    ecx = t5;
    edx = t6;
E_1019c646:
    if (xi_ld8(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + xi_ld32(self + (20)) + 0x29u)) == 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + xi_ld32(self + (20)) + 0x29u));
        goto L_1019c796;
    }
    eax = (uint32_t)(uintptr_t)(edi + (uint32_t)(uintptr_t)(self) + xi_ld32(self + (20)) + 0x29u);
E_1019c65e:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-32), (uint32_t)((XI_GLOBAL(uint32_t, 0x1037a800u))));
    t7 = (XI_GLOBAL(uint8_t, 0x1037a804u));
    xi_st32(pnx_sp0 + (-27), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-28), (uint8_t)((uint8_t)t7));
    xi_st32(pnx_sp0 + (-23), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st16(pnx_sp0 + (-19), (uint16_t)(0u));
    xi_st8(pnx_sp0 + (-17), (uint8_t)(0u));
    t8 = ((edx | t7) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t8));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4cu;

    t9 = (FsKeyLayoutMenu_menu_key_topu_shared_step(t8, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    eax = t9;
E_1019c68e:
    xi_st8(pnx_sp0 + (-48), (uint8_t)((uint8_t)eax));
    if ((uint8_t)xi_ld32(pnx_sp0 + (-48)) - 0xf0u > 0xfu) goto L_1019c723;
    eax = (uint8_t)xi_ld32(pnx_sp0 + (-48)) - 0xf0u;
E_1019c6a8:
    switch (eax)
    {
    case 0: goto L_1019c6c9;
    case 1: goto L_1019c6db;
    case 2: goto L_1019c6ed;
    case 3: goto L_1019c6ff;
    case 8: goto L_1019c711;
    case 15: goto L_1019c6b7;
    case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: goto L_1019c723;
    default: XI_TRAP(0x19c6b0u, "switch");
    }
    return 0;
L_1019c6b7: ;
E_1019c6b7:
    xi_st8(pnx_sp0 + (-48), (uint8_t)(0x87u));
    xi_st8(pnx_sp0 + (-47), (uint8_t)(0xc4u));
    xi_st8(pnx_sp0 + (-46), (uint8_t)(0u));
L_1019c729: ;
E_1019c729:
    t11 = xi_ld8(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + xi_ld32(self + (20)) + 0x29u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x1037a7f8u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ebx = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

    fn_10312031(0u, (unsigned char *)(uintptr_t)((*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x1037a7f8u, ebp, edx, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_1019c744:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    t12 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-54));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t12));
    t13 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-56)) + 4u;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t13));
    *out_eax = t12;
    *out_ecx = t13;
    pnx_esp = pnx_sp0_src - 0x54u;

    t14 = (YmDrawString_wrapper(t13, t12, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x80808080u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t15 = (*out_ecx);
    eax = t14;
    ecx = t15;
E_1019c762:
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
    pnx_esp = pnx_sp0_src - 0x64u;

    t16 = font_find_gaiji_shape_for_char(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-48)), eax, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t16;
E_1019c76c:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
    t17 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-54));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t17));
    t18 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-56)) - (uint32_t)((int32_t)(eax - (uint32_t)((int32_t)eax >> 0x1fu)) >> 1u) + 0x13u;
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t18));
    *out_eax = (uint32_t)((int32_t)(eax - (uint32_t)((int32_t)eax >> 0x1fu)) >> 1u);
    *out_edx = (uint32_t)((int32_t)eax >> 0x1fu);
    pnx_esp = pnx_sp0_src - 0x68u;

    t19 = (YmDrawString_wrapper(t18, t17, (uint32_t)(pnx_sp0_src + (uint32_t)(-48)), 0x80808080u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_1019c791:
L_1019c7b7: ;
E_1019c7b7:
    if ((int32_t)ebp < 14)
    {
        edi = ebp;
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        goto L_1019c601;
    }
E_1019c7c2:
    *out_ebx = xi_ld32(pnx_sp0 + (-60));
    *out_esi = xi_ld32(pnx_sp0 + (-68));
    *out_edi = xi_ld32(pnx_sp0 + (-72));
    *out_ebp = xi_ld32(pnx_sp0 + (-64));
    *out_edx = edx;
    return eax;
L_1019c6c9: ;
E_1019c6c9:
    xi_st8(pnx_sp0 + (-48), (uint8_t)(0x85u));
    xi_st8(pnx_sp0 + (-47), (uint8_t)(0xa3u));
    xi_st8(pnx_sp0 + (-46), (uint8_t)(0u));
    goto L_1019c729;
L_1019c6db: ;
E_1019c6db:
    xi_st8(pnx_sp0 + (-48), (uint8_t)(0x85u));
    xi_st8(pnx_sp0 + (-47), (uint8_t)(0xbbu));
    xi_st8(pnx_sp0 + (-46), (uint8_t)(0u));
    goto L_1019c729;
L_1019c6ed: ;
E_1019c6ed:
    xi_st8(pnx_sp0 + (-48), (uint8_t)(0x85u));
    xi_st8(pnx_sp0 + (-47), (uint8_t)(0xb5u));
    xi_st8(pnx_sp0 + (-46), (uint8_t)(0u));
    goto L_1019c729;
L_1019c6ff: ;
E_1019c6ff:
    xi_st8(pnx_sp0 + (-48), (uint8_t)(0x85u));
    xi_st8(pnx_sp0 + (-47), (uint8_t)(0xbeu));
    xi_st8(pnx_sp0 + (-46), (uint8_t)(0u));
    goto L_1019c729;
L_1019c711: ;
E_1019c711:
    xi_st8(pnx_sp0 + (-48), (uint8_t)(0x85u));
    xi_st8(pnx_sp0 + (-47), (uint8_t)(0xd8u));
    xi_st8(pnx_sp0 + (-46), (uint8_t)(0u));
    goto L_1019c729;
L_1019c723: ;
E_1019c723:
    xi_st8(pnx_sp0 + (-47), (uint8_t)(0u));
    goto L_1019c729;
L_1019c796: ;
E_1019c796:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x1037a800u));
    t21 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-54));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t21));
    t22 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-56)) + 4u;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t22));
    *out_eax = t22;
    *out_edx = t21;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

    t23 = (YmDrawString_wrapper(t22, t21, 0x1037a800u, 0x80808080u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
E_1019c7b4:
    goto L_1019c7b7;
}
