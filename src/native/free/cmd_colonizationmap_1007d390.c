/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007d390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_colonizationmap_1007d390.h"

uint32_t cmd_colonizationmap(uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x10663648u)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663648u));
        if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) != 0u)
            {
                edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
            }
            else
            {
                edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
                t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (246608));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x101e7980u)(3u, t1);
                t2 = machine_edx;
                edx = t2;
            }
        }
    }
    *out_edx = edx;
    return arg3;
    return eax;
}
