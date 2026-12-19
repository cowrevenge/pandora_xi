/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bccb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gamepad_config_launch_101bccb0.h"
#include "Input_SetFlagToggle_10005600.h"
#include "fn_10312031_10312031.h"

uint32_t gamepad_config_launch(uint32_t pnx_entry, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[800];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 760;
uint32_t eax;
    uint32_t ebx;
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
    case 0x101bccfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101bccfd;
    case 0x101bcd01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101bcd01;
    case 0x101bcd10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101bcd10;
    case 0x101bcd39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101bcd39;
    case 0x101bcd3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101bcd3d;
    case 0x101bcd45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101bcd45;
    case 0x101bcd4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101bcd4c;
    case 0x101bcd5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101bcd5b;
    case 0x101bcd7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101bcd7a;
    case 0x101bcdafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101bcdaf;
    case 0x101bcdd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101bcdd5;
    case 0x101bcdd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101bcdd9;
    case 0x101bcdddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101bcddd;
    case 0x101bcde4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101bcde4;
    case 0x101bcdf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101bcdf3;
    case 0x101bce00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101bce00;
    case 0x101bce07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101bce07;
    case 0x101bce11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101bce11;
    case 0x101bce18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101bce18;
    case 0x101bce1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101bce1c;
    case 0x101bce23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101bce23;
    default: break;
    }
E_101bccb0:
    xi_st32(pnx_sp0 + (-680), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-684), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-688), (uint32_t)(in_edi));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-580));
    eax = 0u;
    ecx = 0x41u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-672), (uint32_t)(0x104u));
    xi_st32(pnx_sp0 + (-676), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-692), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-676))));
    xi_st32(pnx_sp0 + (-696), (uint32_t)(0xf003fu));
    xi_st32(pnx_sp0 + (-700), (uint32_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1037ca08u + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (4)) * 4u));
    xi_st32(pnx_sp0 + (-704), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-708), (uint32_t)(0x80000002u));
    *out_eax = t1;
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (4));
    xi_st32(pnx_sp0 + (-732), xi_ld32(pnx_sp0 + (-688)));
    t3 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032901cu)), 0x10u, 0u, 0u, 0u, 5u, 0x80000002u, (uint32_t)(uintptr_t)(t1), 0u, 0xf003fu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-676))));   /* advapi32.dll!RegOpenKeyExA */
    eax = t3;
    esi = t2;
E_101bccfd:
    if (eax == 0u) goto L_101bcd10;
E_101bcd01:
    *out_ebx = xi_ld32(pnx_sp0 + (-680));
    *out_esi = xi_ld32(pnx_sp0 + (-684));
    *out_edi = xi_ld32(pnx_sp0 + (-688));
    return 1u;
L_101bcd10: ;
E_101bcd10:
    xi_st32(pnx_sp0 + (-692), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-672))));
    xi_st32(pnx_sp0 + (-696), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-580))));
    xi_st32(pnx_sp0 + (-700), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-668))));
    xi_st32(pnx_sp0 + (-704), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-708), (uint32_t)(0x1034f498u));
    t4 = xi_ld32(pnx_sp0 + (-676));
    xi_st32(pnx_sp0 + (-712), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-668), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-580));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-668));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-672));
    xi_st32(pnx_sp0 + (688), xi_ld32(pnx_sp0 + (-688)));
    t5 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032900cu))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t4), 0x1034f498u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-668))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-580))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-672))));   /* advapi32.dll!RegQueryValueExA */
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    ebx = t4;
E_101bcd39:
    if (eax == 0u) goto L_101bcd5b;
E_101bcd3d:
    if (ebx == 0u) goto L_101bcde4;
E_101bcd45:
    xi_st32(pnx_sp0 + (-692), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (688), xi_ld32(pnx_sp0 + (-688)));
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329024u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebx));   /* advapi32.dll!RegCloseKey */
E_101bcd4c:
    *out_ebx = xi_ld32(pnx_sp0 + (-680));
    *out_esi = xi_ld32(pnx_sp0 + (-684));
    *out_edi = xi_ld32(pnx_sp0 + (-688));
    return 1u;
L_101bcd5b: ;
E_101bcd5b:
    t8 = xi_ld32(XI_PTR(unsigned char *, 0x1037ca14u + esi * 4u));
    xi_st32(pnx_sp0 + (-692), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-696), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-580))));
    xi_st32(pnx_sp0 + (-700), (uint32_t)(0x1037ca90u));
    xi_st32(pnx_sp0 + (-704), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))));
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (688), xi_ld32(pnx_sp0 + (-684)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))), 0x1037ca90u, (uint32_t)(uintptr_t)(pnx_sp0 + (-580)), eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101bcd7a:
    xi_st32(pnx_sp0 + (-664), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-648));
    eax = 0u;
    ecx = 0x11u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-660), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-656), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-692), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-648))));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-648), (uint32_t)(0x44u));
    xi_st32(pnx_sp0 + (684), xi_ld32(pnx_sp0 + (-688)));
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329204u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-648))));   /* kernel32.dll!GetStartupInfoA */
E_101bcdaf:
    xi_st32(pnx_sp0 + (-692), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-664))));
    xi_st32(pnx_sp0 + (-696), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-648))));
    xi_st32(pnx_sp0 + (-700), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-704), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-708), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-712), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-716), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-720), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-724), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))));
    xi_st32(pnx_sp0 + (-728), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-664));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-648));
    xi_st32(pnx_sp0 + (688), xi_ld32(pnx_sp0 + (-688)));
    t9 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329200u)), 0x10u, 0u, 0u, 0u, 10u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))), 0u, 0u, 0u, 0u, 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-648))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-664))));   /* kernel32.dll!CreateProcessA */
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_101bcdd5:
    if (eax != 0u) goto L_101bcdf3;
E_101bcdd9:
    if (ebx != 0u)
    {
E_101bcddd:
        xi_st32(pnx_sp0 + (-692), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (688), xi_ld32(pnx_sp0 + (-688)));
        pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329024u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebx));   /* advapi32.dll!RegCloseKey */
    }
L_101bcde4: ;
E_101bcde4:
    *out_ebx = xi_ld32(pnx_sp0 + (-680));
    *out_esi = xi_ld32(pnx_sp0 + (-684));
    *out_edi = xi_ld32(pnx_sp0 + (-688));
    return 1u;
L_101bcdf3: ;
E_101bcdf3:
    t12 = xi_ld32(pnx_sp0 + (-660));
    xi_st32(pnx_sp0 + (-692), (uint32_t)(t12));
    *out_eax = eax;
    *out_ecx = t12;
    t13 = (XI_GLOBAL(uint32_t, 0x10329104u));
    xi_st32(pnx_sp0 + (688), xi_ld32(pnx_sp0 + (-688)));
    t14 = pnx_gcall((uint32_t)(uintptr_t)(t13), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t12));   /* kernel32.dll!CloseHandle */
    t15 = (*out_ecx);
    eax = t14;
    ecx = t15;
    esi = t13;
E_101bce00:
    t16 = xi_ld32(pnx_sp0 + (-664));
    xi_st32(pnx_sp0 + (-692), (uint32_t)(t16));
    *out_eax = eax;
    *out_edx = t16;
    xi_st32(pnx_sp0 + (688), xi_ld32(pnx_sp0 + (-688)));
    t17 = pnx_gcall((uint32_t)(uintptr_t)(esi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t16));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_101bce07:
    if ((XI_GLOBAL(uint32_t, 0x10455c20u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10455c20u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10455c20u));
E_101bce11:
        xi_st32(pnx_sp0 + (-692), (uint32_t)(1u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (688), xi_ld32(pnx_sp0 + (-688)));
        t19 = (Input_SetFlagToggle(XI_CAST(unsigned char *, ecx), 1u, eax), 0u);
        t20 = (*out_ecx);
        t21 = (*out_edx);
        eax = t19;
        ecx = t20;
        edx = t21;
    }
E_101bce18:
    if (ebx != 0u)
    {
E_101bce1c:
        xi_st32(pnx_sp0 + (-692), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (688), xi_ld32(pnx_sp0 + (-688)));
        pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329024u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebx));   /* advapi32.dll!RegCloseKey */
    }
E_101bce23:
    *out_ebx = xi_ld32(pnx_sp0 + (-680));
    *out_esi = xi_ld32(pnx_sp0 + (-684));
    *out_edi = xi_ld32(pnx_sp0 + (-688));
    return 0u;
    return eax;
}
