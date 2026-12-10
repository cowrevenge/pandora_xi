/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fe540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ykGetMessageTypeID_101fe540.h"

uint32_t ykGetMessageTypeID(unsigned char *self, uint32_t arg1, uint32_t in_eax)
{
uint32_t ecx;

    if ((int8_t)xi_ld8(self + (17)) >= 0)
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(self + (17)));
        goto L_101fe54c;
    }
    return (in_eax & 0xffffff00u) | 1u;
L_101fe54c: ;
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x10663aa8u)) > (int32_t)(arg1 - 0x7080u)) goto L_101fe564;
    return arg1 - 0x7080u & 0xffffff00u;
L_101fe564: ;
    return xi_ld8(XI_PTR(unsigned char *, 0x106638a8u + arg1 - 0x7080u)) >> 4u == (uint8_t)ecx;
    return 0u;
}
