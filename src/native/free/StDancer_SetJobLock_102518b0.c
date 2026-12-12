/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102518b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StDancer_SetJobLock_102518b0.h"
#include "StAvatar_SetLock_10250b30.h"

void StDancer_SetJobLock(unsigned char *self, uint32_t arg1, uint32_t in_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)arg1 >= 0)
    {
        if ((int32_t)arg1 < 24)
        {
            t1 = xi_ld8(self + (4));
            xi_st32(self + (32), (uint32_t)(arg1));
            if ((t1 & 2u) != 0u)
            {
                edx = (in_edx & 0xffffff00u) | t1;
                if (arg1 != 0u)
                {
                    ecx = 1u;
                }
                else
                {
                    ecx = 0u;
                }
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                StAvatar_SetLock(0x10669158u, arg1 - 1u, ecx);
            }
        }
    }
    return;
}
