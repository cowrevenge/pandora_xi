/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10323dde.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_validdrive_10323dde_10323dde.h"

uint32_t free_validdrive_10323dde(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t arg_0x7, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_edx)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    ;
;
    switch (pnx_entry)
    {
    case 0x10323de8u: eax = (*out_eax); in_edx = (*out_edx); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_10323de8;
    case 0x10323e07u: eax = (*out_eax); edx = (*out_edx); goto E_10323e07;
    case 0x10323e0cu: eax = (*out_eax); edx = (*out_edx); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10323e0c;
    case 0x10323e11u: eax = (*out_eax); edx = (*out_edx); goto E_10323e11;
    default: break;
    }
E_10323dde:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    if (arg_0x4 == 0u)
    {
        edx = in_edx;
        loc_4 = in_ebp;
        goto L_10323e0c;
    }
    eax = arg_0x4;
E_10323de8:
    arg_0x7 = (uint32_t)(0u);
    arg_0x4 = (uint32_t)((uint8_t)((uint8_t)eax + 0x40u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    arg_0x5 = (uint32_t)(0x3au);
    arg_0x6 = (uint32_t)(0x5cu);
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-12), xi_ld32(pnx_sp0 + (-4)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329290u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));   /* kernel32.dll!GetDriveTypeA */
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        goto L_10323e11;
    }
    eax = t1;
    edx = t2;
E_10323e07:
    if (eax == 1u) goto L_10323e11;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
L_10323e0c: ;
E_10323e0c:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    *out_ebp = loc_4;
    *out_edx = edx;
    return 1u;
L_10323e11: ;
E_10323e11:
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return 0u;
    return eax;
}
