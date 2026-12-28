/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025cb10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FontGlyphCache_Construct_1025cb10.h"
#include "Allocator_Generic_10311bfb.h"
#include "FontGlyphCache_CreateTexture_1025d780.h"
#include "FontGlyphCache_init_tiles_1025c1d0.h"
#include "fit_font_wrapper_load_1025cab0.h"

uint32_t FontGlyphCache_Construct(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x3cu;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1025cb29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1025cb29;
    case 0x1025cb61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_1025cb61;
    case 0x1025cb6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_1025cb6b;
    case 0x1025cb78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_1025cb78;
    case 0x1025cb96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025cb96;
    case 0x1025cba6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025cba6;
    case 0x1025cbb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025cbb0;
    case 0x1025cbb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025cbb6;
    case 0x1025cbc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025cbc3;
    case 0x1025cbefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025cbef;
    case 0x1025cbfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025cbfc;
    case 0x1025cc1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_1025cc1b;
    case 0x1025cc1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025cc1d;
    case 0x1025cc5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025cc5c;
    case 0x1025cc8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025cc8c;
    case 0x1025cc90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025cc90;
    case 0x1025ccb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025ccb8;
    case 0x1025ccc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_1025ccc7;
    default: break;
    }
E_1025cb10:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(self + (12), (uint32_t)(0x3f800000u));
    xi_st32(self + (0), (uint32_t)(0x1033cf58u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    *out_eax = (uint32_t)(uintptr_t)(fit_font_wrapper_load(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t1 = (*out_edx);
    edx = t1;
E_1025cb29:
    xi_st8(pnx_sp0 + (-12), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (0))));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    t3 = xi_ld8(XI_PTR(unsigned char *, arg3) + (6));
    t4 = xi_ld8(XI_PTR(unsigned char *, arg3) + (4));
    xi_st8(pnx_sp0 + (-11), (uint8_t)((uint8_t)t4));
    t5 = xi_ld8(XI_PTR(unsigned char *, arg3) + (5));
    xi_st8(pnx_sp0 + (-9), (uint8_t)((uint8_t)t3));
    xi_st8(pnx_sp0 + (-10), (uint8_t)((uint8_t)t5));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_ecx = arg2;
    *out_edx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t6 = pnx_gcall_at(pnx_esp, 0x1025cb00u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_1025cb61:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x50u));
    xi_st32(self + (4), (uint32_t)(eax));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t9 = Allocator_Generic(0x50u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_1025cb6b:
    if (eax == 0u) goto L_1025ccc7;
    esi = eax;
E_1025cb78:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x1au));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x400u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x400u));
    *out_eax = eax;
    *out_edx = edx;
    t12 = xi_ld32(self + (4));
    pnx_esp = pnx_sp0_src - 0x24u;
    t13 = FontGlyphCache_CreateTexture(XI_CAST(unsigned char *, ecx), 0x400u, 0x400u, 1u, 0u, 0x1au, 1u, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    edi = t12;
E_1025cb96:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x6000u));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x20u;
    *out_eax = (FontGlyphCache_init_tiles(esi, 0x6000u, eax, 0u, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t15 = (*out_edx);
    edx = t15;
E_1025cba6:
    xi_st32(XI_PTR(unsigned char *, esi) + (44), (uint32_t)(edi));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    *out_edx = edx;
    t16 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    pnx_esp = pnx_sp0_src - 0x20u;
    t17 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
E_1025cbb0:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t20 = Allocator_Generic(eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t20;
E_1025cbb6:
    xi_st32(XI_PTR(unsigned char *, esi) + (48), (uint32_t)(eax));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x20u;
    t21 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    eax = t21;
E_1025cbc3:
    xi_st32(XI_PTR(unsigned char *, esi) + (60), (uint32_t)(0x400u));
    t22 = xi_divs(0x400u, eax * 2u);
    t23 = xi_mods(0x400u, eax * 2u);
    xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(eax * 2u));
    xi_st8(XI_PTR(unsigned char *, esi) + (64), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (56), (uint32_t)(t22));
    t24 = t22 * t22 * 0x24u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t24));
    *out_eax = t24;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t25 = Allocator_Generic(t24, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t26 = (*out_ecx);
    t27 = (*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
E_1025cbef:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x200000u));
    xi_st32(XI_PTR(unsigned char *, esi) + (68), (uint32_t)(eax));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t28 = Allocator_Generic(0x200000u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t28;
E_1025cbfc:
    t29 = xi_ld32(XI_PTR(unsigned char *, esi) + (56));
    xi_st32(XI_PTR(unsigned char *, esi) + (72), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, esi) + (76), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033cf38u));
    if ((int32_t)(t29 * t29) > 0)
    {
        ebp = (uint32_t)(uintptr_t)(t29) * (uint32_t)(uintptr_t)(t29);
E_1025cc1b:
        ecx = 0u;
        edi = 0u;
L_1025cc1d: ;
E_1025cc1d:
        xi_st16(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 8u), (uint16_t)(0u));
        t30 = xi_divs(edi, xi_ld32(XI_PTR(unsigned char *, esi) + (56)));
        t31 = xi_mods(edi, xi_ld32(XI_PTR(unsigned char *, esi) + (56)));
        xi_st32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, esi) + (68))), (uint32_t)(t31));
        t32 = xi_divs(edi, xi_ld32(XI_PTR(unsigned char *, esi) + (56)));
        t33 = xi_mods(edi, xi_ld32(XI_PTR(unsigned char *, esi) + (56)));
        xi_st32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 4u), (uint32_t)(t32));
        t34 = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
        xi_st32(XI_PTR(unsigned char *, ecx + t34 + 0x1cu), (uint32_t)(0xffffffffu));
        xi_st8(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, esi) + (68)) + 0x20u), (uint8_t)(0u));
        if ((int32_t)(edi + 1u) < (int32_t)ebp)
        {
            ecx = ecx + 0x24u;
            edi = edi + 1u;
            goto L_1025cc1d;
        }
        eax = t34;
    }
E_1025cc5c:
    t35 = xi_ld32(XI_PTR(unsigned char *, esi) + (60)) * xi_ld32(XI_PTR(unsigned char *, esi) + (60)) * 2u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    t36 = xi_ld32(XI_PTR(unsigned char *, esi) + (72));
    edi = t36;
    eax = 0xffffffffu;
    ecx = t35 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    ecx = t35 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    t37 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t37));
    *out_eax = t37;
    pnx_esp = pnx_sp0_src - 0x20u;
    t38 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t37) + (0))) + (64))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t37) + (0))), (uint32_t)(uintptr_t)(t37), 0u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))), 0u, 0u);
    eax = t38;
E_1025cc8c:
    if ((int32_t)eax >= 0)
    {
E_1025cc90:
        t39 = xi_ld32(XI_PTR(unsigned char *, esi) + (60)) * xi_ld32(XI_PTR(unsigned char *, esi) + (60)) * 2u;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        t40 = xi_ld32(pnx_sp0 + (-4));
        edi = t40;
        eax = 0xffffffffu;
        ecx = t39 >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = t39 & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        t41 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t41));
        pnx_esp = pnx_sp0_src - 0x20u;
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t41) + (0))) + (68))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t41) + (0))), (uint32_t)(uintptr_t)(t41), 0u);
    }
E_1025ccb8:
    t42 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(self + (8), (uint32_t)(esi));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = t42;
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    return (uint32_t)(uintptr_t)(self);
L_1025ccc7: ;
E_1025ccc7:
    t43 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(self + (8), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = t43;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
