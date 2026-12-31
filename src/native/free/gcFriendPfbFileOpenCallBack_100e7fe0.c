/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendPfbFileOpenCallBack_100e7fe0.h"
#include "NetCellFont_AcquireIfFree_100f1280.h"
#include "NetCellFont_InitEntry_100f1340.h"
#include "fn_10312fd6_10312fd6.h"
#include "gcFriendPolDbFormRelease_100e8160.h"
#include "pol_viewer_api_slot_e6c_10310ed5.h"

uint32_t gcFriendPfbFileOpenCallBack(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;

    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t loc_c;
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
    case 0x100e7fedu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); goto E_100e7fed;
    case 0x100e7ff9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100e7ff9;
    case 0x100e8001u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100e8001;
    case 0x100e8004u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); goto E_100e8004;
    case 0x100e800eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100e800e;
    case 0x100e801au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100e801a;
    case 0x100e8022u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100e8022;
    case 0x100e8025u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); goto E_100e8025;
    case 0x100e8031u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100e8031;
    case 0x100e804fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100e804f;
    case 0x100e8072u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100e8072;
    case 0x100e807bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100e807b;
    case 0x100e807eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100e807e;
    default: break;
    }
E_100e7fe0:
    if ((int32_t)arg1 >= 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        goto L_100e8004;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
E_100e7fed:
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (2036));
    *out_eax = eax;
    *out_ecx = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = (pol_viewer_api_slot_e6c(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_100e7ff9:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x0u;
    t5 = (gcFriendPolDbFormRelease((*out_eax), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_100e8001:
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100e8004: ;
E_100e8004:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (2056)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (2056));
        goto L_100e8025;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (2056));
E_100e800e:
    t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (2036));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t7;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t8 = (pol_viewer_api_slot_e6c(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_100e801a:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x0u;
    t11 = (gcFriendPolDbFormRelease((*out_eax), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_100e8022:
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100e8025: ;
E_100e8025:
    t13 = xi_ld32(XI_PTR(unsigned char *, eax) + (2044));
    *out_eax = t13;
    pnx_esp = pnx_sp0_src - 0x0u;
    t14 = fn_10312fd6(t13, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_100e8031:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2040), (uint32_t)(eax));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2040)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2040));
E_100e804f:
        *out_eax = eax + 0x7f4u;
        *out_ecx = ecx;
        *out_edx = eax + 0x800u;
        pnx_esp = pnx_sp0_src - 0xcu;
        t16 = (NetCellFont_AcquireIfFree(0xau, 0x100f19d0u, 0x100f19f0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        ecx = t17;
        edx = t18;
        loc_8 = eax + 0x800u;
        loc_c = eax + 0x7f4u;
        eax = t16;
E_100e8072:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x0u;
        t19 = (NetCellFont_InitEntry(eax, loc_c, loc_8, 0x100e8090u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
E_100e807b: ;
    }
E_100e807e:
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
