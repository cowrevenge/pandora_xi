/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d10c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "JpegScreenshot_WriteWithFileMngA_101d10c0.h"

uint32_t JpegScreenshot_WriteWithFileMngA(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ebx)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x101d10ceu: eax = in_eax; edx = in_edx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101d10ce;
    case 0x101d10d5u: eax = in_eax; edx = in_edx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101d10d5;
    case 0x101d10dfu: eax = in_eax; edx = in_edx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101d10df;
    case 0x101d10fcu: eax = in_eax; edx = in_edx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101d10fc;
    case 0x101d10feu: eax = in_eax; edx = in_edx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101d10fe;
    default: break;
    }
E_101d10c0:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        goto L_101d10fc;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
E_101d10ce:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (12)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
        goto L_101d10fc;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
E_101d10d5:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_101d10fc;
    edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_101d10df:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    *out_eax = arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101c49a0u)(arg2, t1, eax, 0u);
    if ((int32_t)t2 >= 0)
    {
        eax = (t2 & 0xffffff00u) | 1u;
        goto L_101d10fe;
    }
    eax = (t2 & 0xffffff00u) | 1u;
L_101d10fc: ;
E_101d10fc:
    eax = eax & 0xffffff00u;
L_101d10fe: ;
E_101d10fe:
    *out_ebx = in_ebx;
    return eax;
    return eax;
}
