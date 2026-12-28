/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10222960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SortConfirmMenu_create_ability_lists_10222960.h"
#include "KaMenuAbilitySel_ctor_102254d0.h"
#include "MenuPanels_ConstructFillMinus1_10223e60.h"
#include "MenuPanels_ConstructFromScene_102238e0.h"
#include "MenuPanels_ConstructZeroFields_10226550.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "aix_dat_filename_10223bb0.h"
#include "eix_dat_filename_10226080.h"
#include "moix_dat_filename_10226c80.h"

uint32_t SortConfirmMenu_create_ability_lists(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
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
    uint32_t t44;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x18u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        ecx = t2;
        edx = t3;
        XI_GLOBAL(uint32_t, 0x10667144u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t1;
        edx = t3;
        esi = t1;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033c068u));
        XI_GLOBAL(uint32_t, 0x10667144u) = (uint32_t)(esi);
;
        ecx = t4;
        edx = t5;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t6 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0xd4u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 == 0u)
    {
        ecx = t7;
        edx = t8;
        XI_GLOBAL(uint32_t, 0x10667148u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t6;
        edx = t8;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t9 = (MenuPanels_ConstructFillMinus1(eax, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10667148u) = (uint32_t)(t9);
;
        ecx = t10;
        edx = t11;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t12 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x1764u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 == 0u)
    {
        ecx = t13;
        edx = t14;
        XI_GLOBAL(uint32_t, 0x10667150u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t12;
        edx = t14;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t15 = aix_dat_filename(XI_CAST(unsigned char *, eax), edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10667150u) = (uint32_t)(t15);
;
        ecx = t16;
        edx = t17;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t18 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x38u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (t18 == 0u)
    {
        ecx = t19;
        edx = t20;
        XI_GLOBAL(uint32_t, 0x10667154u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t18;
        edx = t20;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t21 = MenuPanels_ConstructFromScene(XI_CAST(unsigned char *, eax), edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t22 = (*out_ecx);
        t23 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10667154u) = (uint32_t)(t21);
;
        ecx = t22;
        edx = t23;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t24 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x100u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if (t24 == 0u)
    {
        ecx = t25;
        edx = t26;
        XI_GLOBAL(uint32_t, 0x1066715cu) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t24;
        edx = t26;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t27 = eix_dat_filename(XI_CAST(unsigned char *, eax), (pnx_esp - 0x4u));
        t28 = (*out_ecx);
        t29 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1066715cu) = (uint32_t)(t27);
;
        ecx = t28;
        edx = t29;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t30 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x74u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if (t30 == 0u)
    {
        ecx = t31;
        edx = t32;
        XI_GLOBAL(uint32_t, 0x10667164u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t30;
        edx = t32;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t33 = (KaMenuAbilitySel_ctor(eax, edx, (pnx_esp - 0x4u), &pnx_callee_eax), pnx_callee_eax);
        t34 = (*out_ecx);
        t35 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10667164u) = (uint32_t)(t33);
;
        ecx = t34;
        edx = t35;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t36 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x80u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    if (t36 == 0u)
    {
        ecx = t37;
        edx = t38;
        XI_GLOBAL(uint32_t, 0x10667160u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t36;
        edx = t38;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t39 = moix_dat_filename(XI_CAST(unsigned char *, eax), (pnx_esp - 0x4u));
        t40 = (*out_ecx);
        t41 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10667160u) = (uint32_t)(t39);
;
        ecx = t40;
        edx = t41;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t42 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x6cu, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t43 = (*out_edx);
    if (t42 == 0u)
    {
        eax = t42;
        goto L_10222a92;
    }
    eax = t42;
    edx = t43;
    pnx_esp = pnx_sp0_src - 0x0u;
    t44 = (MenuPanels_ConstructZeroFields(eax, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    XI_GLOBAL(uint32_t, 0x10667170u) = (uint32_t)(t44);
;
    return (uint32_t)(eax);
L_10222a92: ;
    XI_GLOBAL(uint32_t, 0x10667170u) = (uint32_t)(0u);
;
    return (uint32_t)(eax);
}
