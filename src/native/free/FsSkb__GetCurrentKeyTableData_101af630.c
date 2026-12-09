/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101af630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSkb__GetCurrentKeyTableData_101af630.h"

uint32_t FsSkb__GetCurrentKeyTableData(unsigned char *self)
{
uint32_t eax;

    if ((int32_t)xi_ld32(self + (44)) < 0) goto L_101af64d;
    eax = xi_ld32(self + (44));
    if ((int32_t)eax >= 13) goto L_101af64d;
    return 0x1037c258u + eax * 0x1cu;
L_101af64d: ;
    return 0u;
    return eax;
}
