/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f3040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_confirm_clear_furniture_close_wrapper_a_101f3040.h"
#include "StringPageDestroyAll_10152f20.h"
#include "menu_holdtime_fn_10210f10_10210f10.h"

uint32_t YkMyroom_confirm_clear_furniture_close_wrapper_a(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if ((uint8_t)arg2 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
    }
    else
    {
        *out_eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        *out_edx = in_edx;
        t1 = StringPageDestroyAll(XI_CAST(unsigned char *, reg_ecx), 0x157u, (*out_edx), (pnx_sp0_src - 0x1cu), 9u, 0x157u, &pnx_callee_eax, &reg_ecx, out_edx);
        t2 = (*out_edx);
        *out_eax = arg1;
        *out_edx = t2;
        t3 = menu_holdtime_fn_10210f10(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0u, 0u, 1u, 0u, 0x101f3080u, arg1, t1, (*out_eax), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_edx);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return eax;
}
