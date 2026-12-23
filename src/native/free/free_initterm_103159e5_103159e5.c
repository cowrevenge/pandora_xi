/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103159e5.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_initterm_103159e5_103159e5.h"

void free_initterm_103159e5(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x103159eau: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103159ea;
    case 0x103159f0u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103159f0;
    case 0x103159f6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103159f6;
    case 0x103159f8u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103159f8;
    case 0x103159fdu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103159fd;
    default: break;
    }
E_103159e5:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = arg1;
L_103159ea: ;
E_103159ea:
    if (esi >= arg2) goto L_103159fd;
E_103159f0:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_103159f6:
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
        t1 = (*out_ecx);
        t2 = (*out_edx);
        ecx = t1;
        edx = t2;
    }
E_103159f8:
    esi = esi + 4u;
    goto L_103159ea;
L_103159fd: ;
E_103159fd:
    *out_esi = in_esi;
    return;
}
