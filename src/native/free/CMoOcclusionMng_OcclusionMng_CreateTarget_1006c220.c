/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006c220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoOcclusionMng_OcclusionMng_CreateTarget_1006c220.h"
#include "KO_MapLocation_fn_1000a6e0_1000a6e0.h"

void CMoOcclusionMng_OcclusionMng_CreateTarget(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
;
    switch (pnx_entry)
    {
    case 0x1006c244u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006c244;
    default: break;
    }
E_1006c220:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-8)));
    t1 = KO_MapLocation_fn_1000a6e0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0x10u, 0x10u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), 1u, 0u, 0u, 0u, 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t2 = machine_edx;
    eax = t1;
    edx = t2;
E_1006c244:
    xi_st32(self + (12), (uint32_t)(eax));
    xi_st32(self + (16), (uint32_t)(0u));
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
