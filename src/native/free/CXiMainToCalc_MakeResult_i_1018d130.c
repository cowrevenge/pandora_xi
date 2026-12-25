/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018d130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiMainToCalc_MakeResult_i_1018d130.h"
#include "Mem_AllocObject_10028640.h"

void CXiMainToCalc_MakeResult_i(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x1018d149u: eax = in_eax; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018d149;
    default: break;
    }
E_1018d130:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = Mem_AllocObject(XI_CAST(unsigned char *, arg1 * 0x34u), arg1 * 0x34u, 4u, in_edx, (pnx_esp - 0xcu), &pnx_callee_ecx, &pnx_callee_edx);
    eax = t1;
E_1018d149:
    xi_st32(self + (32), (uint32_t)(eax));
    xi_st16(self + (100), (uint16_t)((uint16_t)arg1));
    xi_st32(self + (4), (uint32_t)(0u));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st32(self + (12), (uint32_t)(0u));
    xi_st32(self + (24), (uint32_t)(0u));
    xi_st16(self + (28), (uint16_t)(0u));
    xi_st16(self + (30), (uint16_t)(0u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
