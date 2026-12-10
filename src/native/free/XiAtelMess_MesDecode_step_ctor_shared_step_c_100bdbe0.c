/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bdbe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_MesDecode_step_ctor_shared_step_c_100bdbe0.h"

uint32_t XiAtelMess_MesDecode_step_ctor_shared_step_c(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) & 0x40u) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
        goto L_100bdc2f;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
    if ((eax & 0x3fu) == 2u)
    {
        eax = (eax & 0xffffff00u) | (eax & 0x3fu);
        goto L_100bdbff;
    }
    xi_st16(XI_PTR(unsigned char *, arg3) + (0), (uint16_t)(0xffffu));
    return 4u;
L_100bdbff: ;
    t1 = ((eax & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (2)) & 0x7fu) | ((in_edx & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (3))) << 7u) << 7u | (((in_edx & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (3))) << 7u & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (1)) & 0x7fu);
    t2 = xi_ld8(XI_PTR(unsigned char *, arg2) + (3));
    t3 = xi_ld8(XI_PTR(unsigned char *, arg2) + (1));
    xi_st16(XI_PTR(unsigned char *, arg3) + (0), (uint16_t)((uint16_t)t1));
    *out_edx = (((in_edx & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)t2) << 7u & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)(t3 & 0x7fu);
    return 4u;
L_100bdc2f: ;
    xi_st16(XI_PTR(unsigned char *, arg3) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + (eax & 0x3fu) * 4u))) + (0))));
    *out_edx = arg3;
    return 1u;
    return eax;
}
