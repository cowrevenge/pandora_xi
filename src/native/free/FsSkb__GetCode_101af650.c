/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101af650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSkb__GetCode_101af650.h"
#include "FsSjisToAscii_101b4450.h"
#include "FsSkb__GetCurrentKeyTableData_101af630.h"

uint32_t FsSkb__GetCode(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_edi, uint32_t in_esi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
;
    switch (pnx_entry)
    {
    case 0x101af65bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_101af65b;
    case 0x101af663u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_101af663;
    case 0x101af66bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_101af66b;
    case 0x101af671u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_101af671;
    case 0x101af674u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_101af674;
    case 0x101af683u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af683;
    case 0x101af696u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101af696;
    case 0x101af6a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101af6a5;
    case 0x101af6a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101af6a9;
    case 0x101af6beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101af6be;
    case 0x101af6d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af6d0;
    case 0x101af6e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101af6e3;
    default: break;
    }
E_101af650:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    *out_edx = arg_0x4;
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (-8)));
    t2 = (uint32_t)(uintptr_t)(FsSkb__GetCurrentKeyTableData((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_101af65b:
    if (eax == 0u)
    {
        loc_4 = in_esi;
        loc_8 = in_edi;
        goto L_101af6e3;
    }
E_101af663:
    if (arg2 == 0u)
    {
        loc_4 = in_esi;
        loc_8 = in_edi;
        goto L_101af6e3;
    }
E_101af66b:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 1u) goto L_101af6d0;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8)) - 1u;
E_101af671:
    if (ecx != 1u)
    {
        loc_4 = in_esi;
        loc_8 = in_edi;
        goto L_101af6e3;
    }
E_101af674:
    if (arg_0xc == 0u)
    {
        esi = (in_esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edx * 2u + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) - 0x10u));
        loc_4 = in_esi;
        loc_8 = in_edi;
        goto L_101af6be;
    }
    esi = (in_esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edx * 2u + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) - 0x10u));
    eax = (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0xffffff00u) | arg_0xc;
E_101af683:
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint16_t)esi));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = FsSjisToAscii((uint16_t)esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)));
    t5 = (*out_ecx);
    eax = t4;
    ecx = t5;
E_101af696:
    t6 = arg_0xc;
    arg_0x4 = (uint32_t)((uint8_t)eax);
    if ((uint8_t)t6 != 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_101af6e3;
    }
E_101af6a5:
    if ((uint8_t)eax == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_101af6be;
    }
E_101af6a9:
    t7 = (uint8_t)arg_0x4;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t7));
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    return 1u;
L_101af6be: ;
E_101af6be:
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)((uint16_t)esi));
    *out_esi = loc_4;
    *out_edi = loc_8;
    return 2u;
L_101af6d0: ;
E_101af6d0:
    t8 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) - 8u));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t8));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
L_101af6e3: ;
E_101af6e3:
    *out_esi = loc_4;
    *out_edi = loc_8;
    return 0u;
    return eax;
}
