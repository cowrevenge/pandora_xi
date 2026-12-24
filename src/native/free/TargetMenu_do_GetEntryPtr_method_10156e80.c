/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10156e80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_do_GetEntryPtr_method_10156e80.h"
#include "DmsgText_GetDwordEntry_wrapper_10257d40.h"
#include "DmsgText_GetEntryPtr_method_10257d60.h"
#include "KaBuffData_do_Assign_cstr_102588c0.h"
#include "TargetMenuSubB_wraps_Assign_cstr_102586d0.h"
#include "XiString_Assign_cstr_wrapper_b_10258a80.h"
#include "forward_to_XiString_Assign_cstr_stub_b_10258c40.h"

void TargetMenu_do_GetEntryPtr_method(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t cf;
    uint32_t eax;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        goto L_10156ea4;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
    if (eax == 2u) goto L_10156e9d;
    if (eax != 3u)
    {
        cf = eax < 3u;
        zf = eax == 3u;
        goto L_10156ea7;
    }
L_10156e9d: ;
    eax = 1u;
L_10156ead: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10156fb8u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10156eb4u: goto L_10156eb4;
    case 0x10156ed6u: goto L_10156ed6;
    case 0x10156efcu: goto L_10156efc;
    case 0x10156f5au: goto L_10156f5a;
    default: XI_TRAP(0x10156eadu, "switch");
    }
    return;
L_10156ea4: ;
    cf = eax < 3u;
    zf = eax == 3u;
L_10156ea7: ;
    if (!cf && !zf) goto L_10156fb2;
    goto L_10156ead;
L_10156eb4: ;
    *out_eax = arg2;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t26 = (DmsgText_GetEntryPtr_method(arg2, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t27 = (*out_edx);
    *out_edx = t27;
    forward_to_XiString_Assign_cstr_stub_b(XI_CAST(unsigned char *, arg1), t26, arg1, edx, (pnx_esp - 0x8u), t26, &pnx_callee_ecx);
    t28 = (*out_edx);
    *out_edx = t28;
    return;
L_10156ed6: ;
    *out_eax = eax;
    *out_edx = arg2;
    pnx_esp = pnx_sp0_src - 0xcu;
    t23 = (DmsgText_GetEntryPtr_method(arg2, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t24 = (*out_edx);
    *out_edx = t24;
    pnx_esp = pnx_sp0_src - 0x10u;
    (KaBuffData_do_Assign_cstr(XI_CAST(unsigned char *, arg1), 3u, t23, 0xffffffffu, edx, (pnx_esp - 0x10u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t25 = (*out_edx);
    *out_edx = t25;
    return;
L_10156efc: ;
    if (arg3 != 0u) goto L_10156f35;
    *out_eax = arg3;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t13 = (DmsgText_GetEntryPtr_method(arg2, 1u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_edx);
    *out_edx = t14;
    pnx_esp = pnx_sp0_src - 0xcu;
    t15 = (DmsgText_GetDwordEntry_wrapper(arg2, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = (*out_edx);
    *out_edx = t16;
    pnx_esp = pnx_sp0_src - 0x10u;
    (TargetMenuSubB_wraps_Assign_cstr(arg1, 0u, t15, t13, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t17 = (*out_edx);
    *out_edx = t17;
    return;
L_10156f35: ;
    *out_eax = arg3;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t18 = (DmsgText_GetEntryPtr_method(arg2, 3u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t19 = (*out_edx);
    *out_edx = t19;
    pnx_esp = pnx_sp0_src - 0xcu;
    t20 = (DmsgText_GetDwordEntry_wrapper(arg2, 2u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t21 = (*out_edx);
    *out_edx = t21;
    pnx_esp = pnx_sp0_src - 0x10u;
    (TargetMenuSubB_wraps_Assign_cstr(arg1, 0u, t20, t18, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t22 = (*out_edx);
    *out_edx = t22;
    return;
L_10156f5a: ;
    if (arg3 != 0u)
    {
        *out_eax = arg3;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t6 = (DmsgText_GetEntryPtr_method(arg2, 5u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t7 = (*out_edx);
        *out_edx = t7;
        pnx_esp = pnx_sp0_src - 0xcu;
        t8 = (DmsgText_GetDwordEntry_wrapper(arg2, 4u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
        loc_10 = t6;
        loc_14 = t8;
        loc_18 = 3u;
    }
    else
    {
        *out_eax = arg3;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t2 = (DmsgText_GetEntryPtr_method(arg2, 2u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t3 = (*out_edx);
        *out_edx = t3;
        pnx_esp = pnx_sp0_src - 0xcu;
        t4 = (DmsgText_GetDwordEntry_wrapper(arg2, 1u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
        loc_10 = t2;
        loc_14 = t4;
        loc_18 = 0u;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t10 = (DmsgText_GetDwordEntry_wrapper(arg2, loc_18, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = (*out_edx);
    *out_edx = t11;
    pnx_esp = pnx_sp0_src - 0x14u;
    (XiString_Assign_cstr_wrapper_b(XI_CAST(unsigned char *, arg1), 3u, 0u, t10, loc_14, loc_10, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_edx);
    edx = t12;
L_10156fb2: ;
    *out_edx = edx;
    return;
}
