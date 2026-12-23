/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoTask_Release_wrapper_10074d30.h"
#include "CMoTask_Release_10074ab0.h"

void CMoTask_Release_wrapper(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x10074d38u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074d38;
    case 0x10074d3eu: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074d3e;
    case 0x10074d42u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074d42;
    case 0x10074d47u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074d47;
    case 0x10074d4cu: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074d4c;
    case 0x10074d53u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074d53;
    default: break;
    }
E_10074d30:
    eax = in_eax;
    edx = in_edx;
L_10074d38: ;
E_10074d38:
    ecx = xi_ld32(self + (3408));
L_10074d3e: ;
E_10074d3e:
    if (ecx == 0u) goto L_10074d53;
E_10074d42:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (28)) == arg1) goto L_10074d4c;
E_10074d47:
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
    goto L_10074d3e;
L_10074d4c: ;
E_10074d4c:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = CMoTask_Release(XI_CAST(unsigned char *, ecx), (pnx_esp - 0x4u), &pnx_callee_eax);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    goto L_10074d38;
L_10074d53: ;
E_10074d53:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
