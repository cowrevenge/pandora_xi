/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014c1b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MeritConfirmMenu_OnDrawPrimitive_1014c1b0.h"
#include "CTkMenuMng_fn_101617a0_101617a0.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

void MeritConfirmMenu_OnDrawPrimitive(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    unsigned char pnx_frame[180];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 140;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi));
    xi_st8(XI_PTRP(unsigned char *, pnx_sp0) + (-64), (uint8_t)((XI_GLOBAL(uint8_t, 0x103d3c84u))));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-63));
    eax = 0u;
    ecx = 0xfu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t1 = (XI_GLOBAL(uint32_t, 0x10578448u));
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(uint16_t)eax)); edi += (in_df ? (uint32_t)-2 : 2u);
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    *out_eax = eax;
    xi_st32(pnx_sp0 + (-112), xi_ld32(pnx_sp0 + (-80)));
    t2 = (CTkMenuMng_fn_101617a0(&pnx_callee_eax), 0u);
    if (t2 == 0u)
    {
        eax = t2;
        esi = 0u;
    }
    else
    {
        eax = t2;
        esi = xi_ld16(XI_PTR(unsigned char *, eax) + (0));
    }
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x3e8u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint16_t)esi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x10357fbcu));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_ecx = (uint16_t)esi;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-76)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), 0x10357fbcu, (uint16_t)esi, eax, ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    t3 = in_ecx;
    t4 = in_edx;
    if ((uint16_t)esi < 0x3e8u)
    {
        ecx = t3;
        edx = t4;
        ebp = 0x80808080u;
    }
    else
    {
        ecx = t3;
        edx = t4;
        ebp = 0x802060a0u;
    }
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    t5 = (ecx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (22)) + 0x14u);
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t5));
    t6 = (edx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (24)) - 8u);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t6));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    *out_edx = t6;
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-80)));
    t7 = draw_string_right(0u, XI_CAST(unsigned char *, t5), t6, t5, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), ebp, 1u, 0x3f800000u, 0x3f800000u, in_ebx, t5, edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, ebp, in_ebx, edi, esi, t6, t5, ebp, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t8 = in_edx;
    *out_ebx = xi_ld32(pnx_sp0 + (-68));
    *out_esi = xi_ld32(pnx_sp0 + (-76));
    *out_edi = xi_ld32(pnx_sp0 + (-80));
    *out_ebp = xi_ld32(pnx_sp0 + (-72));
    *out_edx = t8;
    return;
}
