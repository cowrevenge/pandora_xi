/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10251740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_SetMode_10251740.h"
#include "StAvatar_StoreMode_102507e0.h"

void StAvatar_SetMode(unsigned char *self, uint32_t arg1, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edx;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)arg1 >= 0)
    {
        if ((int32_t)arg1 < 3)
        {
            t1 = xi_ld8(self + (4));
            xi_st32(self + (20), (uint32_t)(arg1));
            if ((t1 & 4u) != 0u)
            {
                edx = (in_edx & 0xffffff00u) | t1;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                (StAvatar_StoreMode(0x10669158u, arg1, &pnx_callee_eax), 0u);
            }
        }
    }
    return;
}
