/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e8090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendPfbFileReadCallBack_100e8090.h"
#include "NetCellFont_AcquireIfFree_100f1280.h"
#include "NetCellFont_InitEntry_100f1340.h"
#include "XiErrDispose_100182e0.h"
#include "gcFriendPolDbFormRelease_100e8160.h"
#include "pol_viewer_api_slot_498_10310490.h"
#include "pol_viewer_api_slot_e6c_10310ed5.h"

uint32_t gcFriendPfbFileReadCallBack(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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
    case 0x100e80a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e80a1;
    case 0x100e80acu: ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e80ac;
    case 0x100e80b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e80b1;
    case 0x100e80b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e80b4;
    case 0x100e80c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e80c3;
    case 0x100e80c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e80c8;
    case 0x100e80cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e80cb;
    case 0x100e80dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e80df;
    case 0x100e80fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100e80fc;
    case 0x100e8105u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100e8105;
    case 0x100e810bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e810b;
    case 0x100e8117u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e8117;
    case 0x100e8135u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e8135;
    case 0x100e813au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e813a;
    case 0x100e8144u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e8144;
    case 0x100e814au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e814a;
    default: break;
    }
E_100e8090:
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2036));
    *out_ecx = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    *out_eax = (pol_viewer_api_slot_e6c(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    ecx = t2;
    edx = t3;
E_100e80a1:
    if ((int32_t)arg1 >= 0) goto L_100e80b4;
E_100e80ac:
    *out_eax = arg1;
    pnx_esp = pnx_sp0_src - 0x0u;
    t4 = (gcFriendPolDbFormRelease((*out_eax), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_100e80b1:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100e80b4: ;
E_100e80b4:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2056)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        goto L_100e80cb;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2056));
E_100e80c3:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x0u;
    t6 = (gcFriendPolDbFormRelease((*out_eax), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_100e80c8:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100e80cb: ;
E_100e80cb:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (2044)) == xi_ld32(XI_PTR(unsigned char *, eax) + (2048)))
    {
        ecx = eax + 0x800u;
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (2044));
        goto L_100e810b;
    }
    ecx = eax + 0x800u;
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (2044));
E_100e80df:
    *out_eax = eax + 0x7f4u;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t8 = (NetCellFont_AcquireIfFree(0xau, 0x100f19d0u, 0x100f19f0u, (*out_esi), (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    edx = t10;
    loc_8 = ecx;
    ecx = t9;
    loc_c = eax + 0x7f4u;
    eax = t8;
E_100e80fc:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t11 = (NetCellFont_InitEntry(eax, loc_c, loc_8, 0x100e8090u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_100e8105:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100e810b: ;
E_100e810b:
    t13 = xi_ld32(XI_PTR(unsigned char *, eax) + (2040));
    *out_eax = t13;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t14 = (pol_viewer_api_slot_498(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_100e8117:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2052), (uint32_t)(eax));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2052)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        goto L_100e814a;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2052));
E_100e8135:
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t16 = (gcFriendPolDbFormRelease((*out_eax), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
E_100e813a:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t19 = (XiErrDispose(0x7d3u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_100e8144:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100e814a: ;
E_100e814a:
    xi_st32(XI_PTR(unsigned char *, eax) + (1520), (uint32_t)(2u));
    *out_esi = in_esi;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
