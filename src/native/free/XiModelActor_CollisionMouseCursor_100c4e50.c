/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c4e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiModelActor_CollisionMouseCursor_100c4e50.h"

uint32_t XiModelActor_CollisionMouseCursor(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t t1;

    if (xi_ld8(self + (1912)) == 0u) goto L_100c4e5f;
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (1912));
    return eax & 0xffffff00u;
L_100c4e5f: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t1));
    *out_edx = arg2;
    return (arg1 & 0xffffff00u) | 1u;
    return eax;
}
