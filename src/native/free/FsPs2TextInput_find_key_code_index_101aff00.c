/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101aff00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPs2TextInput_find_key_code_index_101aff00.h"

uint32_t FsPs2TextInput_find_key_code_index(uint32_t arg1)
{
uint32_t eax;
    uint32_t t1;

    eax = 0u;
L_101aff06: ;
    if (xi_ld8(XI_PTR(unsigned char *, 0x1037c3e9u + eax * 2u)) == arg1) goto L_101aff1c;
    if ((int32_t)(eax + 1u) < 49)
    {
        eax = eax + 1u;
        goto L_101aff06;
    }
    return 0u;
L_101aff1c: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, 0x1037c3e8u + eax * 2u));
    return t1;
    return eax;
}
