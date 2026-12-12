/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d0da0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_trim_bands_102d0da0.h"

uint32_t atrac3_enc_trim_bands(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    ;
    switch (pnx_entry)
    {
    case 0x102d0db3u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_102d0db3;
    case 0x102d0dc0u: eax = in_eax; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_102d0dc0;
    case 0x100102d0dc4u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_100102d0dc4;
    default: break;
    }
E_102d0da0:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (11620)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (11620));
        goto L_100102d0dc4;
    }
E_102d0db3:
    if ((xi_ld32(XI_PTR(unsigned char *, arg2) + (2952)) & 7u) == 7u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (2952)) & 7u;
        goto L_100102d0dc4;
    }
E_102d0dc0:
    return 0u;
L_100102d0dc4: ;
E_100102d0dc4:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    *out_edi = arg2;
    *out_edx = arg1;
    return (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102d0dc4u)(eax, (uint32_t)(uintptr_t)(self), arg1));
    return eax;
}
