/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f3040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_confirm_clear_furniture_close_wrapper_a_101f3040.h"
#include "menu_holdtime_fn_10210f10_10210f10.h"

void YkMyroom_confirm_clear_furniture_close_wrapper_a(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
        t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0x157u);
        t2 = machine_edx;
        *out_eax = arg1;
        *out_edx = t2;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (0)));
        t3 = menu_holdtime_fn_10210f10(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0x101f3080u, arg1, t1, 0u, 0u, 1u, 0u, eax, edx, &pnx_callee_eax, &pnx_callee_edx);
        t4 = machine_edx;
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return;
}
