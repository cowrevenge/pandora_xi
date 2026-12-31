/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7da0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendPibFileReadCallBack_100e7da0.h"
#include "NetCellFont_AcquireIfFree_100f1280.h"
#include "NetCellFont_InitEntry_100f1340.h"
#include "XiErrDispose_100182e0.h"
#include "fn_10312fd6_10312fd6.h"
#include "gcFriendPolDbTableRelease_100e7ea0.h"
#include "pol_viewer_api_slot_494_10310485.h"
#include "pol_viewer_api_slot_e6c_10310ed5.h"

uint32_t gcFriendPibFileReadCallBack(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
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
    case 0x100e7db1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e7db1;
    case 0x100e7dbcu: ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e7dbc;
    case 0x100e7dc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e7dc1;
    case 0x100e7dc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e7dc4;
    case 0x100e7dd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e7dd3;
    case 0x100e7dd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e7dd8;
    case 0x100e7ddbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e7ddb;
    case 0x100e7defu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e7def;
    case 0x100e7e0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100e7e0c;
    case 0x100e7e15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100e7e15;
    case 0x100e7e1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e7e1b;
    case 0x100e7e27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e7e27;
    case 0x100e7e46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e7e46;
    case 0x100e7e4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e7e4b;
    case 0x100e7e55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e7e55;
    case 0x100e7e5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e7e5b;
    case 0x100e7e64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e7e64;
    case 0x100e7e82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e7e82;
    case 0x100e7e87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e7e87;
    case 0x100e7e8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e7e8a;
    default: break;
    }
E_100e7da0:
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (1496));
    *out_ecx = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    *out_eax = (pol_viewer_api_slot_e6c(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    ecx = t2;
    edx = t3;
E_100e7db1:
    if ((int32_t)arg1 >= 0) goto L_100e7dc4;
E_100e7dbc:
    *out_eax = arg1;
    pnx_esp = pnx_sp0_src - 0x0u;
    t4 = (gcFriendPolDbTableRelease((*out_eax), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_100e7dc1:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100e7dc4: ;
E_100e7dc4:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (1516)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        goto L_100e7ddb;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (1516));
E_100e7dd3:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x0u;
    t6 = (gcFriendPolDbTableRelease((*out_eax), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_100e7dd8:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100e7ddb: ;
E_100e7ddb:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (1504)) == xi_ld32(XI_PTR(unsigned char *, eax) + (1508)))
    {
        ecx = eax + 0x5e4u;
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (1504));
        goto L_100e7e1b;
    }
    ecx = eax + 0x5e4u;
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (1504));
E_100e7def:
    *out_eax = eax + 0x5d8u;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t8 = (NetCellFont_AcquireIfFree(0xau, 0x100f19d0u, 0x100f19f0u, (*out_esi), (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    edx = t10;
    loc_8 = ecx;
    ecx = t9;
    loc_c = eax + 0x5d8u;
    eax = t8;
E_100e7e0c:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t11 = (NetCellFont_InitEntry(eax, loc_c, loc_8, 0x100e7da0u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_100e7e15:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100e7e1b: ;
E_100e7e1b:
    t13 = xi_ld32(XI_PTR(unsigned char *, eax) + (1500));
    *out_eax = t13;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t14 = (pol_viewer_api_slot_494(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    eax = t14;
E_100e7e27:
    t15 = (XI_GLOBAL(uint32_t, 0x104df770u));
    xi_st32(XI_PTR(unsigned char *, t15) + (1512), (uint32_t)(eax));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (1512)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (1512));
        ecx = t15;
        edx = (XI_GLOBAL(uint32_t, 0x104df770u));
        goto L_100e7e5b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (1512));
    ecx = t15;
    edx = (XI_GLOBAL(uint32_t, 0x104df770u));
E_100e7e46:
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t16 = (gcFriendPolDbTableRelease((*out_eax), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
E_100e7e4b:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t19 = (XiErrDispose(0x7d3u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_100e7e55:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100e7e5b: ;
E_100e7e5b:
    t21 = xi_ld32(XI_PTR(unsigned char *, eax) + (32));
    *out_eax = t21;
    pnx_esp = pnx_sp0_src - 0x0u;
    t22 = fn_10312fd6(t21, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx));
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
E_100e7e64:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2060), (uint32_t)(eax));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2060)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        goto L_100e7e8a;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2060));
E_100e7e82:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x0u;
    t24 = (gcFriendPolDbTableRelease((*out_eax), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
E_100e7e87:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100e7e8a: ;
E_100e7e8a:
    xi_st32(XI_PTR(unsigned char *, eax) + (980), (uint32_t)(2u));
    *out_esi = in_esi;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
