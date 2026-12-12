/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b9570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSleeper_ctor_101b9570.h"

uint32_t FsSleeper_ctor(unsigned char *self, uint32_t in_esi, uint32_t *out_esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    ;

    xi_st32(self + (0), (uint32_t)(0x10337b18u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291b8u)))(0u, 0u, 1u, 0u);   /* kernel32.dll!CreateEventA */
    xi_st32(self + (4), (uint32_t)(t1));
    *out_esi = in_esi;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
