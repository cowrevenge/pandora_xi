/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025fe60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseVideoRenderer_ResetStreamingTimes_1025fe60.h"

void CBaseVideoRenderer_ResetStreamingTimes(unsigned char *self)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    xi_st32(self + (312), (uint32_t)(0xfffffc18u));
    xi_st32(self + (316), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329400u))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    xi_st32(self + (344), (uint32_t)(t1));
    xi_st32(self + (244), (uint32_t)(0u));
    xi_st32(self + (268), (uint32_t)(0xffffffffu));
    xi_st32(self + (272), (uint32_t)(0u));
    xi_st32(self + (248), (uint32_t)(0u));
    xi_st32(self + (264), (uint32_t)(0u));
    xi_st32(self + (252), (uint32_t)(0u));
    xi_st32(self + (292), (uint32_t)(0u));
    xi_st32(self + (288), (uint32_t)(0u));
    xi_st32(self + (296), (uint32_t)(0u));
    xi_st32(self + (300), (uint32_t)(0u));
    xi_st32(self + (304), (uint32_t)(0u));
    xi_st32(self + (308), (uint32_t)(0u));
    xi_st32(self + (320), (uint32_t)(0u));
    xi_st32(self + (324), (uint32_t)(0u));
    xi_st32(self + (340), (uint32_t)(0u));
    xi_st32(self + (336), (uint32_t)(0u));
    xi_st32(self + (328), (uint32_t)(0u));
    xi_st32(self + (332), (uint32_t)(0u));
    xi_st32(self + (232), (uint32_t)(0u));
    xi_st32(self + (256), (uint32_t)(0u));
    xi_st32(self + (260), (uint32_t)(0xfffb6c20u));
    xi_st32(self + (240), (uint32_t)(0u));
    xi_st32(self + (280), (uint32_t)(0u));
    xi_st32(self + (284), (uint32_t)(0u));
    return;
}
