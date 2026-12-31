/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c4160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiModelActor_dtor_100c4160.h"
#include "CYyModel_Destructor_shared_step_b_1001d1f0.h"
#include "XiControlActor_dtor_100a8ca0.h"
#include "XiModelActor_XiModelActor_release_resources_100c42f0.h"

void XiModelActor_dtor(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    xi_st32(self + (0), (uint32_t)(0x10330aa0u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((XiModelActor_XiModelActor_release_resources(0u, (struct XiModelActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edi, (*out_edx), in_esi, in_pf, in_sf, in_zf, in_esi, (pnx_sp0_src - 0x8u), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), pnx_callee_eax));
    t2 = (*out_edx);
    t3 = (uint32_t)(uintptr_t)((CYyModel_Destructor_shared_step_b((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x77cu), t2, (pnx_sp0_src - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t4 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t4;
    XiControlActor_dtor((unsigned char *)(uintptr_t)(uintptr_t)(self), pnx_esp); return;
    return;
}
