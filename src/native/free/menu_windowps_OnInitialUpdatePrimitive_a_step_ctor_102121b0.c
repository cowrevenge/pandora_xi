/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102121b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_102121b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "XiTextInputContext_ctor_101c5be0.h"
#include "menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_inner_step_10211e30.h"
#include "menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step_10216c20.h"

uint32_t menu_windowps_OnInitialUpdatePrimitive_a_step_ctor(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1021220eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1021220e;
    case 0x1021222bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1021222b;
    case 0x1021222du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1021222d;
    case 0x1021223cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1021223c;
    case 0x1021224cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1021224c;
    case 0x10212269u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212269;
    case 0x1021226bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1021226b;
    case 0x1021227cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1021227c;
    case 0x1021228au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1021228a;
    case 0x1021229au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1021229a;
    case 0x102122b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102122b7;
    case 0x102122b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102122b9;
    case 0x102122cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102122ca;
    case 0x102122dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102122db;
    case 0x10212318u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212318;
    case 0x10212342u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10212342;
    case 0x1021234cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1021234c;
    case 0x1021234eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1021234e;
    default: break;
    }

    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); pnx_callee_ebx = (*out_ebx); t1 = (menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((uint32_t)(uintptr_t)(self) + 0x17cu, (uint32_t)(uintptr_t)(self) + 0x17cu, &pnx_callee_eax, &pnx_callee_ebx), pnx_callee_eax); }
    t2 = (*out_edx);
    *out_edx = t2;
    { pnx_callee_eax = (*out_eax); pnx_callee_ebx = (*out_ebx); t3 = (menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((uint32_t)(uintptr_t)(self) + 0x18au, (uint32_t)(uintptr_t)(self) + 0x18au, &pnx_callee_eax, &pnx_callee_ebx), pnx_callee_eax); }
    t4 = (*out_edx);
    *out_edx = t4;
    { pnx_callee_eax = (*out_eax); pnx_callee_ebx = (*out_ebx); t5 = (menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((uint32_t)(uintptr_t)(self) + 0x198u, (uint32_t)(uintptr_t)(self) + 0x198u, &pnx_callee_eax, &pnx_callee_ebx), pnx_callee_eax); }
    t6 = (*out_edx);
    *out_edx = t6;
    { pnx_callee_eax = (*out_eax); pnx_callee_ebx = (*out_ebx); t7 = (menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((uint32_t)(uintptr_t)(self) + 0x1a6u, (uint32_t)(uintptr_t)(self) + 0x1a6u, &pnx_callee_eax, &pnx_callee_ebx), pnx_callee_eax); }
    t8 = (*out_edx);
    *out_edx = t8;
    { pnx_callee_eax = (*out_eax); pnx_callee_ebx = (*out_ebx); (menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((uint32_t)(uintptr_t)(self) + 0x1b4u, (uint32_t)(uintptr_t)(self) + 0x1b4u, &pnx_callee_eax, &pnx_callee_ebx), pnx_callee_eax); }
    t9 = (*out_edx);
    t10 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x1033bcecu));
    t11 = xi_ld32(XI_PTR(unsigned char *, t10 + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(t11));
    *out_eax = t10;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = t9; t12 = Allocator_Generic(0x20u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 == 0u)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
    E_1021222b: ;
        edi = 0u;
    }
    else
    {
        eax = t12;
        edx = t14;
        edi = t12;
    E_1021220e: ;
        *out_eax = eax;
        *out_edx = edx;
        t15 = menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_inner_step(XI_CAST(unsigned char *, edi + 4u), 0x94u, (pnx_sp0_src - 0x14u));
        t16 = (*out_edx);
        *out_edx = t16;
        { pnx_callee_eax = (*out_eax); pnx_callee_ebx = (*out_ebx); t17 = (menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step(edi + 0x10u, edi + 0x10u, &pnx_callee_eax, &pnx_callee_ebx), pnx_callee_eax); }
        t18 = (*out_ecx);
        t19 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(0x1033bce0u));
        eax = t17;
        ecx = t18;
        edx = t19;
    }
    E_1021222d: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(edi));
    arg_0x4 = 0x1fu;
    ebp = (uint32_t)(uintptr_t)(self) + 0x10u;
L_1021223c: ;
    E_1021223c: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t20 = Allocator_Generic(0x2cu, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (t20 == 0u)
    {
        ecx = t21;
        edx = t22;
    E_10212269: ;
        edi = 0u;
    }
    else
    {
        eax = t20;
        edx = t22;
        edi = t20;
    E_1021224c: ;
        *out_eax = eax;
        *out_edx = edx;
        t23 = menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_inner_step(XI_CAST(unsigned char *, edi + 4u), 0x400u, (pnx_sp0_src - 0x18u));
        t24 = (*out_edx);
        *out_edx = t24;
        { pnx_callee_eax = (*out_eax); pnx_callee_ebx = (*out_ebx); (menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step(edi + 0x10u, edi + 0x10u, &pnx_callee_eax, &pnx_callee_ebx), pnx_callee_eax); }
        t25 = (*out_ecx);
        t26 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(0x1033bcd4u));
        ecx = t25;
        edx = t26;
    }
    E_1021226b: ;
    t27 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, ebp), (uint32_t)(edi));
    arg_0x4 = t27 - 1u;
    if (t27 != 1u)
    {
        eax = t27 - 1u;
        ebp = ebp + 4u;
        goto L_1021223c;
    }
    eax = t27 - 1u;
    E_1021227c: ;
    arg_0x4 = 0x1fu;
    ebp = (uint32_t)(uintptr_t)(self) + 0x8cu;
L_1021228a: ;
    E_1021228a: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t28 = Allocator_Generic(0x2cu, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
    t29 = (*out_ecx);
    t30 = (*out_edx);
    if (t28 == 0u)
    {
        ecx = t29;
        edx = t30;
    E_102122b7: ;
        edi = 0u;
    }
    else
    {
        eax = t28;
        edx = t30;
        edi = t28;
    E_1021229a: ;
        *out_eax = eax;
        *out_edx = edx;
        t31 = menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_inner_step(XI_CAST(unsigned char *, edi + 4u), 0xfa0u, (pnx_sp0_src - 0x18u));
        t32 = (*out_edx);
        *out_edx = t32;
        { pnx_callee_eax = (*out_eax); pnx_callee_ebx = (*out_ebx); (menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step(edi + 0x10u, edi + 0x10u, &pnx_callee_eax, &pnx_callee_ebx), pnx_callee_eax); }
        t33 = (*out_ecx);
        t34 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(0x1033bcd4u));
        ecx = t33;
        edx = t34;
    }
    E_102122b9: ;
    t35 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, ebp), (uint32_t)(edi));
    arg_0x4 = t35 - 1u;
    if (t35 != 1u)
    {
        eax = t35 - 1u;
        ebp = ebp + 4u;
        goto L_1021228a;
    }
    eax = t35 - 1u;
    E_102122ca: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t36 = Allocator_Generic(0x38u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
    t37 = (*out_edx);
    if (t36 == 0u)
    {
        edx = t37;
    E_1021234c: ;
        edi = 0u;
    }
    else
    {
        eax = t36;
        edx = t37;
        edi = t36;
    E_102122db: ;
        *out_eax = eax;
        *out_edx = edx;
        t38 = menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_inner_step(XI_CAST(unsigned char *, edi + 4u), 0x80u, (pnx_sp0_src - 0x14u));
        t39 = (*out_edx);
        *out_edx = t39;
        { pnx_callee_eax = (*out_eax); pnx_callee_ebx = (*out_ebx); t40 = (menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step(edi + 0x10u, edi + 0x10u, &pnx_callee_eax, &pnx_callee_ebx), pnx_callee_eax); }
        t41 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(0x1033bcc8u));
        *out_edx = t41;
        { pnx_callee_eax = (*out_eax); pnx_callee_ebx = (*out_ebx); t42 = (menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step(edi + 0x28u, edi + 0x28u, &pnx_callee_eax, &pnx_callee_ebx), pnx_callee_eax); }
        t43 = (*out_ecx);
        t44 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(0x1033bcbcu));
        xi_st8(XI_PTR(unsigned char *, edi + 0x20u), (uint8_t)(0u));
        { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = t44; t45 = Allocator_Generic(0x6b4u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
        t46 = (*out_edx);
        if (t45 == 0u)
        {
            edx = t46;
    E_10212342: ;
            xi_st8(XI_PTR(unsigned char *, edi + 0x36u), (uint8_t)(0u));
            xi_st32(XI_PTR(unsigned char *, edi + 0x24u), (uint32_t)(0u));
        }
        else
        {
            eax = t45;
            edx = t46;
    E_10212318: ;
            *out_eax = eax;
            *out_edx = edx;
            t47 = XiTextInputContext_ctor(XI_CAST(unsigned char *, eax), 0x102132d0u, 0x103d3c84u, 0xc0u, 0x3cu, 0x8cu, 8u, 0x20u, (uint32_t)(uintptr_t)(self), 0u, (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx);
            t48 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, edi + 0x24u), (uint32_t)(t47));
            xi_st8(XI_PTR(unsigned char *, edi + 0x36u), (uint8_t)(0u));
            edx = t48;
        }
    }
    E_1021234e: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x108u), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10cu), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15eu), (uint16_t)(0x1f4u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x160u), (uint16_t)(0xc8u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x162u), (uint16_t)(0x14u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u), (uint16_t)(0x3cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x166u), (uint16_t)(8u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x168u), (uint16_t)(0x1cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16au), (uint16_t)(0xau));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16cu), (uint16_t)(0x14u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15au), (uint16_t)(0xau));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16eu), (uint16_t)(0x14u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u), (uint16_t)(0x14u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x172u), (uint16_t)(0xau));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x174u), (uint16_t)(0xau));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x176u), (uint16_t)(0xfu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x110u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x114u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x124u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x130u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x134u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x144u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150u), (uint32_t)(0u));
    *out_eax = 0xau;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t49 = Allocator_Generic(0x20u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x140u), (uint32_t)(t49));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c2u), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c3u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c4u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c5u), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(uintptr_t)(self);
}
