/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10028740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmDataMcb_SysInit_10028740.h"

uint32_t YmDataMcb_SysInit(uint32_t param_1, uint32_t param_2, uint32_t *param_3, uint32_t *param_4)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_3)), (uint32_t)(param_1));
    t1 = param_1 + (param_2 & 0xfffffff0u) - 0x10u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_4)), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_3)));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_3))) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, t2 + 0xcu), (uint32_t)(0u));
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_4)));
    xi_st32(XI_PTR(unsigned char *, t2 + 0x14u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2 + 8u), (uint32_t)(t4));
    xi_st32(XI_PTR(unsigned char *, t2 + 0x10u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_4)))));
    xi_st32(XI_PTR(unsigned char *, t2 + 4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2 + 0x18u), (uint32_t)(t3 & 0xfffffffcu));
    xi_st32(XI_PTR(unsigned char *, t2 + 0x1cu), (uint32_t)(0u));
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_4)));
    xi_st32(XI_PTR(unsigned char *, t5 + 0xcu), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_3)))));
    xi_st32(XI_PTR(unsigned char *, t5 + 8u), (uint32_t)(0u));
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_3)));
    xi_st32(XI_PTR(unsigned char *, t5 + 0x10u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t5 + 0x14u), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, t5 + 0x18u));
    xi_st32(XI_PTR(unsigned char *, t5 + 0x1cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t5 + 4u), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, t5 + 0x18u), (uint32_t)(t7 & 0xfffffffcu));
    return t5;
}
