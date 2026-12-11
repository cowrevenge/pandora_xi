/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018c500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDateTime_do_SetResult_1018c500.h"
#include "CXiMainToCalc_SetResult_1018c550.h"

void XiDateTime_do_SetResult(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x1018c508u: ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_esi = machine_esi; goto E_1018c508;
    case 0x1018c510u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1018c510;
    case 0x1018c538u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1018c538;
    case 0x1018c545u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1018c545;
    case 0x1018c54au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1018c54a;
    case 0x1018c54cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_esi = machine_esi; goto E_1018c54c;
    default: break;
    }
E_1018c500:
    if (arg2 == 0u)
    {
        eax = arg2;
        edx = in_edx;
    }
    else
    {
E_1018c508:
        edx = in_edx;
        ebx = arg1;
        esi = arg2;
L_1018c510: ;
E_1018c510:
        t1 = (XI_GLOBAL(uint32_t, 0x10662688u));
        t2 = xi_ld8(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662684u)) + (0));
        xi_st8(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662684u)) + (0), (uint8_t)((uint8_t)(t2 | ((t1 & 0x1fu) != 0u ? (uint8_t)((ebx & 1u) << (t1 & 0x1fu)) : ebx & 1u))));
        t3 = (XI_GLOBAL(uint32_t, 0x10662688u)) + 1u;
        t4 = (XI_GLOBAL(uint32_t, 0x10662688u));
        XI_GLOBAL(uint32_t, 0x10662688u) = (uint32_t)(t3);
;
        if (t4 + 1u != 8u)
        {
            eax = t3;
            edx = (edx & 0xffffff00u) | (uint8_t)((t1 & 0x1fu) != 0u ? (uint8_t)((ebx & 1u) << (t1 & 0x1fu)) : ebx & 1u);
        }
        else
        {
            eax = t3;
            ecx = (t1 & 0xffffff00u) | (uint8_t)(t2 | ((t1 & 0x1fu) != 0u ? (uint8_t)((ebx & 1u) << (t1 & 0x1fu)) : ebx & 1u));
            edx = (edx & 0xffffff00u) | (uint8_t)((t1 & 0x1fu) != 0u ? (uint8_t)((ebx & 1u) << (t1 & 0x1fu)) : ebx & 1u);
E_1018c538:
            *out_edx = edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            (CXiMainToCalc_SetResult(), 0u);
            t5 = machine_edx;
            t6 = (XI_GLOBAL(uint32_t, 0x10662684u));
            xi_st8(XI_PTR(unsigned char *, t6) + (0), (uint8_t)(0u));
            eax = t6;
            edx = t5;
        }
E_1018c545:
        if (esi != 1u)
        {
            ebx = ebx >> 1u;
            esi = esi - 1u;
            goto L_1018c510;
        }
E_1018c54a: ;
    }
E_1018c54c:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
