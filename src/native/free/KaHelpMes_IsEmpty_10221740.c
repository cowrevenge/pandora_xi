/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10221740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaHelpMes_IsEmpty_10221740.h"

uint32_t KaHelpMes_IsEmpty(unsigned char *self)
{
uint32_t eax;

    if (xi_ld32(self + (100)) == 0u)
    {
        eax = xi_ld32(self + (100));
        goto L_1022174a;
    }
    eax = xi_ld32(self + (100));
    return eax & 0xffffff00u;
L_1022174a: ;
    if ((int32_t)xi_ld32(self + (112)) < 4) goto L_10221753;
    return (eax & 0xffffff00u) | 1u;
L_10221753: ;
    if (xi_ld32(self + (72)) != 0u) goto L_1022175d;
    eax = xi_ld32(self + (72));
    return (eax & 0xffffff00u) | 1u;
L_1022175d: ;
    return (xi_ld32(self + (80)) & 0xffffff00u) | xi_ld32(self + (80)) == 0u;
    return eax;
}
