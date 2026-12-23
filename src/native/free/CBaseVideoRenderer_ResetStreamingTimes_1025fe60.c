/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025fe60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseVideoRenderer_ResetStreamingTimes_1025fe60.h"

void CBaseVideoRenderer_ResetStreamingTimes(unsigned char *self, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    xi_st32(self + (312), (uint32_t)(0xfffffc18u));
    xi_st32(self + (316), (uint32_t)(0xffffffffu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329400u))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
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
