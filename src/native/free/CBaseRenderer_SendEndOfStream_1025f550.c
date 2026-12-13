/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025f550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_SendEndOfStream_1025f550.h"
#include "CBaseRenderer_ResetEndOfStreamTimer_1025f590.h"

uint32_t CBaseRenderer_SendEndOfStream(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((CBaseRenderer_ResetEndOfStreamTimer(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_eax, (uint32_t)(uintptr_t)(self), in_esi, &pnx_callee_esi), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
    *out_edx = t3;
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032918cu))))(t2, (uint32_t)(uintptr_t)(self + 0x94u));
    t4 = in_ecx;
    t5 = machine_edx;
    xi_st32(self + (112), (uint32_t)(0u));
    xi_st32(self + (116), (uint32_t)(0u));
    xi_st32(self + (184), (uint32_t)(0u));
    xi_st32(self + (188), (uint32_t)(0u));
    *out_edx = t5;
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))))(t4, (uint32_t)(uintptr_t)(self + 0x94u));
    t6 = machine_edx;
    *out_edx = t6;
    return 0u;
    return 0u;
}
