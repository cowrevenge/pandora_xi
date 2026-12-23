/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d0da0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_trim_bands_102d0da0.h"
#include "atrac3_enc_trim_bands_loop_102d0dc4.h"

uint32_t atrac3_enc_trim_bands(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    ;
    switch (pnx_entry)
    {
    case 0x102d0db3u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_102d0db3;
    case 0x102d0dc0u: eax = in_eax; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_102d0dc0;
    case 0x100102d0dc4u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_100102d0dc4;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    *out_edi = arg2;
    *out_edx = arg1;
    return (uint32_t)(uintptr_t)(atrac3_enc_trim_bands_loop(0u, (uint32_t)(uintptr_t)(self), in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, arg1, in_esi, in_edi, pnx_esp, arg_0x4, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edi), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    return eax;
}
