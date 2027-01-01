/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10072180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_YmResource_GetActivateTime_10072180.h"
#include "Time_FromHours_1018bf50.h"
#include "XiDateTime_SetMinute_1018bf00.h"
#include "XiDateTime_ctor_v_1018bbb0.h"

uint32_t YmResource_YmResource_GetActivateTime(struct YmResource *self, uint32_t arg1, uint32_t in_ebx, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_ebx = in_ebx;
    uint32_t ebx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    XiDateTime_ctor_v(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    ebx = t1;
    t2 = (uint8_t)ebx * 0xau + (uint8_t)(ebx >> 8u) - 0x210u;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t2));
    Time_FromHours(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), t2, (pnx_sp0_src - 0x14u));
    t3 = (ebx >> 0x18u) + xi_ld8(pnx_sp0 + (-2)) * 0xau - 0x210u;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t3));
    XiDateTime_SetMinute(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), t3, (pnx_sp0_src - 0x14u));
    t4 = xi_ld32(pnx_sp0 + (-8));
    t5 = arg1;
    t6 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, t5), (uint32_t)(t4));
    reg_ebx = t6;
    return t5;
}
