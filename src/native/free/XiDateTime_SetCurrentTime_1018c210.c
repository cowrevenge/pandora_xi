/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018c210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDateTime_SetCurrentTime_1018c210.h"
#include "Time_FromHours_1018bf50.h"
#include "XiDateTime_GetFrame_1018bc90.h"
#include "XiDateTime_GetHour_1018bd00.h"
#include "XiDateTime_GetMinute_1018bcd0.h"
#include "XiDateTime_GetSecond_1018bca0.h"
#include "XiDateTime_SetMinute_1018bf00.h"
#include "XiDateTime_XiDateTime_split_real_time_1018beb0.h"
#include "XiDateTime_fn_1018be80_1018be80.h"

void XiDateTime_SetCurrentTime(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    t1 = XiDateTime_GetHour(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    t3 = Time_FromHours(XI_CAST(unsigned char *, 0x1065cb1cu), eax, (pnx_sp0_src - 0x8u));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    t5 = XiDateTime_GetMinute(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    t7 = XiDateTime_SetMinute(XI_CAST(unsigned char *, 0x1065cb1cu), eax, (pnx_sp0_src - 0x8u));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    *out_eax = eax;
    *out_edx = edx;
    t9 = XiDateTime_GetSecond(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    t11 = XiDateTime_XiDateTime_split_real_time(XI_CAST(struct XiDateTime *, 0x1065cb1cu), (pnx_sp0_src - 0x8u), eax, out_edx);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
    *out_eax = eax;
    *out_edx = edx;
    t13 = XiDateTime_GetFrame(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(eax));
    XiDateTime_fn_1018be80(XI_CAST(struct XiDateTime *, 0x1065cb1cu), (pnx_sp0_src - 0x8u), eax, out_edx);
    return;
}
