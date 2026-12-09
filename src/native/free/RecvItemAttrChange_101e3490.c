/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e3490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvItemAttrChange_101e3490.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"

uint32_t RecvItemAttrChange(uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x10663520u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663520u));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663520u));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            xi_st8(XI_PTR(unsigned char *, eax) + (100), (uint8_t)(0u));
            if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
            {
                edx = in_edx;
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
                *out_edx = in_edx;
                (uint32_t)(uintptr_t)(pnx_sp0 + (0)) = (uint32_t)(uintptr_t)(pnx_sp0 + (0));
                KaHelpMes_ResetLoadMes(eax + 0x20u, 0x20u);
                t1 = machine_edx;
                edx = t1;
            }
            t2 = (XI_GLOBAL(uint32_t, 0x10663520u));
            xi_st8(XI_PTR(unsigned char *, t2) + (101), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t2) + (101)) & 0xfeu));
            eax = t2;
        }
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
