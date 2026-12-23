/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenuSubD_make_list_step_forward_indirect_a_10141fb0.h"
#include "CTkMenuWind_forward_indirect_a_10141ec0.h"
#include "zone_is_monstrosity_lobby_10141b80.h"

uint32_t SynthFavoriteToggleMenuSubD_make_list_step_forward_indirect_a(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_eax = arg1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = (CTkMenuWind_forward_indirect_a(arg1, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != (uint8_t)arg2)
    {
        ecx = (t2 & 0xffffff00u) | (uint8_t)arg2;
        edx = t3;
        goto L_10141fcb;
    }
    return 0x80509050u;
L_10141fcb: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = zone_is_monstrosity_lobby();
    return (-((uint8_t)t4 != 0u) & 0x404040u) - 0x7fbfbfc0u;
    return 0u;
}
