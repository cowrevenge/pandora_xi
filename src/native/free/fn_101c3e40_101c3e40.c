/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c3e40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_101c3e40_101c3e40.h"
#include "fn_10312031_10312031.h"

uint32_t fn_101c3e40(uint32_t pnx_entry, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[616];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 576;
;
;
    switch (pnx_entry)
    {
    case 0x101c3e5fu:  goto E_101c3e5f;
    case 0x101c3e7eu:  goto E_101c3e7e;
    default: break;
    }
E_101c3e40:
    xi_st32(pnx_sp0 + (-516), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(0x1ffu));
    xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-548), xi_ld32(pnx_sp0 + (-512)));
    pnx_gcall(0x1030ff10u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-512))), 0x1ffu, (uint32_t)(uintptr_t)(arg4));
E_101c3e5f:
    xi_st32(pnx_sp0 + (-532), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-536), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(0x10350ff8u));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-524)));
    fn_10312031(0u, XI_CAST(unsigned char *, arg3), 0x10350ff8u, (uint32_t)(uintptr_t)(pnx_sp0 + (-512)), in_eax, in_ebp, in_ecx, in_edx, in_esi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
E_101c3e7e:
    return 1u;
    return 0u;
}
