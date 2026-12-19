/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000ed70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "com_registrar_update_typelib_keys_shared_step_1000ed70.h"
#include "com_registrar_update_typelib_keys_shared_step_1000ed70.h"

uint32_t com_registrar_update_typelib_keys_shared_step(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[392];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 352;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_118;
    uint32_t loc_11c;
    uint32_t loc_120;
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
    case 0x1000edabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-288)); in_esi = xi_ld32(pnx_sp0 + (-284)); *out_edi = xi_ld32(pnx_sp0 + (-288)); *out_esi = xi_ld32(pnx_sp0 + (-284)); goto E_1000edab;
    case 0x1000edb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-288)); in_esi = xi_ld32(pnx_sp0 + (-284)); *out_edi = xi_ld32(pnx_sp0 + (-288)); *out_esi = xi_ld32(pnx_sp0 + (-284)); goto E_1000edb5;
    case 0x1000edb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-288)); in_esi = xi_ld32(pnx_sp0 + (-284)); *out_edi = xi_ld32(pnx_sp0 + (-288)); *out_esi = xi_ld32(pnx_sp0 + (-284)); goto E_1000edb9;
    case 0x1000edc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-288)); in_esi = xi_ld32(pnx_sp0 + (-284)); *out_edi = xi_ld32(pnx_sp0 + (-288)); *out_esi = xi_ld32(pnx_sp0 + (-284)); goto E_1000edc0;
    case 0x1000edceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-288)); in_esi = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); *out_edi = xi_ld32(pnx_sp0 + (-288)); *out_esi = xi_ld32(pnx_sp0 + (-284)); goto E_1000edce;
    case 0x1000edd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-288)); in_esi = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); *out_edi = xi_ld32(pnx_sp0 + (-288)); *out_esi = xi_ld32(pnx_sp0 + (-284)); goto E_1000edd6;
    case 0x1000edddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1000eddd;
    case 0x1000edeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-288)); in_esi = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); *out_edi = xi_ld32(pnx_sp0 + (-288)); *out_esi = xi_ld32(pnx_sp0 + (-284)); goto E_1000edea;
    case 0x1000ee12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1000ee12;
    case 0x1000ee16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1000ee16;
    case 0x1000ee24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1000ee24;
    case 0x1000ee2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1000ee2a;
    case 0x1000ee4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1000ee4c;
    case 0x1000ee50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1000ee50;
    case 0x1000ee54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1000ee54;
    case 0x1000ee5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1000ee5c;
    case 0x1000ee63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1000ee63;
    case 0x1000ee6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1000ee6b;
    case 0x1000ee7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1000ee7c;
    case 0x1000ee86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1000ee86;
    case 0x1000ee8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1000ee8d;
    case 0x1000ee9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1000ee9a;
    case 0x1000eea2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1000eea2;
    case 0x1000eea9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1000eea9;
    default: break;
    }
E_1000ed70:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x2001fu));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(xi_ld32(self + (0))));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    *out_eax = xi_ld32(self + (0));
    *out_edx = arg1;
    t1 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (-324), xi_ld32(pnx_sp0 + (-288)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032901cu)), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(arg1), 0u, 0x2001fu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));   /* advapi32.dll!RegOpenKeyExA */
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_1000edab:
    if (eax != 0u)
    {
        ecx = xi_ld32(pnx_sp0 + (-280));
        esi = eax;
        goto L_1000edce;
    }
    ecx = xi_ld32(pnx_sp0 + (-280));
E_1000edb5:
    if (ecx != 0u)
    {
E_1000edb9:
        xi_st32(pnx_sp0 + (-292), (uint32_t)(ecx));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
        t4 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329024u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));   /* advapi32.dll!RegCloseKey */
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
E_1000edc0:
    t6 = xi_ld32(pnx_sp0 + (-272));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(t6));
    if (eax == 0u)
    {
        ecx = t6;
        loc_118 = t6;
        goto L_1000edea;
    }
    ecx = t6;
    esi = eax;
L_1000edce: ;
E_1000edce:
    if (ecx == 0u)
    {
        loc_11c = in_esi;
        loc_120 = in_edi;
        goto L_1000ee8d;
    }
E_1000edd6:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329024u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));   /* advapi32.dll!RegCloseKey */
E_1000eddd:
    *out_esi = xi_ld32(pnx_sp0 + (-284));
    *out_edi = xi_ld32(pnx_sp0 + (-288));
    return esi;
L_1000edea: ;
E_1000edea:
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264))));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0x100u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276));
    t7 = (XI_GLOBAL(uint32_t, 0x10329004u));
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
    t8 = pnx_gcall((uint32_t)(uintptr_t)(t7), 0x10u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(ecx), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))), 0u, 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264))));   /* advapi32.dll!RegEnumKeyExA */
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    esi = t7;
E_1000ee12:
    if (eax != 0u)
    {
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_1000ee54;
    }
L_1000ee16: ;
E_1000ee16:
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
    t11 = com_registrar_update_typelib_keys_shared_step(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-280))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), edi, esi, edi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_1000ee24:
    if (eax != 0u)
    {
        edi = eax;
        goto L_1000ee9a;
    }
    edi = eax;
E_1000ee2a:
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264))));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(edi));
    t14 = xi_ld32(pnx_sp0 + (-280));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0x100u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276));
    *out_edx = t14;
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
    t15 = pnx_gcall((uint32_t)(uintptr_t)(esi), 0x10u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264))));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_1000ee4c:
    if (eax == 0u) goto L_1000ee16;
E_1000ee50:
    edi = xi_ld32(pnx_sp0 + (-268));
L_1000ee54: ;
E_1000ee54:
    if (xi_ld32(pnx_sp0 + (-280)) == 0u)
    {
        loc_118 = xi_ld32(pnx_sp0 + (-280));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-280));
E_1000ee5c:
        xi_st32(pnx_sp0 + (-292), (uint32_t)(eax));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
        pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329024u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));   /* advapi32.dll!RegCloseKey */
        t18 = (*out_edx);
        edx = t18;
E_1000ee63:
        xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
        loc_118 = 0u;
    }
E_1000ee6b:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(arg1));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-296), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
    *out_eax = arg1;
    *out_ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    *out_edx = edx;
    t19 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
    t20 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329000u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t19), (uint32_t)(uintptr_t)(arg1));   /* advapi32.dll!RegDeleteKeyA */
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
E_1000ee7c:
    if (xi_ld32(pnx_sp0 + (-280)) == 0u)
    {
        esi = eax;
        loc_11c = xi_ld32(pnx_sp0 + (-284));
        loc_120 = xi_ld32(pnx_sp0 + (-288));
    }
    else
    {
        esi = eax;
        eax = xi_ld32(pnx_sp0 + (-280));
E_1000ee86:
        xi_st32(pnx_sp0 + (-292), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
        pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329024u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));   /* advapi32.dll!RegCloseKey */
        loc_11c = xi_ld32(pnx_sp0 + (-284));
        loc_120 = xi_ld32(pnx_sp0 + (-288));
    }
L_1000ee8d: ;
E_1000ee8d:
    *out_esi = loc_11c;
    *out_edi = loc_120;
    return esi;
L_1000ee9a: ;
E_1000ee9a:
    if (xi_ld32(pnx_sp0 + (-280)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-280));
E_1000eea2:
        xi_st32(pnx_sp0 + (-292), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
        pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329024u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));   /* advapi32.dll!RegCloseKey */
    }
E_1000eea9:
    *out_esi = xi_ld32(pnx_sp0 + (-284));
    *out_edi = xi_ld32(pnx_sp0 + (-288));
    return edi;
    return eax;
}
