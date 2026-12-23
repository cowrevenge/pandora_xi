/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10193bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SetChatFilterValue_10193bc0.h"

void SetChatFilterValue(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x10193bcdu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10193bcd;
    case 0x10193be0u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10193be0;
    default: break;
    }
E_10193bc0:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_10193bcd: ;
E_10193bcd:
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (8))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t1));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
    {
        ecx = t2;
        edx = t3;
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        goto L_10193bcd;
    }
E_10193be0:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
