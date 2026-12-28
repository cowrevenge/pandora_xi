/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022d290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_DecodeEntryState_1022d290.h"

uint32_t MenuPanels_DecodeEntryState(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x14, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
uint32_t eax = in_eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x1022d2aeu: ecx = in_ecx; edx = in_edx; goto E_1022d2ae;
    case 0x1022d2b5u: ecx = in_ecx; edx = in_edx; goto E_1022d2b5;
    case 0x1022d2bcu: ecx = in_ecx; edx = in_edx; goto E_1022d2bc;
    case 0x1022d2c2u: ecx = in_ecx; edx = in_edx; goto E_1022d2c2;
    case 0x1022d2c9u: ecx = in_ecx; edx = in_edx; goto E_1022d2c9;
    case 0x1022d2e7u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022d2e7;
    case 0x1022d2eeu: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022d2ee;
    case 0x1022d2f5u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022d2f5;
    case 0x1022d2fcu: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022d2fc;
    case 0x1022d301u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022d301;
    case 0x1022d30cu: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022d30c;
    case 0x1022d315u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022d315;
    case 0x1022d31cu: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022d31c;
    case 0x1022d323u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022d323;
    case 0x1022d32bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022d32b;
    default: break;
    }
E_1022d290:
    t1 = xi_ld16(XI_PTR(unsigned char *, arg_0x14) + (0));
    if ((uint16_t)t1 != 0u)
    {
E_1022d2ae:
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) == 0u)
        {
E_1022d2b5:
            xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(1u));
        }
    }
E_1022d2bc:
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    if (t2 == 2u)
    {
E_1022d2c2:
        xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
    }
E_1022d2c9:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) > 3u)
    {
        ecx = ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) >= 16) - 1u & xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    loc_4 = (uint32_t)(uintptr_t)((uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
        goto L_1022d301;
    }
    ecx = ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) >= 16) - 1u & xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
E_1022d2e7:
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x1022d35cu + edx * 4u));
    switch (t3 - XI_RD)
    {
    case 0x1022d2eeu: goto L_1022d2ee;
    case 0x1022d2f5u: goto L_1022d2f5;
    case 0x1022d2fcu: goto L_1022d2fc;
    default: XI_TRAP(0x1022d2e7u, "switch");
    }
    return (uint32_t)(eax);
L_1022d2ee: ;
E_1022d2ee:
    loc_4 = (uint32_t)(uintptr_t)((uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) | 0x100u);
L_1022d301: ;
E_1022d301:
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    arg_0x14 = (uint32_t)((uint8_t)t4);
    if ((uint8_t)t4 == 0u)
    {
        edx = t4;
    }
    else
    {
        edx = t4;
E_1022d30c:
        arg_0x14 = (uint32_t)((uint8_t)((ebx & 0xf0u) | edx));
        ebx = (ebx & 0xffffff00u) | (uint8_t)((ebx & 0xf0u) | edx);
    }
E_1022d315:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (39)) == 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (39));
E_1022d323:
        eax = (arg1 & 0xffffff00u) | (uint8_t)(loc_4 >> 0x10u);
        edx = (edx & 0xffffff00u) | loc_4 >> 0x18u;
    }
    else
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (39));
E_1022d31c:
        eax = (arg1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (24));
        edx = (edx & 0xffffff00u) | 1u;
    }
E_1022d32b:
    xi_st8(XI_PTR(unsigned char *, arg2) + (0), (uint8_t)((uint8_t)(loc_4 >> 8u)));
    xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)(arg_0x14));
    xi_st8(XI_PTR(unsigned char *, arg4) + (0), (uint8_t)((uint8_t)ecx));
    xi_st32(XI_PTR(unsigned char *, arg6) + (0), (uint32_t)(esi));
    xi_st8(XI_PTR(unsigned char *, arg7) + (0), (uint8_t)((uint8_t)edx));
    xi_st8(XI_PTR(unsigned char *, arg8) + (0), (uint8_t)((uint8_t)eax));
    return (uint32_t)(eax);
L_1022d2f5: ;
E_1022d2f5:
    loc_4 = (uint32_t)(uintptr_t)((uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) | 0x200u);
    goto L_1022d301;
L_1022d2fc: ;
E_1022d2fc:
    loc_4 = (uint32_t)(uintptr_t)((uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) | 0x300u);
    goto L_1022d301;
}
