/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7cf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendPibFileOpenCallBack_100e7cf0.h"
#include "NetCellFont_AcquireIfFree_100f1280.h"
#include "NetCellFont_InitEntry_100f1340.h"
#include "fn_10312fd6_10312fd6.h"
#include "gcFriendPolDbTableRelease_100e7ea0.h"
#include "pol_viewer_api_slot_e6c_10310ed5.h"

uint32_t gcFriendPibFileOpenCallBack(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    case 0x100e7cfdu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); goto E_100e7cfd;
    case 0x100e7d09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100e7d09;
    case 0x100e7d11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100e7d11;
    case 0x100e7d14u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); goto E_100e7d14;
    case 0x100e7d1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100e7d1e;
    case 0x100e7d2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100e7d2a;
    case 0x100e7d32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100e7d32;
    case 0x100e7d35u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); goto E_100e7d35;
    case 0x100e7d41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100e7d41;
    case 0x100e7d5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100e7d5f;
    case 0x100e7d82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100e7d82;
    case 0x100e7d8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100e7d8b;
    case 0x100e7d8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100e7d8e;
    default: break;
    }
E_100e7cf0:
    if ((int32_t)arg1 >= 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        goto L_100e7d14;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
E_100e7cfd:
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (1496));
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
E_100e7d09:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x0u;
    t5 = (gcFriendPolDbTableRelease((*out_eax), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_100e7d11:
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100e7d14: ;
E_100e7d14:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (1516)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (1516));
        goto L_100e7d35;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (1516));
E_100e7d1e:
    t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (1496));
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
E_100e7d2a:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x0u;
    t11 = (gcFriendPolDbTableRelease((*out_eax), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_100e7d32:
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100e7d35: ;
E_100e7d35:
    t13 = xi_ld32(XI_PTR(unsigned char *, eax) + (1504));
    *out_eax = t13;
    pnx_esp = pnx_sp0_src - 0x0u;
    t14 = fn_10312fd6(t13, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_100e7d41:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (1500), (uint32_t)(eax));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (1500)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (1500));
E_100e7d5f:
        *out_eax = eax + 0x5d8u;
        *out_ecx = ecx;
        *out_edx = eax + 0x5e4u;
        pnx_esp = pnx_sp0_src - 0xcu;
        t16 = (NetCellFont_AcquireIfFree(0xau, 0x100f19d0u, 0x100f19f0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        ecx = t17;
        edx = t18;
        loc_8 = eax + 0x5e4u;
        loc_c = eax + 0x5d8u;
        eax = t16;
E_100e7d82:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x0u;
        t19 = (NetCellFont_InitEntry(eax, loc_c, loc_8, 0x100e7da0u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
E_100e7d8b: ;
    }
E_100e7d8e:
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
