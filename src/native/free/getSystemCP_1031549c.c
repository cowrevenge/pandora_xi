/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031549c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "getSystemCP_1031549c.h"

uint32_t getSystemCP(unsigned char *self, uint32_t arg1, uint32_t in_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    XI_GLOBAL(uint32_t, 0x109b26c0u) = (uint32_t)(0u);
;
    if (arg1 != 0xfffffffeu) goto L_103154bc;
    XI_GLOBAL(uint32_t, 0x109b26c0u) = (uint32_t)(1u);
;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    return (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329270u))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(in_edx)));
L_103154bc: ;
    if (arg1 != 0xfffffffdu) goto L_103154d1;
    XI_GLOBAL(uint32_t, 0x109b26c0u) = (uint32_t)(1u);
;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    return (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329234u))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(in_edx)));
L_103154d1: ;
    if (arg1 != 0xfffffffcu)
    {
        eax = arg1;
    }
    else
    {
        t1 = (XI_GLOBAL(uint32_t, 0x109b27c8u));
        XI_GLOBAL(uint32_t, 0x109b26c0u) = (uint32_t)(1u);
;
        eax = t1;
    }
    return eax;
    return eax;
}
