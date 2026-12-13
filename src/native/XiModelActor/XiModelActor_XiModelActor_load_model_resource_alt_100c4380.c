/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c4380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiModelActor_XiModelActor_load_model_resource_alt_100c4380.h"
#include "XiSkeletonActor_fn_100c51c0_100c51c0.h"

void XiModelActor_XiModelActor_load_model_resource_alt(struct XiModelActor *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (-8)));
    ((uint32_t (*)(void))(uintptr_t)0x100c42f0u)();
    t1 = in_ecx;
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    *out_eax = arg1;
    *out_edx = t2;
    t3 = (XiSkeletonActor_fn_100c51c0(2u, arg1, 0u, 0u, 0u, &pnx_callee_eax), 0u);
    t4 = machine_edx;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    t5 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100731b0u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), t3);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(self));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x100c4410u)((uint32_t)(uintptr_t)(self));
    return;
}
