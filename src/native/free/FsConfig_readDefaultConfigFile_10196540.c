/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10196540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_readDefaultConfigFile_10196540.h"
#include "pol_viewer_api_slot_e2c_10310e30.h"
#include "pol_viewer_api_slot_e30_10310e3b.h"
#include "pol_viewer_api_slot_e3c_10310e5c.h"
#include "pol_viewer_api_slot_e40_10310e67.h"

uint32_t FsConfig_readDefaultConfigFile(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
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
    uint32_t t2;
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
    case 0x10196548u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10196548;
    case 0x1019654cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_1019654c;
    case 0x10196553u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10196553;
    case 0x1019655cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1019655c;
    case 0x10196561u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10196561;
    case 0x10196567u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10196567;
    case 0x1019656cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1019656c;
    case 0x10196571u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10196571;
    case 0x10196576u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10196576;
    case 0x1019657bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1019657b;
    case 0x10196598u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10196598;
    case 0x1019659fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1019659f;
    case 0x101965b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101965b0;
    case 0x101965b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101965b8;
    case 0x101965c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_101965c0;
    default: break;
    }
E_10196540:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-8)));
    t1 = pnx_gcall(0x10310e30u, 0x0u, 0u, 0u, 0u, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10196548:
    if (eax != 0u) goto L_10196553;
E_1019654c:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_10196553: ;
E_10196553:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t4 = pnx_gcall(0x10310e3bu, 0x0u, 0u, 0u, 0u, 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_1019655c:
    if (eax == 1u)
    {
        esi = 0u;
    }
    else
    {
E_10196561:
        esi = 0u;
        edi = (XI_GLOBAL(uint32_t, 0x103290f8u));
L_10196567: ;
E_10196567:
        if ((int32_t)esi >= 100) goto L_1019657b;
E_1019656c:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t7 = pnx_gcall((uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0u);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
        esi = esi + 1u;
E_10196571:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t10 = pnx_gcall(0x10310e3bu, 0x0u, 0u, 0u, 0u, 0u);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
E_10196576:
        if (eax != 1u) goto L_10196567;
    }
L_1019657b: ;
E_1019657b:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-8), (uint32_t)((XI_GLOBAL(uint32_t, 0x10379a10u))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-4), (uint32_t)((XI_GLOBAL(uint32_t, 0x10379a14u))));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10379a10u));
    *out_ecx = (XI_GLOBAL(uint32_t, 0x10379a14u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    t13 = (XI_GLOBAL(uint32_t, 0x10379a10u));
    t14 = (XI_GLOBAL(uint32_t, 0x10379a14u));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t15 = (pol_viewer_api_slot_e40(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), edx), 0u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_10196598:
    if (eax == 0u) goto L_101965b8;
E_1019659f:
    t18 = xi_ld32(XI_PTR(unsigned char *, eax) + (24)) == 0u;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall(0x10310e5cu, 0x0u, 0u, 0u, 0u, 0u);
    esi = t18;
E_101965b0:
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    return esi;
L_101965b8: ;
E_101965b8:
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall(0x10310e5cu, 0x0u, 0u, 0u, 0u, 0u);
E_101965c0:
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    return 0xffffffffu;
    return eax;
}
