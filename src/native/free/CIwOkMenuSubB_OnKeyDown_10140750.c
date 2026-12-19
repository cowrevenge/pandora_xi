/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10140750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwOkMenuSubB_OnKeyDown_10140750.h"
#include "CIwOkMenuSubB_menu_statpup_10207670.h"
#include "CTkEquip_OpenEquip_10133130.h"

void CIwOkMenuSubB_OnKeyDown(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1014077c;
    }
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_10140771;
    if ((uint32_t)(int16_t)arg2 != 2u)
    {
        eax = (uint32_t)(int16_t)arg2 - 2u;
        edx = in_edx;
        goto L_1014077c;
    }
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (CIwOkMenuSubB_menu_statpup(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066442cu))), 0u, 0u, in_edx, 0u, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    return;
L_10140771: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = (CTkEquip_OpenEquip(XI_CAST(unsigned char *, (*out_ecx)), 0u, (uint32_t)(int16_t)arg2 - 1u, 0u, 0u, 0u, (*out_edx), 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_1014077c: ;
    *out_edx = edx;
    return;
}
