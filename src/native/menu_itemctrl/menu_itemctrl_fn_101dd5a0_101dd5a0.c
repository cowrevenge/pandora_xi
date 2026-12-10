/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dd5a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_itemctrl_fn_101dd5a0_101dd5a0.h"
#include "fn_10312090_10312090.h"

void menu_itemctrl_fn_101dd5a0(struct menu_itemctrl *self, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ecx, uint32_t in_edx, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    unsigned zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg_0x4;
    edi = t1;
    eax = 0x20202020u;
    ecx = 0x1eu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(uint16_t)eax)); edi += (in_df ? (uint32_t)-2 : 2u);
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    xi_st8(XI_PTR(unsigned char *, t1) + (123), (uint8_t)(0u));
    t2 = arg2 * 0x7bu + (uint32_t)(uintptr_t)(self) + 0x1au;
    arg_0x4 = (uint32_t)(t2);
    ecx = arg2 * 5u;
    edx = t2;
    ebx = t1;
    ebp = 3u;
L_101dd5e0: ;
    edi = edx;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t3 = ~ecx - 1u;
    esi = edx;
    edi = ebx;
    ecx = t3 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t3 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    if (ebp != 1u)
    {
        edx = edx + 0x29u;
        ebx = ebx + 0x28u;
        ebp = ebp - 1u;
        goto L_101dd5e0;
    }
    eax = arg3 * 0x29u;
    ecx = arg3 * 0x52u + (uint32_t)(uintptr_t)(self);
    edx = (uint32_t)(uintptr_t)(self);
    ebx = 3u;
    esi = arg_0x4;
    edi = arg3 * 0x7bu + (uint32_t)(uintptr_t)(self) + 0x1au;
L_101dd625: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t4 = fn_10312090(edi, esi, 0x29u, eax, in_edx, &pnx_callee_edx);
    t5 = in_ecx;
    t6 = in_edx;
    if (ebx != 1u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        ebx = ebx - 1u;
        esi = esi + 0x29u;
        edi = edi + 0x29u;
        goto L_101dd625;
    }
    return;
}
