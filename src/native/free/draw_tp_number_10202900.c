/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10202900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "draw_tp_number_10202900.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

void draw_tp_number(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[148];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 108;
uint32_t esi;
;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    if ((int32_t)arg3 < 1000)
    {
        esi = 0x80606060u;
    }
    else
    {
        esi = 0x802060d0u;
    }
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-80), xi_ld32(pnx_sp0 + (-28)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), 0x10352ff0u, arg3, in_eax, in_ebp, in_ecx, in_edx, esi, in_edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-48)));
    draw_string_right(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), arg1, arg2, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), esi, 0u, 0x3f800000u, 0x3f800000u, in_ebx, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), in_edi, in_edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_eax, in_ebp, in_ebx, in_edi, esi, arg1, arg2, esi, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    return;
}
