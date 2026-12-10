/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10257c70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_read_members_indirect_a_10257c70.h"

uint32_t DmsgText_read_members_indirect_a(unsigned char *self)
{
uint32_t eax = xi_ld32(self + (4));
    if (eax != 0) {
        eax = (eax & 0xFFFFFF00u) | 1u;
    } else {
        eax = (eax & 0xFFFFFF00u);
    }
    return eax;
    return eax;
}
