/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10003040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_DestroyD3DHolder_10003040.h"
#include "Gfx_DestroyD3DHolder_noop_helper_100035a0.h"

void Gfx_DestroyD3DHolder(uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    if ((XI_GLOBAL(uint32_t, 0x103d3cbcu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x103d3cbcu));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        (Gfx_DestroyD3DHolder_noop_helper(), 0u);
        t1 = (*out_edx);
        if ((XI_GLOBAL(uint32_t, 0x103d3cbcu)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x103d3cbcu));
            edx = t1;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
            XI_GLOBAL(uint32_t, 0x103d3cbcu) = (uint32_t)(0u);
;
        }
    }
    return;
}
