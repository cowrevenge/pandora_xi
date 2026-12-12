/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10222960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SortConfirmMenu_create_ability_lists_10222960.h"
#include "MenuPanels_ConstructFromScene_102238e0.h"
#include "NetCellFont_ClearWords_10126320.h"

void SortConfirmMenu_create_ability_lists(unsigned char *self, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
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
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10311bfbu)(0x18u, in_edi, in_esi);
    t2 = in_ecx;
    t3 = machine_edx;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
        t4 = in_ecx;
        t5 = machine_edx;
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
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t6 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10311bfbu)(0xd4u, in_edi, in_esi);
    t7 = in_ecx;
    t8 = machine_edx;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t9 = ((uint32_t (*)(void))(uintptr_t)0x10223e60u)();
        t10 = in_ecx;
        t11 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10667148u) = (uint32_t)(t9);
;
        ecx = t10;
        edx = t11;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t12 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10311bfbu)(0x1764u, in_edi, in_esi);
    t13 = in_ecx;
    t14 = machine_edx;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t15 = ((uint32_t (*)(void))(uintptr_t)0x10223bb0u)();
        t16 = in_ecx;
        t17 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10667150u) = (uint32_t)(t15);
;
        ecx = t16;
        edx = t17;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t18 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10311bfbu)(0x38u, in_edi, in_esi);
    t19 = in_ecx;
    t20 = machine_edx;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t21 = MenuPanels_ConstructFromScene(XI_CAST(unsigned char *, eax), eax, eax, edx, edx, &pnx_callee_edx);
        t22 = in_ecx;
        t23 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10667154u) = (uint32_t)(t21);
;
        ecx = t22;
        edx = t23;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t24 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10311bfbu)(0x100u, in_edi, in_esi);
    t25 = in_ecx;
    t26 = machine_edx;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t27 = ((uint32_t (*)(void))(uintptr_t)0x10226080u)();
        t28 = in_ecx;
        t29 = machine_edx;
        XI_GLOBAL(uint32_t, 0x1066715cu) = (uint32_t)(t27);
;
        ecx = t28;
        edx = t29;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t30 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10311bfbu)(0x74u, in_edi, in_esi);
    t31 = in_ecx;
    t32 = machine_edx;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t33 = ((uint32_t (*)(void))(uintptr_t)0x102254d0u)();
        t34 = in_ecx;
        t35 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10667164u) = (uint32_t)(t33);
;
        ecx = t34;
        edx = t35;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t36 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10311bfbu)(0x80u, in_edi, in_esi);
    t37 = in_ecx;
    t38 = machine_edx;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t39 = ((uint32_t (*)(void))(uintptr_t)0x10226c80u)();
        t40 = in_ecx;
        t41 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10667160u) = (uint32_t)(t39);
;
        ecx = t40;
        edx = t41;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t42 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10311bfbu)(0x6cu, in_edi, in_esi);
    t43 = machine_edx;
    if (t42 == 0u)
    {
        eax = t42;
        goto L_10222a92;
    }
    eax = t42;
    edx = t43;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t44 = ((uint32_t (*)(void))(uintptr_t)0x10226550u)();
    XI_GLOBAL(uint32_t, 0x10667170u) = (uint32_t)(t44);
;
    return;
L_10222a92: ;
    XI_GLOBAL(uint32_t, 0x10667170u) = (uint32_t)(0u);
;
    return;
}
