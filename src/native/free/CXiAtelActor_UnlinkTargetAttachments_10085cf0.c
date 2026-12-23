/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10085cf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiAtelActor_UnlinkTargetAttachments_10085cf0.h"
#include "YmAttachments_YmAttachments_OnDeleteTarget_1003b780.h"

void CXiAtelActor_UnlinkTargetAttachments(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x10085cf9u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10085cf9;
    case 0x10085d02u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10085d02;
    case 0x10085d06u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10085d06;
    case 0x10085d0fu: eax = in_eax; edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10085d0f;
    case 0x10085d13u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10085d13;
    case 0x10085d17u: eax = in_eax; edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10085d17;
    case 0x10085d31u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10085d31;
    case 0x10085d47u: eax = in_eax; edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10085d47;
    default: break;
    }
E_10085cf0:
    if (arg1 == 0u) goto L_10085d47;
E_10085cf9:
    if (xi_ld32(self + (108)) == 0u) goto L_10085d47;
    eax = xi_ld32(self + (108));
    edx = 0u;
L_10085d02: ;
E_10085d02:
    if (eax == arg1) goto L_10085d13;
E_10085d06:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (48)) != 0u)
    {
        edx = eax;
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (48));
        goto L_10085d02;
    }
E_10085d0f:
    *out_esi = in_esi;
    return;
L_10085d13: ;
E_10085d13:
    if (edx == 0u) goto L_10085d31;
E_10085d17:
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (48));
    xi_st32(XI_PTR(unsigned char *, edx) + (48), (uint32_t)(t1));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (YmAttachments_YmAttachments_OnDeleteTarget(XI_CAST(struct YmAttachments *, arg1), 0u, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_esi = in_esi;
    return;
L_10085d31: ;
E_10085d31:
    t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (48));
    xi_st32(self + (108), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (YmAttachments_YmAttachments_OnDeleteTarget(XI_CAST(struct YmAttachments *, arg1), 0u, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
L_10085d47: ;
E_10085d47:
    *out_esi = in_esi;
    return;
}
