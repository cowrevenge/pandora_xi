/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10204620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkPartyListBaseSubA_DrawCursor_10204620.h"

void YkPartyListBaseSubA_DrawCursor(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((uint8_t)arg2 == 0u) goto L_10204640;
    if ((int32_t)arg1 < 0) goto L_10204635;
    if ((int32_t)arg1 < 6) goto L_10204640;
L_10204635: ;
    *out_eax = arg1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x10118f10u)();
    t2 = machine_edx;
    *out_edx = t2;
    return;
L_10204640: ;
    t3 = xi_divs(arg1, (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (88)));
    t4 = xi_mods(arg1, (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (88)));
    *out_edx = t4 + 1u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t5 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10118db0u)(t4 + 1u, 0u);
    t6 = machine_edx;
    *out_edx = t6;
    return;
}
