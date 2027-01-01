/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10251740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_SetMode_10251740.h"
#include "StAvatar_StoreMode_102507e0.h"

void StAvatar_SetMode(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t edx;
    uint32_t t1;

    if ((int32_t)arg1 >= 0)
    {
        if ((int32_t)arg1 < 3)
        {
            t1 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(arg1));
            if ((t1 & 4u) != 0u)
            {
                edx = (in_edx & 0xffffff00u) | t1;
                (StAvatar_StoreMode(0x10669158u, arg1, &pnx_callee_eax), pnx_callee_eax);
            }
        }
    }
    return;
}
