/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014c1b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MeritConfirmMenu_OnDrawPrimitive_1014c1b0.h"
#include "CTkMenuMng_fn_101617a0_101617a0.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

uint32_t MeritConfirmMenu_OnDrawPrimitive(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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

    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi));
    xi_st8(pnx_sp0 + (-64), (uint8_t)((XI_GLOBAL(uint8_t, 0x103d3c84u))));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-63));
    eax = 0u;
    ecx = 0xfu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t1 = (XI_GLOBAL(uint32_t, 0x10578448u));
    xi_st16(XI_PTR(unsigned char *, edi), (uint16_t)((uint16_t)(uint16_t)eax));
    xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)((uint8_t)(uint8_t)eax));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t2 = (CTkMenuMng_fn_101617a0(&pnx_callee_eax), pnx_callee_eax); }
    if (t2 == 0u)
    {
        eax = t2;
        esi = 0u;
    }
    else
    {
        eax = t2;
        esi = xi_ld16(XI_PTR(unsigned char *, eax));
    }
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x3e8u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint16_t)esi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x10357fbcu));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_ecx = (uint16_t)esi;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    { xi_st32(pnx_sp0 + (-88), (uint32_t)((uint16_t)esi)); xi_st32(pnx_sp0 + (-84), (uint32_t)(0x3e8u)); xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0x10357fbcu, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x64u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t3 = (*out_ecx);
    t4 = (*out_edx);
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
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    t5 = (ecx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x14u);
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t5));
    t6 = (edx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) - 8u);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t6));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    *out_edx = t6;
    { xi_st32(pnx_sp0 + (-92), (uint32_t)(1u)); t7 = draw_string_right(0u, XI_CAST(unsigned char *, t5), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0u, 0u, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x70u), t6, t5, ebp, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t8 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-68));
    *out_esi = xi_ld32(pnx_sp0 + (-76));
    *out_edi = xi_ld32(pnx_sp0 + (-80));
    *out_ebp = xi_ld32(pnx_sp0 + (-72));
    *out_edx = t8;
    return t7;
}
