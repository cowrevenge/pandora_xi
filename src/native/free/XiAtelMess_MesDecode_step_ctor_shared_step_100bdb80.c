/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bdb80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_MesDecode_step_ctor_shared_step_100bdb80.h"

uint32_t XiAtelMess_MesDecode_step_ctor_shared_step(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t t1;

    if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) & 0x40u) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
        goto L_100bdbb9;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
    if ((eax & 0x3fu) == 1u)
    {
        eax = (eax & 0xffffff00u) | (eax & 0x3fu);
        goto L_100bdb9d;
    }
    xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)(0xffu));
    return 3u;
L_100bdb9d: ;
    xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)((uint8_t)((xi_ld8(XI_PTR(unsigned char *, arg2) + (1)) & 0x7fu) ^ xi_ld8(XI_PTR(unsigned char *, arg2) + (2)) << 7u)));
    *out_edx = arg3;
    return 3u;
L_100bdbb9: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + (eax & 0x3fu) * 4u));
    xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t1) + (0))));
    *out_edx = t1;
    return 1u;
    return eax;
}
