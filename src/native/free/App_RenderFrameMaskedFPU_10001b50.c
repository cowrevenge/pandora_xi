/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10001b50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "App_RenderFrameMaskedFPU_10001b50.h"

uint32_t App_RenderFrameMaskedFPU(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_c;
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
    case 0x10001b83u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10001b83;
    case 0x10001b8fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10001b8f;
    case 0x10001ba1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10001ba1;
    case 0x10001ba6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10001ba6;
    default: break;
    }
E_10001b50:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10311cbau)(0u, 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10311cbau)(0x8001fu, 0x8001fu);
    t5 = machine_edx;
    t6 = (XI_GLOBAL(uint32_t, 0x104568fcu));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    t7 = ((uint32_t (*)(void))(uintptr_t)0x10011a00u)();
    t8 = in_ecx;
    t9 = machine_edx;
    if ((uint8_t)t7 != 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        loc_c = t1;
        goto L_10001b8f;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    loc_c = t1;
E_10001b83:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t10 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10311cbau)(loc_c, 0x8001fu);
    *out_esi = in_esi;
    return t10 & 0xffffff00u;
L_10001b8f: ;
E_10001b8f:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t11 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10311cbau)(loc_c, 0x8001fu);
    t12 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x103601bcu)) == 0u)
    {
        eax = t11;
    }
    else
    {
        eax = t11;
        ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
        edx = t12;
E_10001ba1:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t13 = ((uint32_t (*)(void))(uintptr_t)0x100daf30u)();
        eax = t13;
    }
E_10001ba6:
    *out_esi = in_esi;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
