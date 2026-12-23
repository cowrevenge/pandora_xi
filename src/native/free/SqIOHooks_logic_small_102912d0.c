/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102912d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqIOHooks_logic_small_102912d0.h"

void SqIOHooks_logic_small(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    ;
    switch (pnx_entry)
    {
    case 0x102912dbu: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); goto E_102912db;
    case 0x102912e1u: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); goto E_102912e1;
    default: break;
    }
E_102912d0:
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (56)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (56));
        goto L_102912e1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (56));
    ecx = arg_0x4;
E_102912db:
    arg_0x4 = (uint32_t)(ecx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    ((void)pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(in_edx))); return;
L_102912e1: ;
E_102912e1:
    return;
}
