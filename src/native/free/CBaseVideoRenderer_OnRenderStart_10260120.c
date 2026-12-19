/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10260120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseVideoRenderer_OnRenderStart_10260120.h"

uint32_t CBaseVideoRenderer_OnRenderStart(unsigned char *self, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = xi_ld32(self + (340));
    t2 = xi_ld32(self + (336));
    *out_eax = xi_ld32(self + (0));
    *out_edx = t2;
    t3 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t4 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (180))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1)));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329400u)), 0x10u, 0u, 0u, 0u, 0u);   /* winmm.dll!timeGetTime */
    t8 = (*out_edx);
    xi_st32(self + (252), (uint32_t)(t7));
    *out_edx = t8;
    return t7;
    return 0u;
}
