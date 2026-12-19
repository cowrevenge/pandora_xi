/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10264b70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDynamicOutputPin_CompleteConnect_10264b70.h"
#include "CBaseOutputPin_CompleteConnect_10263010.h"

void CDynamicOutputPin_CompleteConnect(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_eax = arg1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((CBaseOutputPin_CompleteConnect((uint32_t)(uintptr_t)(self), arg1, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_edx);
    if ((int32_t)t1 < 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (40))) + (20)) == 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (40))) + (20));
        }
        else
        {
            ecx = xi_ld32(self + (40));
            edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (40))) + (20));
            if (xi_ld32(self + (152)) != 0u)
            {
                esi = xi_ld32(self + (152));
                *out_eax = eax;
                *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                t4 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (20))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(esi));
                t5 = (*out_edx);
                eax = t4;
                edx = t5;
            }
        }
    }
    *out_edx = edx;
    return;
}
