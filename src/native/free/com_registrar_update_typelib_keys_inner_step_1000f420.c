/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000f420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "com_registrar_update_typelib_keys_inner_step_1000f420.h"
#include "com_registrar_update_typelib_keys_shared_step_a_1000eee0.h"
#include "com_registrar_update_typelib_keys_shared_step_b_1000e0f0.h"

uint32_t com_registrar_update_typelib_keys_inner_step(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[4188];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 4148;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_1004;
    uint32_t loc_1008;
    uint32_t loc_100c;
    uint32_t loc_1010;
    uint32_t loc_1014;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4100), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-4104), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-4108), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-4112), (uint32_t)(in_edi));
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) != 0x3du)
    {
        loc_1004 = in_ebx;
        loc_1008 = in_ebp;
        loc_100c = in_esi;
        loc_1010 = in_edi;
        goto L_1000f56d;
    }
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0)));
    xi_st32(pnx_sp0 + (-4116), (uint32_t)(t1));
    *out_eax = xi_ld32(self + (0));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t2 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (-4120), xi_ld32(pnx_sp0 + (-4112)));
    t3 = (com_registrar_update_typelib_keys_shared_step_a(t1, &pnx_callee_eax), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 == 0u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        ebp = (XI_GLOBAL(uint32_t, 0x10329370u));
        goto L_1000f46c;
    }
    eax = t3;
    ecx = t4;
    ebp = (XI_GLOBAL(uint32_t, 0x10329370u));
L_1000f457: ;
    xi_st32(pnx_sp0 + (-4116), (uint32_t)(xi_ld32(self + (0))));
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t6 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (4112), xi_ld32(pnx_sp0 + (-4112)));
    t7 = pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t6));
    t8 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(t7));
    t9 = (t7 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t7) + (0));
    xi_st32(pnx_sp0 + (-4116), (uint32_t)(t9));
    *out_eax = t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = t8;
    t10 = (com_registrar_update_typelib_keys_shared_step_a(t9, &pnx_callee_eax), 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 != 0u)
    {
        eax = t10;
        ecx = t11;
        goto L_1000f457;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
L_1000f46c: ;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0)) == 0u) goto L_1000f535;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
    edi = xi_ld32(self + (0));
    if ((uint8_t)eax != 0x27u)
    {
        ebx = arg1;
        goto L_1000f507;
    }
    xi_st32(pnx_sp0 + (-4116), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4112), xi_ld32(pnx_sp0 + (-4112)));
    t13 = pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edi));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(t13));
    if (xi_ld8(XI_PTR(unsigned char *, t13) + (0)) == 0u)
    {
        edx = t15;
        ebx = arg1;
        goto L_1000f4da;
    }
    ecx = (t14 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t13) + (0));
    edx = t15;
    ebx = arg1;
L_1000f48b: ;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0)) != 0x27u) goto L_1000f49a;
    eax = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (-4116), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4112), xi_ld32(pnx_sp0 + (-4112)));
    t16 = pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, t16) + (0)) != 0x27u)
    {
        edx = t18;
        goto L_1000f4da;
    }
    ecx = t17;
    edx = t18;
L_1000f49a: ;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0)) != 0x27u)
    {
        eax = xi_ld32(self + (0));
    }
    else
    {
        eax = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (-4116), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4112), xi_ld32(pnx_sp0 + (-4112)));
        t19 = pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t20 = (*out_ecx);
        t21 = (*out_edx);
        xi_st32(self + (0), (uint32_t)(t19));
        eax = t19;
        ecx = t20;
        edx = t21;
    }
    xi_st32(pnx_sp0 + (-4116), (uint32_t)(xi_ld32(self + (0))));
    *out_eax = eax;
    t22 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (4112), xi_ld32(pnx_sp0 + (-4112)));
    t23 = pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t22));
    xi_st32(self + (0), (uint32_t)(t23));
    if (ebx + 2u >= arg1 + 0x1000u) goto L_1000f535;
    eax = t23;
    edi = t22;
    if (edi >= eax)
    {
        ecx = arg1 + 0x1000u;
    }
    else
    {
        eax = edi;
        ecx = arg1 + 0x1000u;
L_1000f4c7: ;
        xi_st8(XI_PTR(unsigned char *, ebx) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (0))));
        if (eax + 1u < xi_ld32(self + (0)))
        {
            eax = eax + 1u;
            ecx = xi_ld32(self + (0));
            ebx = ebx + 1u;
            goto L_1000f4c7;
        }
        ecx = xi_ld32(self + (0));
        ebx = ebx + 1u;
    }
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0)) != 0u)
    {
        edx = xi_ld32(self + (0));
        goto L_1000f48b;
    }
    edx = xi_ld32(self + (0));
L_1000f4da: ;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0)) == 0u) goto L_1000f535;
    eax = xi_ld32(self + (0));
    xi_st8(XI_PTR(unsigned char *, ebx) + (0), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-4116), (uint32_t)(xi_ld32(self + (0))));
    ecx = xi_ld32(self + (0));
    loc_1014 = xi_ld32(self + (0));
L_1000f4e7: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4112), xi_ld32(pnx_sp0 + (-4112)));
    t31 = pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(loc_1014));
    t32 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(t31));
    edx = t32;
L_1000f4eb: ;
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0)) - 9u > 0x17u) goto L_1000f54a;
    eax = xi_ld32(self + (0));
    ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0)) - 9u;
    t30 = xi_ld32(XI_PTR(unsigned char *, 0x1000f57cu + xi_ld8(XI_PTR(unsigned char *, 0x1000f584u + ecx)) * 4u));
    edx = xi_ld8(XI_PTR(unsigned char *, 0x1000f584u + ecx));
    switch (t30 - XI_RD)
    {
    case 0x1000f547u: goto L_1000f547;
    case 0x1000f54au: goto L_1000f54a;
    default: XI_TRAP(0x1000f500u, "switch");
    }
    return 0;
L_1000f507: ;
    xi_st32(pnx_sp0 + (-4116), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4112), xi_ld32(pnx_sp0 + (-4112)));
    t24 = (com_registrar_update_typelib_keys_shared_step_a(eax, &pnx_callee_eax), 0u);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if (t24 != 0u)
    {
        edx = t26;
        goto L_1000f530;
    }
    eax = t24;
    ecx = t25;
    edx = t26;
    xi_st32(pnx_sp0 + (-4116), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4112), xi_ld32(pnx_sp0 + (-4112)));
    t27 = pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edi));
    t28 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(t27));
    if (edi >= t27)
    {
        eax = t27;
        edx = t28;
        goto L_1000f528;
    }
    edx = t28;
L_1000f51c: ;
    t29 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    xi_st8(XI_PTR(unsigned char *, ebx) + (0), (uint8_t)((uint8_t)t29));
    if (edi + 1u < xi_ld32(self + (0)))
    {
        edx = (edx & 0xffffff00u) | t29;
        ebx = ebx + 1u;
        edi = edi + 1u;
        goto L_1000f51c;
    }
    eax = xi_ld32(self + (0));
    edx = (edx & 0xffffff00u) | t29;
    ebx = ebx + 1u;
L_1000f528: ;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
        edi = xi_ld32(self + (0));
        goto L_1000f507;
    }
L_1000f530: ;
    xi_st8(XI_PTR(unsigned char *, ebx) + (0), (uint8_t)(0u));
    goto L_1000f4eb;
L_1000f535: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-4100));
    *out_esi = xi_ld32(pnx_sp0 + (-4108));
    *out_edi = xi_ld32(pnx_sp0 + (-4112));
    *out_ebp = xi_ld32(pnx_sp0 + (-4104));
    return 0x80020009u;
L_1000f547: ;
    xi_st32(pnx_sp0 + (-4116), (uint32_t)(eax));
    loc_1014 = eax;
    goto L_1000f4e7;
L_1000f54a: ;
    xi_st32(pnx_sp0 + (-4116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096));
    xi_st32(pnx_sp0 + (4112), xi_ld32(pnx_sp0 + (-4112)));
    t33 = (uint32_t)(uintptr_t)(com_registrar_update_typelib_keys_shared_step_b((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096)), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t34 = (*out_edx);
    if ((int32_t)t33 < 0)
    {
        eax = t33;
        loc_1004 = xi_ld32(pnx_sp0 + (-4100));
        loc_1008 = xi_ld32(pnx_sp0 + (-4104));
        loc_100c = xi_ld32(pnx_sp0 + (-4108));
        loc_1010 = xi_ld32(pnx_sp0 + (-4112));
        goto L_1000f56f;
    }
    eax = t33;
    edx = t34;
    xi_st32(pnx_sp0 + (-4116), (uint32_t)(arg1));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4112), xi_ld32(pnx_sp0 + (-4112)));
    t35 = (uint32_t)(uintptr_t)(com_registrar_update_typelib_keys_shared_step_b((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg1, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    if ((int32_t)t35 < 0)
    {
        eax = t35;
        loc_1004 = xi_ld32(pnx_sp0 + (-4100));
        loc_1008 = xi_ld32(pnx_sp0 + (-4104));
        loc_100c = xi_ld32(pnx_sp0 + (-4108));
        loc_1010 = xi_ld32(pnx_sp0 + (-4112));
        goto L_1000f56f;
    }
    loc_1004 = xi_ld32(pnx_sp0 + (-4100));
    loc_1008 = xi_ld32(pnx_sp0 + (-4104));
    loc_100c = xi_ld32(pnx_sp0 + (-4108));
    loc_1010 = xi_ld32(pnx_sp0 + (-4112));
L_1000f56d: ;
    eax = 0u;
L_1000f56f: ;
    *out_ebx = loc_1004;
    *out_esi = loc_100c;
    *out_edi = loc_1010;
    *out_ebp = loc_1008;
    return eax;
    return eax;
}
