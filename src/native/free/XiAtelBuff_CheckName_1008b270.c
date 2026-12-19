/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008b270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_CheckName_1008b270.h"

uint32_t XiAtelBuff_CheckName(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(self + (120)) == 0u)
    {
        edx = in_edx;
        goto L_1008b29b;
    }
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(pnx_gcall(0x1008b2b0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu)), (uint32_t)(uintptr_t)(arg2)));
    t2 = machine_edx;
    if ((uint8_t)t1 != 1u)
    {
        edx = t2;
        goto L_1008b29b;
    }
    edx = t2;
    *out_edx = edx;
    return (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u);
L_1008b29b: ;
    *out_edx = edx;
    return 0u;
    return 0u;
}
