/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031240f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_dtoxmode_1031240f_1031240f.h"
#include "free_mbsicmp_10319a0f_10319a0f.h"
#include "free_mbsrchr_10319ba4_10319ba4.h"

uint32_t free_dtoxmode_1031240f(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_10;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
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
    case 0x10312426u: ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10312426;
    case 0x10312429u: ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10312429;
    case 0x10312430u: ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10312430;
    case 0x10312435u: ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10312435;
    case 0x1031243bu: ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031243b;
    case 0x1031243fu: ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031243f;
    case 0x10312448u: ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10312448;
    case 0x1031244du: ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031244d;
    case 0x10312461u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10312461;
    case 0x10312469u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10312469;
    case 0x10312474u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10312474;
    case 0x1031247au: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031247a;
    case 0x10312485u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10312485;
    case 0x1031248bu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031248b;
    case 0x10312496u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10312496;
    case 0x1031249cu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031249c;
    case 0x103124a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103124a7;
    case 0x103124adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103124ad;
    case 0x103124b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103124b0;
    default: break;
    }
E_1031240f:
    t1 = xi_ld8(XI_PTR(unsigned char *, arg2) + (1));
    if ((uint8_t)t1 != 0x3au)
    {
        ecx = arg2;
    }
    else
    {
E_10312426:
        ecx = arg2 + 2u;
    }
E_10312429:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) == 0x5cu)
    {
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        goto L_10312435;
    }
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
E_10312430:
    if ((uint8_t)edx != 0x2fu) goto L_1031243b;
L_10312435: ;
E_10312435:
    t2 = xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
    if ((uint8_t)t2 == 0u) goto L_10312448;
L_1031243b: ;
E_1031243b:
    if ((arg1 & 0x10u) != 0u) goto L_10312448;
E_1031243f:
    if ((uint8_t)edx != 0u)
    {
        edi = 0x8000u;
        goto L_1031244d;
    }
L_10312448: ;
E_10312448:
    edi = 0x4040u;
L_1031244d: ;
E_1031244d:
    *out_eax = ((~(uint8_t)arg1 & 1u) | 2u) << 7u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);

    t3 = free_mbsrchr_10319ba4(XI_CAST(unsigned char *, ecx), arg2, 0x2eu, (*out_eax), in_ebp, in_ebx, edi, edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    edi = edi | ((~(uint8_t)arg1 & 1u) | 2u) << 7u;
E_10312461:
    if (eax != 0u)
    {
        esi = eax;
E_10312469:
        *out_edi = edi;
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);

        t5 = free_mbsicmp_10319a0f(0u, XI_CAST(unsigned char *, 0x2eu), esi, 0x1034a180u, in_ebx, edi, edx, esi, in_ebp, in_ebx, edi, esi, (pnx_esp - 0xcu), esi, 0x1034a180u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
        loc_10 = esi;
E_10312474:
        if (eax == 0u) goto L_103124ad;
E_1031247a:
        *out_edi = edi;
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);

        t7 = free_mbsicmp_10319a0f(0u, XI_CAST(unsigned char *, 0x1034a180u), esi, 0x1034a178u, in_ebx, edi, edx, esi, in_ebp, in_ebx, edi, esi, (pnx_esp - 0xcu), esi, 0x1034a178u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
        loc_10 = esi;
E_10312485:
        if (eax == 0u) goto L_103124ad;
E_1031248b:
        *out_edi = edi;
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);

        t9 = free_mbsicmp_10319a0f(0u, XI_CAST(unsigned char *, 0x1034a178u), esi, 0x1034a170u, in_ebx, edi, edx, esi, in_ebp, in_ebx, edi, esi, (pnx_esp - 0xcu), esi, 0x1034a170u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
        loc_10 = esi;
E_10312496:
        if (eax == 0u) goto L_103124ad;
E_1031249c:
        *out_edi = edi;
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);

        t11 = free_mbsicmp_10319a0f(0u, XI_CAST(unsigned char *, 0x1034a170u), esi, 0x1034a168u, in_ebx, edi, edx, esi, in_ebp, in_ebx, edi, esi, (pnx_esp - 0xcu), esi, 0x1034a168u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
        loc_10 = esi;
E_103124a7:
        if (eax != 0u) goto L_103124b0;
L_103124ad: ;
E_103124ad:
        edi = edi | 0x40u;
    }
L_103124b0: ;
E_103124b0:
    t13 = edi | (edi >> 3u & 0x38u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (t13 >> 6u & 7u) | t13;
    return eax;
}
