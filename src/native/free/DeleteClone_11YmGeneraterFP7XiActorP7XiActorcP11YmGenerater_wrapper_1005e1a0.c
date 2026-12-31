/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005e1a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DeleteClone_11YmGeneraterFP7XiActorP7XiActorcP11YmGenerater_wrapper_1005e1a0.h"
#include "Generator_StopGenerators_10053a00.h"

void DeleteClone_11YmGeneraterFP7XiActorP7XiActorcP11YmGenerater_wrapper(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
;
    switch (pnx_entry)
    {
    case 0x1005e1bau:  goto E_1005e1ba;
    default: break;
    }
E_1005e1a0:
    Generator_StopGenerators((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, arg1, arg2, 1u, 0u, 0u, 0u, 0u, 0u, arg1, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf);
E_1005e1ba:
    return;
}
