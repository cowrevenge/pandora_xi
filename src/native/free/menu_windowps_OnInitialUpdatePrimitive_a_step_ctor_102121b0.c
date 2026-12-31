/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102121b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_102121b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "XiTextInputContext_ctor_101c5be0.h"
#include "menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_inner_step_10211e30.h"
#include "menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step_10216c20.h"

uint32_t menu_windowps_OnInitialUpdatePrimitive_a_step_ctor(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;

    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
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
    ;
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
E_102121b0:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t1 = (uint32_t)(uintptr_t)((menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x17cu), (uint32_t)(((uint32_t)(uintptr_t)(self)) + 0x17cu), &pnx_callee_eax, &pnx_callee_ebx), 0u));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18au), (uint32_t)(((uint32_t)(uintptr_t)(self)) + 0x18au), &pnx_callee_eax, &pnx_callee_ebx), 0u));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)((menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x198u), (uint32_t)(((uint32_t)(uintptr_t)(self)) + 0x198u), &pnx_callee_eax, &pnx_callee_ebx), 0u));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (uint32_t)(uintptr_t)((menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1a6u), (uint32_t)(((uint32_t)(uintptr_t)(self)) + 0x1a6u), &pnx_callee_eax, &pnx_callee_ebx), 0u));
    t8 = (*out_edx);
    *out_edx = t8;
    *out_eax = (uint32_t)(uintptr_t)((menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1b4u), (uint32_t)(((uint32_t)(uintptr_t)(self)) + 0x1b4u), &pnx_callee_eax, &pnx_callee_ebx), 0u));
    t9 = (*out_edx);
    t10 = arg_0x4;
    xi_st32(self + (0), (uint32_t)(0x1033bcecu));
    t11 = xi_ld32(XI_PTR(unsigned char *, t10) + (8));
    xi_st32(self + (8), (uint32_t)(t11));
    *out_eax = t10;
    pnx_esp = pnx_sp0_src - 0x4u;
    t12 = Allocator_Generic(0x20u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 == 0u)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
E_1021222b:
        edi = 0u;
    }
    else
    {
        eax = t12;
        edx = t14;
        edi = t12;
E_1021220e:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t15 = menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_inner_step(XI_CAST(unsigned char *, edi + 4u), 0x94u, (pnx_esp - 0x8u));
        t16 = (*out_edx);
        *out_edx = t16;
        t17 = (menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step(edi + 0x10u, (uint32_t)(edi + 0x10u), &pnx_callee_eax, &pnx_callee_ebx), 0u);
        t18 = (*out_ecx);
        t19 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0x1033bce0u));
        eax = t17;
        ecx = t18;
        edx = t19;
    }
E_1021222d:
    xi_st32(self + (12), (uint32_t)(edi));
    arg_0x4 = (uint32_t)(0x1fu);
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u);
L_1021223c: ;
E_1021223c:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t20 = Allocator_Generic(0x2cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (t20 == 0u)
    {
        ecx = t21;
        edx = t22;
E_10212269:
        edi = 0u;
    }
    else
    {
        eax = t20;
        edx = t22;
        edi = t20;
E_1021224c:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t23 = menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_inner_step(XI_CAST(unsigned char *, edi + 4u), 0x400u, (pnx_esp - 0x8u));
        t24 = (*out_edx);
        *out_edx = t24;
        *out_eax = (menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step(edi + 0x10u, (uint32_t)(edi + 0x10u), &pnx_callee_eax, &pnx_callee_ebx), 0u);
        t25 = (*out_ecx);
        t26 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0x1033bcd4u));
        ecx = t25;
        edx = t26;
    }
E_1021226b:
    t27 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(edi));
    arg_0x4 = (uint32_t)(t27 - 1u);
    if (t27 != 1u)
    {
        eax = t27 - 1u;
        ebp = ebp + 4u;
        goto L_1021223c;
    }
    eax = t27 - 1u;
E_1021227c:
    arg_0x4 = (uint32_t)(0x1fu);
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8cu);
L_1021228a: ;
E_1021228a:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t28 = Allocator_Generic(0x2cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    if (t28 == 0u)
    {
        ecx = t29;
        edx = t30;
E_102122b7:
        edi = 0u;
    }
    else
    {
        eax = t28;
        edx = t30;
        edi = t28;
E_1021229a:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t31 = menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_inner_step(XI_CAST(unsigned char *, edi + 4u), 0xfa0u, (pnx_esp - 0x8u));
        t32 = (*out_edx);
        *out_edx = t32;
        *out_eax = (menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step(edi + 0x10u, (uint32_t)(edi + 0x10u), &pnx_callee_eax, &pnx_callee_ebx), 0u);
        t33 = (*out_ecx);
        t34 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0x1033bcd4u));
        ecx = t33;
        edx = t34;
    }
E_102122b9:
    t35 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(edi));
    arg_0x4 = (uint32_t)(t35 - 1u);
    if (t35 != 1u)
    {
        eax = t35 - 1u;
        ebp = ebp + 4u;
        goto L_1021228a;
    }
    eax = t35 - 1u;
E_102122ca:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t36 = Allocator_Generic(0x38u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t37 = (*out_edx);
    if (t36 == 0u)
    {
        edx = t37;
E_1021234c:
        edi = 0u;
    }
    else
    {
        eax = t36;
        edx = t37;
        edi = t36;
E_102122db:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t38 = menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_inner_step(XI_CAST(unsigned char *, edi + 4u), 0x80u, (pnx_esp - 0x8u));
        t39 = (*out_edx);
        *out_edx = t39;
        t40 = (menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step(edi + 0x10u, (uint32_t)(edi + 0x10u), &pnx_callee_eax, &pnx_callee_ebx), 0u);
        t41 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0x1033bcc8u));
        *out_edx = t41;
        t42 = (menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step(edi + 0x28u, (uint32_t)(edi + 0x28u), &pnx_callee_eax, &pnx_callee_ebx), 0u);
        t43 = (*out_ecx);
        t44 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0x1033bcbcu));
        xi_st8(XI_PTR(unsigned char *, edi) + (32), (uint8_t)(0u));
        pnx_esp = pnx_sp0_src - 0x4u;
        t45 = Allocator_Generic(0x6b4u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t46 = (*out_edx);
        if (t45 == 0u)
        {
            edx = t46;
E_10212342:
            xi_st8(XI_PTR(unsigned char *, edi) + (54), (uint8_t)(0u));
            xi_st32(XI_PTR(unsigned char *, edi) + (36), (uint32_t)(0u));
        }
        else
        {
            eax = t45;
            edx = t46;
E_10212318:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t47 = (uint32_t)(uintptr_t)(XiTextInputContext_ctor(XI_CAST(unsigned char *, eax), 0x102132d0u, 0x103d3c84u, 0xc0u, 0x3cu, 0x8cu, 8u, 0x20u, (uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x24u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)));
            t48 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, edi) + (36), (uint32_t)(t47));
            xi_st8(XI_PTR(unsigned char *, edi) + (54), (uint8_t)(0u));
            edx = t48;
        }
    }
E_1021234e:
    xi_st32(self + (264), (uint32_t)(edi));
    xi_st32(self + (268), (uint32_t)(0u));
    xi_st16(self + (348), (uint16_t)(0u));
    xi_st16(self + (350), (uint16_t)(0x1f4u));
    xi_st16(self + (352), (uint16_t)(0xc8u));
    xi_st16(self + (354), (uint16_t)(0x14u));
    xi_st16(self + (356), (uint16_t)(0x3cu));
    xi_st16(self + (358), (uint16_t)(8u));
    xi_st16(self + (360), (uint16_t)(0x1cu));
    xi_st16(self + (362), (uint16_t)(0xau));
    xi_st16(self + (364), (uint16_t)(0x14u));
    xi_st16(self + (346), (uint16_t)(0xau));
    xi_st16(self + (366), (uint16_t)(0x14u));
    xi_st16(self + (368), (uint16_t)(0x14u));
    xi_st16(self + (370), (uint16_t)(0xau));
    xi_st16(self + (372), (uint16_t)(0xau));
    xi_st16(self + (374), (uint16_t)(0xfu));
    xi_st32(self + (272), (uint32_t)(0u));
    xi_st8(self + (276), (uint8_t)(0u));
    xi_st8(self + (288), (uint8_t)(0u));
    xi_st32(self + (292), (uint32_t)(0u));
    xi_st32(self + (296), (uint32_t)(0u));
    xi_st32(self + (304), (uint32_t)(0u));
    xi_st32(self + (308), (uint32_t)(0u));
    xi_st32(self + (324), (uint32_t)(0u));
    xi_st32(self + (336), (uint32_t)(0u));
    *out_eax = 0xau;
    pnx_esp = pnx_sp0_src - 0x4u;
    t49 = Allocator_Generic(0x20u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(self + (320), (uint32_t)(t49));
    xi_st8(self + (450), (uint8_t)(1u));
    xi_st8(self + (451), (uint8_t)(0u));
    xi_st8(self + (452), (uint8_t)(0u));
    xi_st8(self + (453), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
