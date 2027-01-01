/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e3460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvItemChange_101e3460.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"

uint32_t RecvItemChange(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if ((XI_GLOBAL(uint32_t, 0x10663520u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663520u));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663520u));
        if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            xi_st8(XI_PTR(unsigned char *, eax + 0x64u), (uint8_t)(0u));
            if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
                edx = in_edx;
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
                *out_eax = eax;
                *out_edx = in_edx;
                t1 = KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 0x20u);
                t2 = (*out_edx);
                eax = t1;
                edx = t2;
            }
        }
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
}
