/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f8e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_RenameMark_101f8e30.h"

void YkWndMapMain_RenameMark(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *param_4, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    t1 = param_2 * 0xdcu + param_3 * 0x16u + param_1 + 0x6d8u;
    xi_st32(XI_PTR(unsigned char *, t1), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1 + 4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1 + 8u), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, t1 + 0xcu), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, t1 + 0xeu), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_4)))));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_4) + 4u));
    xi_st32(XI_PTR(unsigned char *, t1 + 4u), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_4) + 8u));
    xi_st32(XI_PTR(unsigned char *, t1 + 8u), (uint32_t)(t3));
    xi_st16(XI_PTR(unsigned char *, t1 + 0xcu), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_4) + 0xcu))));
    t4 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_4) + 0xeu));
    xi_st8(XI_PTR(unsigned char *, param_2 * 0xdcu + param_3 * 0x16u + param_1 + 0x6e7u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, t1 + 0xeu), (uint8_t)((uint8_t)t4));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0xa44u), (uint8_t)(1u));
    return;
}
