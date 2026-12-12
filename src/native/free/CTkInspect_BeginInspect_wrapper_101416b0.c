/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101416b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_BeginInspect_wrapper_101416b0.h"

void CTkInspect_BeginInspect_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x1057876cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
        edx = in_edx;
    }
    else
    {
        if (arg1 == 0u)
        {
            eax = arg1;
            edx = in_edx;
        }
        else
        {
            if (arg2 == 0u)
            {
                eax = arg2;
                edx = in_edx;
            }
            else
            {
                t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                t2 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101347b0u)(t1, 0u, 0u);
                t3 = machine_edx;
                eax = t2;
                edx = t3;
            }
        }
    }
    *out_edx = edx;
    return;
}
