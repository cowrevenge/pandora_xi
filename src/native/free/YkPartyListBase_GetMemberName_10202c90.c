/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10202c90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkPartyListBase_GetMemberName_10202c90.h"

uint32_t YkPartyListBase_GetMemberName(uint32_t arg1)
{
if (xi_ld8(XI_PTR(unsigned char *, 0x10663b52u + arg1 * 0x7cu)) == 0u) goto L_10202cb1;
    return 0x10663adeu + arg1 * 0x7cu;
L_10202cb1: ;
    return 0u;
    return 0u;
}
