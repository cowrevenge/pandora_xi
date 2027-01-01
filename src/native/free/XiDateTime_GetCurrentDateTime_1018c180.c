/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018c180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDateTime_GetCurrentDateTime_1018c180.h"
#include "Time_Normalize_1018bc40.h"
#include "XiDateTime_ctor_v_1018bbb0.h"

uint32_t XiDateTime_GetCurrentDateTime(unsigned char *self, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_eax = 0u;
    uint32_t reg_edx = 0u;
    uint32_t in_edx = 0u;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    reg_edx = in_edx;
    XiDateTime_ctor_v(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    t1 = reg_edx;
    edx = t1;
    xi_st32(pnx_sp0 + (-8), (uint32_t)((XI_GLOBAL(uint32_t, 0x1065cb1cu))));
    Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4))), (XI_GLOBAL(uint32_t, 0x1065cb1cu)), reg_eax, reg_edx, &reg_edx);
    t2 = xi_ld32(pnx_sp0 + (-4));
    t3 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, t3), (uint32_t)(t2));
    return t3;
}
