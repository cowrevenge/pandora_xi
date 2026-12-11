/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141f10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenuSubC_wraps_zone_is_monstrosity_lobby_10141f10.h"
#include "menu_mp_fn_10141c20_10141c20.h"
#include "zone_is_monstrosity_lobby_10141b80.h"

uint32_t SynthFavoriteToggleMenuSubC_wraps_zone_is_monstrosity_lobby(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    esi = 0u;
L_10141f18: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = menu_mp_fn_10141c20(esi, 0u, &pnx_callee_eax);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint16_t)t1 == arg1) goto L_10141f46;
    ecx = t2;
    edx = t3;
    if ((int32_t)(esi + 1u) < 12)
    {
        esi = esi + 1u;
        goto L_10141f18;
    }
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = zone_is_monstrosity_lobby();
    return (-((uint8_t)t4 != 0u) & 0x404040u) - 0x7fbfbfc0u;
L_10141f46: ;
    return 0x80509050u;
    return 0u;
}
