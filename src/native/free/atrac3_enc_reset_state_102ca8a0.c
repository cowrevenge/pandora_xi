/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ca8a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_reset_state_102ca8a0.h"

uint32_t atrac3_enc_reset_state(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    t1 = xi_divs(arg2 << 0xbu, arg1);
    t2 = xi_mods(arg2 << 0xbu, arg1);
    eax = t1;
    ecx = 0u;
L_102ca8b2: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, 0x10344dccu + ecx * 4u)) >= (int32_t)eax) goto L_102ca8c1;
    if ((int32_t)(ecx + 1u) < 31)
    {
        ecx = ecx + 1u;
        goto L_102ca8b2;
    }
    ecx = ecx + 1u;
L_102ca8c1: ;
    xi_st32(XI_PTR(unsigned char *, arg3) + (11612), (uint32_t)(ecx + 1u));
    xi_st32(XI_PTR(unsigned char *, arg4) + (2916), (uint32_t)(0xffffffffu));
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (11620)) != 0u)
    {
        t3 = (uint32_t)((int32_t)(eax + (uint8_t)(uint32_t)((int32_t)(eax + 0xffu) >> 0x1fu) + 0xffu) >> 8u);
        xi_st32(XI_PTR(unsigned char *, arg4) + (2916), (uint32_t)(t3));
        if ((int32_t)(uint32_t)((int32_t)(eax + (uint8_t)(uint32_t)((int32_t)(eax + 0xffu) >> 0x1fu) + 0xffu) >> 8u) < 1)
        {
            xi_st32(XI_PTR(unsigned char *, arg4) + (2916), (uint32_t)(1u));
        }
    }
    t4 = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, 0x10344dc8u + xi_ld32(XI_PTR(unsigned char *, arg3) + (11612)) * 4u)) * arg1 + ((uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, 0x10344dc8u + xi_ld32(XI_PTR(unsigned char *, arg3) + (11612)) * 4u)) * arg1) >> 0x1fu) & 0x3ffu)) >> 0xau) - (uint32_t)((int32_t)(uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, 0x10344dc8u + xi_ld32(XI_PTR(unsigned char *, arg3) + (11612)) * 4u)) * arg1 + ((uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, 0x10344dc8u + xi_ld32(XI_PTR(unsigned char *, arg3) + (11612)) * 4u)) * arg1) >> 0x1fu) & 0x3ffu)) >> 0xau) >> 0x1fu);
    return (uint32_t)((int32_t)t4 >> 1u);
    return eax;
}
