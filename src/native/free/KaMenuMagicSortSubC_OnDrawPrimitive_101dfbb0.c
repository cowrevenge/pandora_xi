/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dfbb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSortSubC_OnDrawPrimitive_101dfbb0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

void KaMenuMagicSortSubC_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[140];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 100;
uint32_t eax;
    uint32_t ecx;
    uint32_t loc_38;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st16(pnx_sp0 + (-40), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-38), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-36), (uint16_t)(0u));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-34), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    xi_st32(pnx_sp0 + (-72), xi_ld32(pnx_sp0 + (-44)));
    (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t1), (uint32_t)(uintptr_t)(pnx_sp0 + (-40)), 0u, (*out_edx), 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-40)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = xi_ld32(self + (24));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t2));
    t3 = xi_ld32(self + (20));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x10357fbcu));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-40)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), 0x10357fbcu, t3, eax, in_ebp, ecx, in_edx, in_esi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    if ((int32_t)xi_ld32(self + (20)) < (int32_t)xi_ld32(self + (24)))
    {
        eax = xi_ld32(pnx_sp0 + (-38));
        ecx = xi_ld32(pnx_sp0 + (-36));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x80808080u));
        loc_38 = 0x80808080u;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-38));
        ecx = xi_ld32(pnx_sp0 + (-36));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x802060a0u));
        loc_38 = 0x802060a0u;
    }
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(eax + 0x1fu));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(ecx - 8u));
    *out_eax = eax + 0x1fu;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t4 = draw_string_right(0u, XI_CAST(unsigned char *, ecx - 8u), ecx - 8u, eax + 0x1fu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), loc_38, 1u, 0x3f800000u, 0x3f800000u, in_ebx, ecx - 8u, in_edi, in_edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, in_ebp, in_ebx, in_edi, in_esi, ecx - 8u, eax + 0x1fu, loc_38, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    *out_edx = t5;
    return;
}
