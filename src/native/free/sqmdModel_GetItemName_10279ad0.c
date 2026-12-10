/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10279ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdModel_GetItemName_10279ad0.h"

uint32_t sqmdModel_GetItemName(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    ;
    switch (pnx_entry)
    {
    case 0x10279ae1u: edx = in_edx; esi = in_esi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10279ae1;
    case 0x10279aecu: eax = in_eax; edx = in_edx; esi = in_esi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10279aec;
    case 0x10279af1u: eax = in_eax; edx = in_edx; esi = in_esi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10279af1;
    case 0x10279afau: eax = in_eax; edx = in_edx; esi = in_esi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10279afa;
    case 0x10279affu: eax = in_eax; edx = in_edx; esi = in_esi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10279aff;
    case 0x10279b09u: eax = in_eax; edx = in_edx; esi = in_esi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10279b09;
    default: break;
    }
E_10279ad0:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (124)) <= 0) goto L_10279aff;
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (124));
E_10279ae1:
    eax = 0u;
    esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (116));
L_10279aec: ;
E_10279aec:
    if (xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi)) != arg2) goto L_10279afa;
E_10279af1:
    if (xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (120)))) == arg3) goto L_10279b09;
L_10279afa: ;
E_10279afa:
    if ((int32_t)(eax + 1u) < (int32_t)edx)
    {
        eax = eax + 1u;
        goto L_10279aec;
    }
L_10279aff: ;
E_10279aff:
    return 0x103b3d70u;
L_10279b09: ;
E_10279b09:
    return xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (112))));
    return eax;
}
