/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10056eb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_fn_10056eb0_10056eb0.h"
#include "CMoTask_Release_10074ab0.h"

uint32_t YmSchedulerTask_fn_10056eb0(uint32_t pnx_entry, struct YmSchedulerTask *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x10056eb9u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmSchedulerTask *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10056eb9;
    case 0x10056ec4u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmSchedulerTask *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10056ec4;
    case 0x10056ec8u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmSchedulerTask *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10056ec8;
    case 0x10056ecdu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmSchedulerTask *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10056ecd;
    case 0x10056ed7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmSchedulerTask *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10056ed7;
    case 0x10056edbu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmSchedulerTask *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10056edb;
    case 0x10056eddu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmSchedulerTask *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10056edd;
    case 0x10056ee1u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmSchedulerTask *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10056ee1;
    case 0x10056ee6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmSchedulerTask *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10056ee6;
    case 0x10056eedu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10056eed;
    default: break;
    }
E_10056eb0:
    edx = in_edx;
L_10056eb9: ;
E_10056eb9:
    eax = (XI_GLOBAL(uint32_t, 0x1047d140u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d140u))) + (3408));
L_10056ec4: ;
E_10056ec4:
    if (ecx == 0u) goto L_10056eed;
E_10056ec8:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (28)) != 0x4d730000u) goto L_10056ee1;
E_10056ecd:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (128)) == 0u)
    {
E_10056edb:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (128));
E_10056ed7:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_10056edd:
    if (eax == self) goto L_10056ee6;
L_10056ee1: ;
E_10056ee1:
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
    goto L_10056ec4;
L_10056ee6: ;
E_10056ee6:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    CMoTask_Release(XI_CAST(unsigned char *, ecx), (pnx_esp - 0x4u), &pnx_callee_eax);
    t1 = (*out_edx);
    edx = t1;
    goto L_10056eb9;
L_10056eed: ;
E_10056eed:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)(eax);
}
