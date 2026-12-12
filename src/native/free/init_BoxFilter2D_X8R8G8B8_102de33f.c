/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102de33f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_BoxFilter2D_X8R8G8B8_102de33f.h"

void init_BoxFilter2D_X8R8G8B8(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x102e7446u)();
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        ecx = t2;
        edx = t3;
        XI_GLOBAL(uint32_t, 0x103ccb48u) = (uint32_t)(0x102ddf3au);
;
        eax = 0x102de0b1u;
    }
    else
    {
        ecx = t2;
        edx = t3;
        XI_GLOBAL(uint32_t, 0x103ccb48u) = (uint32_t)(0x102de199u);
;
        eax = 0x102de199u;
    }
    XI_GLOBAL(uint32_t, 0x103ccb4cu) = (uint32_t)(eax);
;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    return;
}
