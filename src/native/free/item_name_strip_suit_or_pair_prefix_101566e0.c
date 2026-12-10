/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101566e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_name_strip_suit_or_pair_prefix_101566e0.h"
#include "fn_10312090_10312090.h"

uint32_t item_name_strip_suit_or_pair_prefix(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld32(self + (4)) == 2u)
    {
        eax = xi_ld32(self + (4)) - 2u;
        goto L_1015670c;
    }
    eax = xi_ld32(self + (4)) - 2u;
    if (eax != 1u)
    {
        edx = in_edx;
        esi = 0u;
        goto L_10156724;
    }
    eax = eax - 1u;
    if (arg2 <= 8u)
    {
        edx = in_edx;
        esi = 8u;
        goto L_10156724;
    }
    loc_18 = 0x10371eb0u;
L_1015671b: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    fn_10312090(arg1, loc_18, arg2, eax, machine_edx, &pnx_callee_edx);
    t1 = machine_edx;
    edx = t1;
    esi = 8u;
L_10156724: ;
    if (arg2 > esi + xi_ld32(self + (12)))
    {
        eax = esi + xi_ld32(self + (12));
        goto L_1015673a;
    }
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(0u));
    *out_edx = edx;
    return 0u;
L_1015670c: ;
    if (arg2 <= 8u)
    {
        edx = in_edx;
        esi = 8u;
        goto L_10156724;
    }
    loc_18 = 0x10371ea4u;
    goto L_1015671b;
L_1015673a: ;
    t2 = xi_ld32(self + (8));
    *out_edx = arg1 + esi;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    fn_10312090(arg1 + esi, t2, arg2 - esi, eax, machine_edx, &pnx_callee_edx);
    t3 = machine_edx;
    *out_edx = t3;
    return esi + xi_ld32(self + (12));
    return eax;
}
