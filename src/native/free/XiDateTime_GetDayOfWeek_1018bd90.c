/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018bd90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDateTime_GetDayOfWeek_1018bd90.h"
#include "XiDateTime_GetCurrentDateTime_1018c180.h"
#include "XiDateTime_GetTotalDays_1018bd30.h"
#include "ntGameDayWeekGet_10103ae0.h"
#include "ntGameTimeGet_101039e0.h"

uint32_t XiDateTime_GetDayOfWeek(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (9)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
        goto L_1018bdb6;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (9)));
    if ((XI_GLOBAL(uint8_t, 0x1065cb20u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1065cb20u));
        goto L_1018bdb6;
    }
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0xcu);
    t1 = (ntGameTimeGet((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    t4 = (ntGameDayWeekGet(t1, &pnx_callee_eax), 0u);
    return t4;
L_1018bdb6: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (XiDateTime_GetCurrentDateTime(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4))), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4))), 0u);
    t6 = (*out_edx);
    t7 = XiDateTime_GetTotalDays(XI_CAST(unsigned char *, t5));
    if ((int32_t)(t7 & 0x80000007u) >= 0)
    {
        eax = t7 & 0x80000007u;
    }
    else
    {
        eax = t7 & 0x80000007u;
        eax = (eax - 1u | 0xfffffff8u) + 1u;
    }
    return eax;
    return eax;
}
