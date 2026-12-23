/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012ad40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkBattleMode_CTkBattleMode_OnActive_1012ad40.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "TargetMenu_SetText_10150ce0.h"

void CTkBattleMode_CTkBattleMode_OnActive(struct CTkBattleMode *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((uint8_t)arg1 == 0u) goto L_1012ad6e;
    if ((uint8_t)arg1 != 1u)
    {
        eax = (uint8_t)arg1 - 1u;
        edx = in_edx;
        goto L_1012ad9a;
    }
    t1 = (XI_GLOBAL(uint32_t, 0x1057876cu));
    xi_st8(XI_PTR(unsigned char *, t1) + (116), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t1) + (116)) | 1u));
    self->field_0x50 = (uint16_t)(0u);
;
    self->field_0x52 = (uint8_t)(1u);
;
    *out_edx = (in_edx & 0xffffff00u) | 1u;
    return;
L_1012ad6e: ;
    t2 = (XI_GLOBAL(uint32_t, 0x1057876cu));
    xi_st8(XI_PTR(unsigned char *, t2) + (116), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t2) + (116)) & 0xfeu));
    *out_eax = t2;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), 0u, 0u, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), 0u, 0u, eax, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_1012ad9a: ;
    *out_edx = edx;
    return;
}
