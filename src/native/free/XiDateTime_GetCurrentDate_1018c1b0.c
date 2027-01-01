/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018c1b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDateTime_GetCurrentDate_1018c1b0.h"
#include "XiDateTime_GetTotalDays_1018bd30.h"
#include "XiDateTime_XiDateTime_split_game_time_1018bfa0.h"
#include "XiDateTime_ctor_v_1018bbb0.h"

void XiDateTime_GetCurrentDate(unsigned char *self, uint32_t *out_ptr, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_eax = 0u;
    uint32_t reg_edx = 0u;
    uint32_t in_edx = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    reg_edx = in_edx;
    t1 = XiDateTime_ctor_v(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    t2 = reg_edx;
    eax = t1;
    edx = t2;
    reg_eax = eax;
    reg_edx = edx;
    t3 = XiDateTime_GetTotalDays(XI_CAST(unsigned char *, 0x1065cb1cu));
    t4 = reg_edx;
    eax = t3;
    edx = t4;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    XiDateTime_XiDateTime_split_game_time(XI_CAST(struct XiDateTime *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4))), eax, (pnx_sp0_src - 0xcu));
    t5 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(out_ptr)), (uint32_t)(t5));
    return;
}
