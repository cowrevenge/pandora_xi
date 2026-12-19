/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008a750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_get_model_if_skeleton_1008a750.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "XiModelActor_XiModelActor_load_model_resource_alt_100c4380.h"

void XiActor_get_model_if_skeleton(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(self + (160)) != 0u)
    {
        ecx = xi_ld32(self + (160));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = CYyObject_IsKindOf(XI_CAST(unsigned char *, ecx), 0x10330684u, in_edx, in_edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_edx);
        if ((uint8_t)t1 != 0u)
        {
            edx = t2;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            (XiModelActor_XiModelActor_load_model_resource_alt(XI_CAST(struct XiModelActor *, xi_ld32(self + (160))), (uint16_t)arg1, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        }
    }
    return;
}
