/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenuSubD_make_list_step_forward_indirect_a_10141fb0.h"
#include "CTkMenuWind_forward_indirect_a_10141ec0.h"
#include "zone_is_monstrosity_lobby_10141b80.h"

uint32_t SynthFavoriteToggleMenuSubD_make_list_step_forward_indirect_a(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_eax = arg1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = (CTkMenuWind_forward_indirect_a(arg1, 0u, ecx, edx), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 != (uint8_t)arg2)
    {
        ecx = (t2 & 0xffffff00u) | (uint8_t)arg2;
        edx = t3;
        goto L_10141fcb;
    }
    return 0x80509050u;
L_10141fcb: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = zone_is_monstrosity_lobby();
    return (-((uint8_t)t4 != 0u) & 0x404040u) - 0x7fbfbfc0u;
    return 0u;
}
