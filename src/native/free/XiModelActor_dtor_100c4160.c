/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c4160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiModelActor_dtor_100c4160.h"
#include "CYyModel_Destructor_shared_step_b_1001d1f0.h"
#include "XiControlActor_dtor_100a8ca0.h"
#include "XiModelActor_XiModelActor_release_resources_100c42f0.h"

void XiModelActor_dtor(unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    xi_st32(self + (0), (uint32_t)(0x10330aa0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((XiModelActor_XiModelActor_release_resources(0u, (struct XiModelActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_eax, (uint32_t)(uintptr_t)(self), in_edi, in_edx, in_esi, in_pf, in_sf, in_zf, in_edx, in_esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u));
    t2 = machine_edx;
    t3 = (uint32_t)(uintptr_t)((CYyModel_Destructor_shared_step_b((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x77cu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x77cu), t2, t2, &pnx_callee_edx), 0u));
    t4 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t4;
    XiControlActor_dtor((unsigned char *)(uintptr_t)(uintptr_t)(self)); return;
    return;
}
