/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014ec40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwOkMenuSubC_OnKeyDown_1014ec40.h"
#include "item_bag_window_open_101dae10.h"
#include "item_bag_window_open_by_container_101daf70.h"

uint32_t CIwOkMenuSubC_OnKeyDown(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t eax;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1014ec4cu: eax = machine_eax; in_edx = (*out_edx); goto E_1014ec4c;
    case 0x1014ec5bu: in_edx = (*out_edx); goto E_1014ec5b;
    case 0x1014ec62u: eax = machine_eax; in_edx = (*out_edx); goto E_1014ec62;
    case 0x1014ec73u: eax = machine_eax; edx = (*out_edx); goto E_1014ec73;
    case 0x1014ec79u: in_edx = (*out_edx); goto E_1014ec79;
    case 0x1014ec8bu: eax = machine_eax; edx = (*out_edx); goto E_1014ec8b;
    case 0x1014ec91u: edx = (*out_edx); goto E_1014ec91;
    case 0x1014eca6u: eax = machine_eax; edx = (*out_edx); goto E_1014eca6;
    case 0x1014ecacu: in_edx = (*out_edx); goto E_1014ecac;
    case 0x1014ecb7u: eax = machine_eax; edx = (*out_edx); goto E_1014ecb7;
    case 0x1014ecbdu: in_edx = (*out_edx); goto E_1014ecbd;
    case 0x1014ecc8u: eax = machine_eax; edx = (*out_edx); goto E_1014ecc8;
    case 0x1014ecceu: in_edx = (*out_edx); goto E_1014ecce;
    case 0x1014ecd9u: eax = machine_eax; edx = (*out_edx); goto E_1014ecd9;
    case 0x1014ecdfu: in_edx = (*out_edx); goto E_1014ecdf;
    case 0x1014eceau: eax = machine_eax; edx = (*out_edx); goto E_1014ecea;
    case 0x1014ecf0u: in_edx = (*out_edx); goto E_1014ecf0;
    case 0x1014ecfbu: eax = machine_eax; edx = (*out_edx); goto E_1014ecfb;
    case 0x1014ed01u: in_edx = (*out_edx); goto E_1014ed01;
    case 0x1014ed0cu: eax = machine_eax; edx = (*out_edx); goto E_1014ed0c;
    case 0x1014ed12u: in_edx = (*out_edx); goto E_1014ed12;
    case 0x1014ed1du: eax = machine_eax; edx = (*out_edx); goto E_1014ed1d;
    case 0x1014ed23u: in_edx = (*out_edx); goto E_1014ed23;
    case 0x1014ed2eu: eax = machine_eax; edx = (*out_edx); goto E_1014ed2e;
    case 0x1014ed34u: in_edx = (*out_edx); goto E_1014ed34;
    case 0x1014ed3fu: eax = machine_eax; edx = (*out_edx); goto E_1014ed3f;
    case 0x1014ed45u: in_edx = (*out_edx); goto E_1014ed45;
    case 0x1014ed50u: eax = machine_eax; edx = (*out_edx); goto E_1014ed50;
    case 0x1014ed56u: in_edx = (*out_edx); goto E_1014ed56;
    case 0x1014ed61u: eax = machine_eax; edx = (*out_edx); goto E_1014ed61;
    case 0x1014ed67u: eax = machine_eax; in_edx = (*out_edx); goto E_1014ed67;
    case 0x1014ed78u: eax = machine_eax; edx = (*out_edx); goto E_1014ed78;
    case 0x1014ed7bu: eax = machine_eax; edx = (*out_edx); goto E_1014ed7b;
    default: break;
    }
E_1014ec40:
    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1014ed7b;
    }
E_1014ec4c:
    if ((uint32_t)(int16_t)arg2 - 1u > 0xeu)
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        edx = in_edx;
        goto L_1014ed7b;
    }
E_1014ec5b:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1014ed80u + (uint32_t)(int16_t)arg2 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x1014ec62u: goto L_1014ec62;
    case 0x1014ec79u: goto L_1014ec79;
    case 0x1014ec91u: goto L_1014ec91;
    case 0x1014ecacu: goto L_1014ecac;
    case 0x1014ecbdu: goto L_1014ecbd;
    case 0x1014ecceu: goto L_1014ecce;
    case 0x1014ecdfu: goto L_1014ecdf;
    case 0x1014ecf0u: goto L_1014ecf0;
    case 0x1014ed01u: goto L_1014ed01;
    case 0x1014ed12u: goto L_1014ed12;
    case 0x1014ed23u: goto L_1014ed23;
    case 0x1014ed34u: goto L_1014ed34;
    case 0x1014ed45u: goto L_1014ed45;
    case 0x1014ed56u: goto L_1014ed56;
    case 0x1014ed67u: goto L_1014ed67;
    default: XI_TRAP(0x1014ec5bu, "switch");
    }
    return 0;
L_1014ec62: ;
E_1014ec62:
    t32 = (XI_GLOBAL(uint32_t, 0x10663760u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    t33 = item_bag_window_open(0u, 0u, t32, 1u, 0u, in_af, in_cf, in_df, t32, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
E_1014ec73:
    *out_edx = edx;
    return eax;
L_1014ec79: ;
E_1014ec79:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    t30 = item_bag_window_open(0u, 0u, (XI_GLOBAL(uint32_t, 0x10663768u)), 2u, 0u, in_af, in_cf, in_df, (uint32_t)(int16_t)arg2 - 1u, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
E_1014ec8b:
    *out_edx = edx;
    return eax;
L_1014ec91: ;
E_1014ec91:
    t27 = (XI_GLOBAL(uint32_t, 0x10663764u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    t28 = item_bag_window_open(0u, 0u, t27, 4u, 0x101dadd0u, in_af, in_cf, in_df, (uint32_t)(int16_t)arg2 - 1u, in_ebp, in_ebx, in_edi, t27, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
E_1014eca6:
    *out_edx = edx;
    return eax;
L_1014ecac: ;
E_1014ecac:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    t25 = item_bag_window_open_by_container(5u, 1u, 0u, in_df, (uint32_t)(int16_t)arg2 - 1u, in_ebp, in_ebx, in_edi, in_edx, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
E_1014ecb7:
    *out_edx = edx;
    return eax;
L_1014ecbd: ;
E_1014ecbd:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    t23 = item_bag_window_open_by_container(6u, 0u, 0u, in_df, (uint32_t)(int16_t)arg2 - 1u, in_ebp, in_ebx, in_edi, in_edx, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
E_1014ecc8:
    *out_edx = edx;
    return eax;
L_1014ecce: ;
E_1014ecce:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    t21 = item_bag_window_open_by_container(7u, 0u, 0u, in_df, (uint32_t)(int16_t)arg2 - 1u, in_ebp, in_ebx, in_edi, in_edx, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
E_1014ecd9:
    *out_edx = edx;
    return eax;
L_1014ecdf: ;
E_1014ecdf:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    t19 = item_bag_window_open_by_container(8u, 0u, 0u, in_df, (uint32_t)(int16_t)arg2 - 1u, in_ebp, in_ebx, in_edi, in_edx, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_1014ecea:
    *out_edx = edx;
    return eax;
L_1014ecf0: ;
E_1014ecf0:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    t17 = item_bag_window_open_by_container(0xau, 0u, 0u, in_df, (uint32_t)(int16_t)arg2 - 1u, in_ebp, in_ebx, in_edi, in_edx, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_1014ecfb:
    *out_edx = edx;
    return eax;
L_1014ed01: ;
E_1014ed01:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    t15 = item_bag_window_open_by_container(0xbu, 0u, 0u, in_df, (uint32_t)(int16_t)arg2 - 1u, in_ebp, in_ebx, in_edi, in_edx, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_1014ed0c:
    *out_edx = edx;
    return eax;
L_1014ed12: ;
E_1014ed12:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    t13 = item_bag_window_open_by_container(0xcu, 0u, 0u, in_df, (uint32_t)(int16_t)arg2 - 1u, in_ebp, in_ebx, in_edi, in_edx, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_1014ed1d:
    *out_edx = edx;
    return eax;
L_1014ed23: ;
E_1014ed23:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    t11 = item_bag_window_open_by_container(0xdu, 0u, 0u, in_df, (uint32_t)(int16_t)arg2 - 1u, in_ebp, in_ebx, in_edi, in_edx, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_1014ed2e:
    *out_edx = edx;
    return eax;
L_1014ed34: ;
E_1014ed34:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    t9 = item_bag_window_open_by_container(0xeu, 0u, 0u, in_df, (uint32_t)(int16_t)arg2 - 1u, in_ebp, in_ebx, in_edi, in_edx, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_1014ed3f:
    *out_edx = edx;
    return eax;
L_1014ed45: ;
E_1014ed45:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    t7 = item_bag_window_open_by_container(0xfu, 0u, 0u, in_df, (uint32_t)(int16_t)arg2 - 1u, in_ebp, in_ebx, in_edi, in_edx, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_1014ed50:
    *out_edx = edx;
    return eax;
L_1014ed56: ;
E_1014ed56:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    t5 = item_bag_window_open_by_container(0x10u, 0u, 0u, in_df, (uint32_t)(int16_t)arg2 - 1u, in_ebp, in_ebx, in_edi, in_edx, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_1014ed61:
    *out_edx = edx;
    return eax;
L_1014ed67: ;
E_1014ed67:
    t2 = (XI_GLOBAL(uint32_t, 0x10663778u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    t3 = item_bag_window_open(0u, 0u, t2, 9u, 0u, in_af, in_cf, in_df, t2, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_1014ed78:
L_1014ed7b: ;
E_1014ed7b:
    *out_edx = edx;
    return eax;
}
