/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10085c90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiAtelActor_UnlinkCasterAttachments_10085c90.h"
#include "YmAttachments_YmAttachments_OnDeleteCaster_1003b750.h"

void CXiAtelActor_UnlinkCasterAttachments(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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
    case 0x10085c99u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10085c99;
    case 0x10085ca2u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10085ca2;
    case 0x10085ca6u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10085ca6;
    case 0x10085cafu: eax = in_eax; edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10085caf;
    case 0x10085cb3u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10085cb3;
    case 0x10085cb7u: eax = in_eax; edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10085cb7;
    case 0x10085cd1u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10085cd1;
    case 0x10085ce7u: eax = in_eax; edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10085ce7;
    default: break;
    }
E_10085c90:
    if (arg1 == 0u) goto L_10085ce7;
E_10085c99:
    if (xi_ld32(self + (104)) == 0u) goto L_10085ce7;
    eax = xi_ld32(self + (104));
    edx = 0u;
L_10085ca2: ;
E_10085ca2:
    if (eax == arg1) goto L_10085cb3;
E_10085ca6:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (44)) != 0u)
    {
        edx = eax;
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (44));
        goto L_10085ca2;
    }
E_10085caf:
    *out_esi = in_esi;
    return;
L_10085cb3: ;
E_10085cb3:
    if (edx == 0u) goto L_10085cd1;
E_10085cb7:
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (44));
    xi_st32(XI_PTR(unsigned char *, edx) + (44), (uint32_t)(t1));
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (YmAttachments_YmAttachments_OnDeleteCaster(XI_CAST(struct YmAttachments *, arg1), 0u, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_esi = in_esi;
    return;
L_10085cd1: ;
E_10085cd1:
    t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (44));
    xi_st32(self + (104), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (YmAttachments_YmAttachments_OnDeleteCaster(XI_CAST(struct YmAttachments *, arg1), 0u, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
L_10085ce7: ;
E_10085ce7:
    *out_esi = in_esi;
    return;
}
