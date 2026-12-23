/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10082b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_DeleteAttachments_10082b10.h"
#include "YmAttachments_fn_1003b5e0_1003b5e0.h"
#include "YmAttachments_fn_1003b610_1003b610.h"

void XiActor_DeleteAttachments(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x10082b1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10082b1a;
    case 0x10082b26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10082b26;
    case 0x10082b2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10082b2d;
    case 0x10082b39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10082b39;
    default: break;
    }
E_10082b10:
    if (xi_ld32(self + (104)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10082b26;
    }
    eax = in_eax;
    ecx = xi_ld32(self + (104));
    edx = in_edx;
L_10082b1a: ;
E_10082b1a:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (YmAttachments_fn_1003b5e0(XI_CAST(struct YmAttachments *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    if (xi_ld32(self + (104)) != 0u)
    {
        eax = t1;
        ecx = xi_ld32(self + (104));
        edx = t2;
        goto L_10082b1a;
    }
    eax = t1;
    edx = t2;
L_10082b26: ;
E_10082b26:
    if (xi_ld32(self + (108)) == 0u) goto L_10082b39;
    ecx = xi_ld32(self + (108));
L_10082b2d: ;
E_10082b2d:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t3 = (YmAttachments_fn_1003b610(XI_CAST(struct YmAttachments *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    if (xi_ld32(self + (108)) != 0u)
    {
        eax = t3;
        ecx = xi_ld32(self + (108));
        edx = t4;
        goto L_10082b2d;
    }
L_10082b39: ;
E_10082b39:
    *out_esi = in_esi;
    return;
}
