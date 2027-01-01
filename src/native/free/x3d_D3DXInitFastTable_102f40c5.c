/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f40c5.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXInitFastTable_102f40c5.h"

uint32_t x3d_D3DXInitFastTable(uint32_t arg1)
{
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t t1;

    t1 = pnx_gcall(0x102f3ff0u, 0x0u, 0u, 0u, 0u, 0u);
    if ((t1 & 0x20u) != 0u)
    {
        eax = t1;
        if ((int8_t)eax < 0)
        {
            xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(0x10301e58u));
            xi_st32(XI_PTR(unsigned char *, arg1 + 4u), (uint32_t)(0x1030139au));
            xi_st32(XI_PTR(unsigned char *, arg1 + 8u), (uint32_t)(0x10302119u));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0xcu), (uint32_t)(0x102fd20cu));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x14u), (uint32_t)(0x10301eadu));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x18u), (uint32_t)(0x1030140bu));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x1cu), (uint32_t)(0x10301472u));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x20u), (uint32_t)(0x1030219bu));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x24u), (uint32_t)(0x10301ee6u));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x28u), (uint32_t)(0x10301952u));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x2cu), (uint32_t)(0x102fd43eu));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x30u), (uint32_t)(0x10302543u));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x34u), (uint32_t)(0x10302586u));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x38u), (uint32_t)(0x10301957u));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x3cu), (uint32_t)(0x10301adfu));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x40u), (uint32_t)(0x103021fau));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x44u), (uint32_t)(0x10301f4au));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x48u), (uint32_t)(0x1030137eu));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x4cu), (uint32_t)(0x102fbc00u));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x50u), (uint32_t)(0x102fbc99u));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x54u), (uint32_t)(0x10302728u));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x58u), (uint32_t)(0x1030266au));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x5cu), (uint32_t)(0x102fbcf6u));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x60u), (uint32_t)(0x102fbda9u));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x64u), (uint32_t)(0x102fc1dau));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x68u), (uint32_t)(0x102fd50du));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x6cu), (uint32_t)(0x102fd55du));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x70u), (uint32_t)(0x102fd648u));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x74u), (uint32_t)(0x102fc29fu));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x78u), (uint32_t)(0x102fd724u));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x7cu), (uint32_t)(0x102fd787u));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x80u), (uint32_t)(0x102fd7e5u));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x84u), (uint32_t)(0x102fd83eu));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x88u), (uint32_t)(0x1030278cu));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x8cu), (uint32_t)(0x102fc30bu));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x90u), (uint32_t)(0x102fc442u));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x94u), (uint32_t)(0x102fd885u));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x98u), (uint32_t)(0x102fd92du));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x9cu), (uint32_t)(0x102fdab4u));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0xa0u), (uint32_t)(0x102fec4cu));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0xa4u), (uint32_t)(0x102fedf1u));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0xa8u), (uint32_t)(0x102ff325u));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0xacu), (uint32_t)(0x102fc4cfu));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0xb0u), (uint32_t)(0x102fc561u));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0xd8u), (uint32_t)(0x1030232cu));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0xccu), (uint32_t)(0x103014d1u));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0xc0u), (uint32_t)(0x10301fe2u));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0xb8u), (uint32_t)(0x1030202bu));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0xd0u), (uint32_t)(0x1030239du));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0xc4u), (uint32_t)(0x10301542u));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0xdcu), (uint32_t)(0x102fc5c5u));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0xe0u), (uint32_t)(0x102fc66cu));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0xd4u), (uint32_t)(0x10302465u));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0xbcu), (uint32_t)(0x1030206eu));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0xc8u), (uint32_t)(0x10301616u));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x10u), (uint32_t)(0x10300c52u));
            xi_st32(XI_PTR(unsigned char *, arg1 + 0xb4u), (uint32_t)(0x102fc7b3u));
            if (eax >> 8u & 1u)
            {
                if ((eax >> 8u & 2u) != 0u)
                {
                    xi_st32(XI_PTR(unsigned char *, arg1 + 0x3cu), (uint32_t)(0x10301d05u));
                    xi_st32(XI_PTR(unsigned char *, arg1 + 0x48u), (uint32_t)(0x10300970u));
                    xi_st32(XI_PTR(unsigned char *, arg1 + 0x98u), (uint32_t)(0x102fd9ffu));
                    xi_st32(XI_PTR(unsigned char *, arg1 + 0x9cu), (uint32_t)(0x102ff81cu));
                    xi_st32(XI_PTR(unsigned char *, arg1 + 0x60u), (uint32_t)(0x102fbfc5u));
                }
            }
        }
    }
    return reg_eax;
}
