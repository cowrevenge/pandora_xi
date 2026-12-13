/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101527a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTradeSubA_OnDrawPrimitive_step_font_print_string_101527a0.h"
#include "font_print_string_1011be10.h"

void CTkTradeSubA_OnDrawPrimitive_step_font_print_string(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    unsigned zf;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx != 1u)
    {
        xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(0x1d0u));
        t1 = (XI_GLOBAL(uint32_t, 0x104e1b90u));
        xi_st32(XI_PTR(unsigned char *, t1) + (100), (uint32_t)(0x80808080u));
        xi_st32(XI_PTR(unsigned char *, t1) + (72), (uint32_t)(0x80808080u));
        xi_st32(XI_PTR(unsigned char *, t1) + (44), (uint32_t)(0x80808080u));
        xi_st32(XI_PTR(unsigned char *, t1) + (16), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u));
        xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (-8)));
        font_print_string(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1b90u))), (uint32_t)(uintptr_t)(self + 0x14u), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), cf, in_df, eax, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x104e1b90u)), edi, in_edx, in_esi, of, pf, sf, zf, in_ebx, edi, in_esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    }
    return;
}
