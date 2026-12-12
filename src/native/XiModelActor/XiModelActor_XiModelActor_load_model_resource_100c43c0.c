/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c43c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiModelActor_XiModelActor_load_model_resource_100c43c0.h"

void XiModelActor_XiModelActor_load_model_resource(struct XiModelActor *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (-8)));
    ((uint32_t (*)(void))(uintptr_t)0x100c42f0u)();
    t1 = machine_edx;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1 + 0x791cu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_eax = arg1 + 0x791cu;
    t2 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100731b0u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), arg1 + 0x791cu);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(self));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x100c4410u)((uint32_t)(uintptr_t)(self));
    return;
}
