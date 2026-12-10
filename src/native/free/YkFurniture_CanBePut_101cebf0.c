/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cebf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkFurniture_CanBePut_101cebf0.h"

uint32_t YkFurniture_CanBePut(unsigned char *self)
{
return xi_ld8(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (240))) + (0)) >> 1u & 1u;
    return 0u;
}
