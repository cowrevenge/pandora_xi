/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10312190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_alloca_probe_10312190_10312190.h"

void free_alloca_probe_10312190(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t machine_eax, uint32_t arg_0x0)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t sp2;
    uint32_t t1;
    uint32_t t2;
    ;
;
    switch (pnx_entry)
    {
    case 0x1031219cu: eax = machine_eax; ecx = in_ecx; self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_1031219c;
    case 0x103121b0u: eax = machine_eax; ecx = in_ecx; self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_103121b0;
    default: break;
    }
E_10312190:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    if (in_eax < 0x1000u)
    {
        eax = in_eax;
        ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
        goto L_103121b0;
    }
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
L_1031219c: ;
E_1031219c:
    t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (-4096));
    if (eax - 0x1000u >= 0x1000u)
    {
        eax = eax - 0x1000u;
        ecx = ecx - 0x1000u;
        goto L_1031219c;
    }
    eax = eax - 0x1000u;
    ecx = ecx - 0x1000u;
L_103121b0: ;
E_103121b0:
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx - eax));
    sp2 = ecx - eax;
    xi_st32(XI_PTR(unsigned char *, sp2) + (-4), (uint32_t)(arg_0x0));
    if (sp2 - 4u != (uint32_t)(uintptr_t)(pnx_sp0 + (0))) XI_TRAP(0x103121beu, "returns from another frame");
    return;
}
