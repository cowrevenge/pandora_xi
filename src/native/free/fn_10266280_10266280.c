/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10266280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10266280_10266280.h"

void fn_10266280(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_df, uint32_t *out_ebp, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    ;
    switch (pnx_entry)
    {
    case 0x1026628fu: esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026628f;
    case 0x10266298u: ecx = in_ecx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10266298;
    case 0x102662b1u: ecx = in_ecx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102662b1;
    case 0x102662c9u: ecx = in_ecx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102662c9;
    case 0x102662cbu: ecx = in_ecx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102662cb;
    default: break;
    }
E_10266280:
    if (arg1 <= arg2) goto L_102662b1;
E_1026628f:
    if (arg1 >= arg2 + arg3) goto L_102662b1;
E_10266298:
    *out_df = 1;
    esi = arg2 + arg3 - 1u;
    edi = arg1 + arg3 - 1u;
    ecx = arg3;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    *out_df = 0;
    *out_edx = arg3;
    return;
L_102662b1: ;
E_102662b1:
    *out_df = 0;
    esi = arg2;
    edi = arg1;
    ecx = arg3 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if ((ecx | (arg3 & 3u)) != 0u)
    {
        ecx = ecx | (arg3 & 3u);
E_102662c9:
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    }
E_102662cb:
    *out_edx = arg3 & 3u;
    return;
}
