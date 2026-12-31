/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101eac90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_album_OnKeyDown_101eac90.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "Mem_AllocDefault_1002c890.h"
#include "YkDiary_ctor_101cc9c0.h"
#include "menu_album_OnKeyDown_inner_step_101ea9b0.h"

uint32_t menu_album_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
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
    switch (pnx_entry)
    {
    case 0x101ea9e0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; goto E_101ea9e0;
    case 0x101ea9eeu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ea9ee;
    case 0x101ea9f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ea9f5;
    case 0x101ea9feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ea9fe;
    case 0x101eaa07u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101eaa07;
    case 0x101eaa10u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101eaa10;
    case 0x101eaa21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101eaa21;
    case 0x101eaa2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101eaa2f;
    case 0x101eaa31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101eaa31;
    case 0x101eaa36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101eaa36;
    case 0x101eaa48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101eaa48;
    case 0x101eaa51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101eaa51;
    case 0x101eaa5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101eaa5a;
    case 0x101eaa80u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; goto E_101eaa80;
    case 0x101eaa8bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; goto E_101eaa8b;
    case 0x101eaa92u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; goto E_101eaa92;
    case 0x101eaa9bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; goto E_101eaa9b;
    case 0x101eaaa3u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; goto E_101eaaa3;
    case 0x101eaaadu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; goto E_101eaaad;
    case 0x101eaab5u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; goto E_101eaab5;
    case 0x101eaabfu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; goto E_101eaabf;
    case 0x101eaac6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_101eaac6;
    case 0x101eaaf0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; goto E_101eaaf0;
    case 0x101eaafbu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; goto E_101eaafb;
    case 0x101eab02u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; goto E_101eab02;
    case 0x101eab0bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; goto E_101eab0b;
    case 0x101eab13u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; goto E_101eab13;
    case 0x101eab1du: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; goto E_101eab1d;
    case 0x101eab25u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; goto E_101eab25;
    case 0x101eab2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_101eab2c;
    case 0x101eab42u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; goto E_101eab42;
    case 0x101eab49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_101eab49;
    case 0x101eac99u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_esi = machine_esi; goto E_101eac99;
    case 0x101eac9cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_esi = machine_esi; goto E_101eac9c;
    case 0x101eac9fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; goto E_101eac9f;
    case 0x101eacb4u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; goto E_101eacb4;
    case 0x101eacc9u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; goto E_101eacc9;
    case 0x101eacdeu: eax = (*out_eax); ecx = (*out_ecx); in_esi = machine_esi; goto E_101eacde;
    default: break;
    }
E_101eac90:
    if ((uint32_t)(int16_t)xi_ld16(self + (20)) == 0u) goto L_101eacc9;
    eax = (uint32_t)(int16_t)xi_ld16(self + (20));
E_101eac99:
    if (eax == 1u) goto L_101eacb4;
    eax = eax - 1u;
E_101eac9c:
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_101eacde;
    }
E_101eac9f:
    t1 = arg_0x8;
    t2 = arg_0x4;
    arg_0x8 = (uint32_t)(t1);
    arg_0x4 = (uint32_t)(t2);
    edx = t2;
E_101eaaf0:
    if ((uint32_t)(int16_t)arg_0x4 - 1u > 5u)
    {
        eax = (uint32_t)(int16_t)arg_0x4 - 1u;
        goto L_101eab49;
    }
    eax = (uint32_t)(int16_t)arg_0x4 - 1u;
E_101eaafb:
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x101eab4cu + eax * 4u));
    switch (t3 - XI_RD)
    {
    case 0x101eab02u: goto L_101eab02;
    case 0x101eab13u: goto L_101eab13;
    case 0x101eab25u: goto L_101eab25;
    case 0x101eab42u: goto L_101eab42;
    default: XI_TRAP(0x101eaafbu, "switch");
    }
    return 0;
L_101ea9e0: ;
E_101ea9e0:
    if ((uint32_t)(int16_t)arg_0x4 - 1u > 4u)
    {
        eax = (uint32_t)(int16_t)arg_0x4 - 1u;
        goto L_101eaa5a;
    }
    eax = (uint32_t)(int16_t)arg_0x4 - 1u;
E_101ea9ee:
    t17 = xi_ld32(XI_PTR(unsigned char *, 0x101eaa60u + eax * 4u));
    switch (t17 - XI_RD)
    {
    case 0x101ea9f5u: goto L_101ea9f5;
    case 0x101eaa07u: goto L_101eaa07;
    case 0x101eaa51u: goto L_101eaa51;
    default: XI_TRAP(0x101ea9eeu, "switch");
    }
    return 0;
L_101ea9f5: ;
E_101ea9f5:
    if ((int16_t)xi_ld16(self + (26)) <= 0)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(self + (26));
        goto L_101eaa5a;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(self + (26));
E_101ea9fe:
    xi_st16(self + (26), (uint16_t)((uint16_t)(eax - 1u)));
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)(eax - 1u);
L_101eaa07: ;
E_101eaa07:
    if ((XI_GLOBAL(uint32_t, 0x10662f68u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10662f68u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10662f68u));
E_101eaa10:
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t20 = Mem_AllocDefault(0x3f4u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t21 = (*out_ecx);
        t22 = (*out_edx);
        if (t20 == 0u)
        {
            ecx = t21;
E_101eaa2f:
            eax = 0u;
        }
        else
        {
            eax = t20;
            edx = t22;
E_101eaa21:
            *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
            t23 = (YkDiary_ctor(eax, 0x1037d7a0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t24 = (*out_ecx);
            eax = t23;
            ecx = t24;
        }
E_101eaa31:
        XI_GLOBAL(uint32_t, 0x10662f68u) = (uint32_t)(eax);
;
    }
E_101eaa36:
    if ((int16_t)xi_ld16(self + (26)) >= (int32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (924)) - 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (924)) - 1u;
        edx = (uint32_t)(int16_t)xi_ld16(self + (26));
        goto L_101eaa5a;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (924)) - 1u;
    ecx = (ecx & 0xffff0000u) | xi_ld16(self + (26));
    edx = (uint32_t)(int16_t)xi_ld16(self + (26));
E_101eaa48:
    xi_st16(self + (26), (uint16_t)((uint16_t)(ecx + 1u)));
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_101eaa51: ;
E_101eaa51:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t18 = (uint32_t)(uintptr_t)((menu_album_OnKeyDown_inner_step((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
L_101eaa5a: ;
E_101eaa5a:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_101eaa80: ;
E_101eaa80:
    if ((uint32_t)(int16_t)arg_0x4 - 1u > 5u)
    {
        eax = (uint32_t)(int16_t)arg_0x4 - 1u;
        goto L_101eaac6;
    }
    eax = (uint32_t)(int16_t)arg_0x4 - 1u;
E_101eaa8b:
    t10 = xi_ld32(XI_PTR(unsigned char *, 0x101eaaccu + eax * 4u));
    switch (t10 - XI_RD)
    {
    case 0x101eaa92u: goto L_101eaa92;
    case 0x101eaaa3u: goto L_101eaaa3;
    case 0x101eaab5u: goto L_101eaab5;
    case 0x101eaabfu: goto L_101eaabf;
    default: XI_TRAP(0x101eaa8bu, "switch");
    }
    return 0;
L_101eaa92: ;
E_101eaa92:
    if ((int16_t)xi_ld16(self + (24)) <= 0)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(self + (24));
        goto L_101eaac6;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(self + (24));
E_101eaa9b:
    xi_st16(self + (24), (uint16_t)((uint16_t)(eax - 1u)));
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)(eax - 1u);
L_101eaaa3: ;
E_101eaaa3:
    if ((int16_t)xi_ld16(self + (26)) >= 5)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(self + (26));
        goto L_101eaac6;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(self + (26));
E_101eaaad:
    xi_st16(self + (26), (uint16_t)((uint16_t)(eax + 1u)));
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)(eax + 1u);
L_101eaab5: ;
E_101eaab5:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t13 = (uint32_t)(uintptr_t)((menu_album_OnKeyDown_inner_step((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t14 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t14;
    return t13;
L_101eaabf: ;
E_101eaabf:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t11 = (uint32_t)(uintptr_t)((menu_album_OnKeyDown_inner_step((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
L_101eaac6: ;
E_101eaac6:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_101eab02: ;
E_101eab02:
    if ((int16_t)xi_ld16(self + (22)) <= 0)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(self + (22));
        goto L_101eab49;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(self + (22));
E_101eab0b:
    xi_st16(self + (22), (uint16_t)((uint16_t)(eax - 1u)));
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)(eax - 1u);
L_101eab13: ;
E_101eab13:
    if ((int16_t)xi_ld16(self + (22)) >= 5)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(self + (22));
        goto L_101eab49;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(self + (22));
E_101eab1d:
    xi_st16(self + (22), (uint16_t)((uint16_t)(eax + 1u)));
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)(eax + 1u);
L_101eab25: ;
E_101eab25:
    if (xi_ld16(self + (22)) != 0u) goto L_101eab49;
E_101eab2c:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t6 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10381f80u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x10381f80u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t7;
    return t6;
L_101eab42: ;
E_101eab42:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t4 = (uint32_t)(uintptr_t)((menu_album_OnKeyDown_inner_step((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_101eab49: ;
E_101eab49:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_101eacb4: ;
E_101eacb4:
    t8 = arg_0x8;
    t9 = arg_0x4;
    arg_0x8 = (uint32_t)(t8);
    arg_0x4 = (uint32_t)(t9);
    edx = t9;
    goto L_101eaa80;
L_101eacc9: ;
E_101eacc9:
    t15 = arg_0x8;
    t16 = arg_0x4;
    arg_0x8 = (uint32_t)(t15);
    arg_0x4 = (uint32_t)(t16);
    edx = t16;
    goto L_101ea9e0;
L_101eacde: ;
E_101eacde:
    *out_esi = in_esi;
    return eax;
}
