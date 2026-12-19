/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10282100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxTextureDrawZ_10282100.h"

void sqgxTextureDrawZ(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_esi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
;
    switch (pnx_entry)
    {
    case 0x10282125u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10282125;
    case 0x10282131u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10282131;
    case 0x10282148u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10282148;
    case 0x10282151u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10282151;
    case 0x10282159u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10282159;
    case 0x1028216du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1028216d;
    case 0x10282182u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10282182;
    case 0x1028218cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1028218c;
    case 0x1028218eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1028218e;
    case 0x102821a5u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102821a5;
    default: break;
    }
E_10282100:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    t1 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2208), (uint32_t)(t1));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2204)) != xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2216)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2204));
        esi = t1;
E_10282131:
        xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        t3 = xi_ld32(XI_PTR(unsigned char *, 0x1099d638u + ecx * 0x28u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t3));
        xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x1099d638u + ecx * 0x28u))) + (0))) + (60))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(t3), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (4))));
E_10282148:
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
        edx = arg_0x4;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
        esi = t1;
E_10282125:
        t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (2300));
        arg_0x4 = (uint32_t)(t2);
        edx = t2;
        loc_4 = in_esi;
    }
E_10282151:
    if (esi != xi_ld32(XI_PTR(unsigned char *, eax) + (2220))) goto L_1028218e;
E_10282159:
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (2304));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(edx));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-16), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (124))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(edx), (uint32_t)(uintptr_t)(t4));
E_1028216d:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2204)) == xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2216))) goto L_102821a5;
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2204));
E_10282182:
    t5 = arg_0x4;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t5));
E_1028218c:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    return;
L_1028218e: ;
E_1028218e:
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x1099d63cu + esi * 0x28u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(edx));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-16), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (124))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(edx), (uint32_t)(uintptr_t)(t6));
L_102821a5: ;
E_102821a5:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    return;
}
