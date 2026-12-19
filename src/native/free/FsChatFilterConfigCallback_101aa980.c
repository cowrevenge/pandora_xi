/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101aa980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsChatFilterConfigCallback_101aa980.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"
#include "NetCellFont_GetBlock2CFD8_100e47a0.h"
#include "send_0x0DB_config_language_wrapper_b_100e4610.h"

uint32_t FsChatFilterConfigCallback(uint32_t pnx_entry, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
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
    case 0x101aa989u: eax = (*out_eax); in_edx = (*out_edx); goto E_101aa989;
    case 0x101aa993u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101aa993;
    case 0x101aa99eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101aa99e;
    case 0x101aa9a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101aa9a6;
    case 0x101aa9afu: eax = (*out_eax); in_edx = (*out_edx); goto E_101aa9af;
    case 0x101aa9b4u: eax = (*out_eax); edx = (*out_edx); goto E_101aa9b4;
    case 0x101aa9beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101aa9be;
    case 0x101aa9c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101aa9c5;
    case 0x101aa9cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101aa9cd;
    case 0x101aa9d6u: eax = (*out_eax); in_edx = (*out_edx); goto E_101aa9d6;
    case 0x101aa9dbu: eax = (*out_eax); edx = (*out_edx); goto E_101aa9db;
    case 0x101aa9e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101aa9e5;
    case 0x101aa9ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101aa9ec;
    case 0x101aa9f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101aa9f4;
    case 0x101aaa08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101aaa08;
    case 0x101aaa0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101aaa0d;
    case 0x101aaa11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101aaa11;
    case 0x101aaa1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101aaa1b;
    case 0x101aaa1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101aaa1e;
    default: break;
    }
E_101aa980:
    if (arg_0x4 != 0x32u)
    {
        eax = arg_0x4;
        goto L_101aa9af;
    }
E_101aa989:
    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-8), xi_ld32(pnx_sp0 + (0)));
    t1 = pnx_gcall(0x100e47a0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_101aa993:
    if ((uint8_t)eax == 0u) goto L_101aaa1e;
E_101aa99e:
    if (arg_0x4 == 0u) goto L_101aaa1e;
    eax = arg_0x4;
E_101aa9a6:
    t3 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t3));
    ecx = t3;
L_101aaa08: ;
E_101aaa08:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t11 = (send_0x0DB_config_language_wrapper_b((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_101aaa0d:
    if ((uint8_t)eax == 0u)
    {
E_101aaa11:
        xi_st32(pnx_sp0 + (-4), (uint32_t)(0x1037ab38u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        (ErrorReport_NoOpVarargsB(), 0u);
        t14 = (*out_edx);
        edx = t14;
E_101aaa1b: ;
    }
L_101aaa1e: ;
E_101aaa1e:
    *out_edx = edx;
    return 1u;
L_101aa9af: ;
E_101aa9af:
    if (eax != 0x33u) goto L_101aa9d6;
E_101aa9b4:
    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t4 = pnx_gcall(0x100e47a0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_101aa9be:
    if ((uint8_t)eax == 0u) goto L_101aaa1e;
E_101aa9c5:
    if (arg_0x4 == 0u) goto L_101aaa1e;
    eax = arg_0x4;
E_101aa9cd:
    t6 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(t6));
    ecx = t6;
    goto L_101aaa08;
L_101aa9d6: ;
E_101aa9d6:
    if (eax != 0x35u)
    {
        edx = in_edx;
        goto L_101aaa1e;
    }
E_101aa9db:
    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t7 = pnx_gcall(0x100e47a0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_101aa9e5:
    if ((uint8_t)eax == 0u) goto L_101aaa1e;
E_101aa9ec:
    if (arg_0x4 == 0u) goto L_101aaa1e;
    ecx = arg_0x4;
E_101aa9f4:
    t9 = xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
    t10 = arg_0x8;
    xi_st8(XI_PTR(unsigned char *, ecx) + (1), (uint8_t)((uint8_t)(((t10 << 3u ^ t9) & 0x18u) ^ t9)));
    eax = (eax & 0xffffff00u) | t9;
    edx = (edx & 0xffffff00u) | (((t10 << 3u ^ t9) & 0x18u) ^ t9);
    goto L_101aaa08;
    return eax;
}
