/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006a150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoDX_CreateTexture_1006a150.h"
#include "KO_MapLocation_fn_1000a6e0_1000a6e0.h"

void CMoDX_CreateTexture(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t eax;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x1006a16eu: eax = (*out_eax); goto E_1006a16e;
    default: break;
    }
E_1006a150:
    *out_eax = arg1;
    t1 = KO_MapLocation_fn_1000a6e0(XI_CAST(struct KO_MapLocation *, xi_ld32(self + (3528))), arg1, arg2, arg3, 1u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    eax = t1;
E_1006a16e:
    return;
}
