/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100aa8b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiControlActor_IsControlLock_Set_100aa8b0.h"

void CXiControlActor_IsControlLock_Set(unsigned char *self, uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;
    uint32_t t1;

    if ((uint8_t)arg1 != 1u) goto L_100aa8c8;
    t1 = xi_ld32(self + (252)) + 1u;
    xi_st32(self + (252), (uint32_t)(t1));
    return;
L_100aa8c8: ;
    if ((uint8_t)arg1 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
    }
    else
    {
        if ((int32_t)xi_ld32(self + (252)) <= 0)
        {
            eax = xi_ld32(self + (252));
        }
        else
        {
            eax = xi_ld32(self + (252));
            xi_st32(self + (252), (uint32_t)(eax - 1u));
            eax = eax - 1u;
        }
    }
    return;
}
