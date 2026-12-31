/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10072180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_YmResource_GetActivateTime_10072180.h"
#include "Time_FromHours_1018bf50.h"
#include "XiDateTime_SetMinute_1018bf00.h"
#include "XiDateTime_ctor_v_1018bbb0.h"

void YmResource_YmResource_GetActivateTime(struct YmResource *self, uint32_t arg1, uint32_t in_ebx, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    t1 = (self->field_0x20);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x14u);
    (XiDateTime_ctor_v(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)))), 0u);
    t2 = (uint8_t)t1 * 0xau + (uint8_t)(t1 >> 8u) - 0x210u;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t2));
    (Time_FromHours(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), t2, (pnx_sp0_src - 0x14u)), 0u);
    t3 = (t1 >> 0x18u) + xi_ld8(pnx_sp0 + (-2)) * 0xau - 0x210u;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t3));
    (XiDateTime_SetMinute(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), t3, (pnx_sp0_src - 0x14u)), 0u);
    t4 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t4));
    return;
}
