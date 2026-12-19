/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025ec60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_EndOfStream_1025ec60.h"

uint32_t CBaseRenderer_EndOfStream(unsigned char *self, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (xi_ld32(self + (20)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        t1 = xi_ld32(self + (108));
        xi_st32(self + (112), (uint32_t)(1u));
        if (t1 != 0u)
        {
            edx = in_edx;
        }
        else
        {
            t2 = xi_ld32(self + (92));
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
            pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291c4u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t2));
            t3 = (*out_edx);
            if (xi_ld32(self + (100)) == 0u)
            {
                edx = t3;
            }
            else
            {
                eax = xi_ld32(self + (100));
                *out_edx = xi_ld32(self + (0));
                t4 = xi_ld32(self + (0));
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (96))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
                t5 = (*out_edx);
                edx = t5;
            }
        }
    }
    *out_edx = edx;
    return 0u;
    return eax;
}
