/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dfe60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvAucCommon_inner_step_a_shared_step_inner_step_a_100dfe60.h"

void RecvAucCommon_inner_step_a_shared_step_inner_step_a(uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (arg1 != 0u)
    {
        if ((int32_t)arg2 >= 0)
        {
            if ((int32_t)arg2 < 8)
            {
                if (arg3 != 0u)
                {
                    xi_st8(XI_PTR(unsigned char *, arg1 + arg2 * 0x28u + 0x28u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3) + (20))));
                    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (24));
                    xi_st32(XI_PTR(unsigned char *, arg1 + arg2 * 0x28u + 0x2cu), (uint32_t)(t1));
                    t2 = xi_ld32(XI_PTR(unsigned char *, arg3) + (28));
                    xi_st32(XI_PTR(unsigned char *, arg1 + arg2 * 0x28u + 0x30u), (uint32_t)(t2));
                    t3 = xi_ld32(XI_PTR(unsigned char *, arg3) + (32));
                    xi_st32(XI_PTR(unsigned char *, arg1 + arg2 * 0x28u + 0x34u), (uint32_t)(t3));
                    t4 = xi_ld32(XI_PTR(unsigned char *, arg3) + (36));
                    xi_st32(XI_PTR(unsigned char *, arg1 + arg2 * 0x28u + 0x38u), (uint32_t)(t4));
                    t5 = xi_ld16(XI_PTR(unsigned char *, arg3) + (40));
                    xi_st16(XI_PTR(unsigned char *, arg1 + arg2 * 0x28u + 0x3cu), (uint16_t)((uint16_t)t5));
                    t6 = xi_ld8(XI_PTR(unsigned char *, arg3) + (42));
                    xi_st8(XI_PTR(unsigned char *, arg1 + arg2 * 0x28u + 0x3eu), (uint8_t)((uint8_t)t6));
                    xi_st8(XI_PTR(unsigned char *, arg1 + arg2 * 0x28u + 0x3fu), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3) + (43))));
                    t7 = xi_ld32(XI_PTR(unsigned char *, arg3) + (44));
                    xi_st32(XI_PTR(unsigned char *, arg1 + arg2 * 0x28u + 0x40u), (uint32_t)(t7));
                    t8 = xi_ld32(XI_PTR(unsigned char *, arg3) + (48));
                    xi_st32(XI_PTR(unsigned char *, arg1 + arg2 * 0x28u + 0x44u), (uint32_t)(t8));
                    t9 = xi_ld32(XI_PTR(unsigned char *, arg3) + (52));
                    xi_st32(XI_PTR(unsigned char *, arg1 + arg2 * 0x28u + 0x48u), (uint32_t)(t9));
                    t10 = xi_ld32(XI_PTR(unsigned char *, arg3) + (56));
                    xi_st32(XI_PTR(unsigned char *, arg1 + arg2 * 0x28u + 0x4cu), (uint32_t)(t10));
                    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) | 1u << (arg2 & 0x1fu)));
                }
            }
        }
    }
    return;
}
