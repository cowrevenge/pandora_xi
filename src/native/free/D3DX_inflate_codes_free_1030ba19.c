/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030ba19.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_inflate_codes_free_1030ba19.h"

void D3DX_inflate_codes_free(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t edx;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x1030ba27u: edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1030ba27;
    default: break;
    }
E_1030ba19:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (40));
    *out_edx = in_edx;
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (36))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(arg1));
    t2 = machine_edx;
    edx = t2;
    loc_8 = t1;
E_1030ba27:
    *out_edx = edx;
    return;
}
