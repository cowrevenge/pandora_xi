/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008aec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_MyroomOut_1008aec0.h"

uint32_t XiAtelBuff_MyroomOut(unsigned char *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t t1;

    if ((xi_ld32(self + (288)) >> 8u & 2u) != 0u)
    {
        eax = xi_ld32(self + (288));
        goto L_1008aed0;
    }
    eax = xi_ld32(self + (288));
    return eax & 0xffffff00u;
L_1008aed0: ;
    if ((XI_GLOBAL(uint32_t, 0x10487e48u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10487e48u));
        goto L_1008aede;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10487e48u));
    return eax & 0xffffff00u;
L_1008aede: ;
    if ((XI_GLOBAL(uint32_t, 0x1048098eu)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x1048098eu));
        goto L_1008aeec;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x1048098eu));
    return eax & 0xffffff00u;
L_1008aeec: ;
    t1 = (XI_GLOBAL(uint32_t, 0x10456a28u));
    XI_GLOBAL(uint32_t, 0x104807f2u) = (uint8_t)((uint8_t)arg1);
;
    XI_GLOBAL(uint32_t, 0x10482f1eu) = (uint8_t)(1u);
;
    XI_GLOBAL(uint32_t, 0x10482f18u) = (uint8_t)(1u);
;
    XI_GLOBAL(uint32_t, 0x1048098eu) = (uint8_t)(1u);
;
    XI_GLOBAL(uint32_t, 0x10485f98u) = (uint32_t)(0x71726d7au);
;
    xi_st32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)(0x70u));
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
