/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10268ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDeferredCommand_Cancel_10268ed0.h"

uint32_t CDeferredCommand_Cancel(uint32_t pnx_entry, uint32_t arg1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x10268edcu: eax = (*out_eax); ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10268edc;
    case 0x10268ee5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10268ee5;
    case 0x10268ef2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10268ef2;
    case 0x10268efbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10268efb;
    default: break;
    }
E_10268ed0:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        goto L_10268ee5;
    }
E_10268edc:
    *out_esi = in_esi;
    return 0x80040234u;
L_10268ee5: ;
E_10268ee5:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    *out_edx = arg1 - 0xcu;
    t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (12))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1 - 0xcu));
    t3 = (*out_edx);
    if ((int32_t)t2 < 0)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        edx = t3;
E_10268ef2:
        xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
        eax = 0u;
    }
E_10268efb:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
    return eax;
}
