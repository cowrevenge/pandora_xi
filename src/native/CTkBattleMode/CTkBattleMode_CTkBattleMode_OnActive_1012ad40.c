/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012ad40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkBattleMode_CTkBattleMode_OnActive_1012ad40.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "TargetMenu_SetText_10150ce0.h"

void CTkBattleMode_CTkBattleMode_OnActive(struct CTkBattleMode *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = (CTkHelp_SetHelpString(eax, (XI_GLOBAL(uint32_t, 0x105781f8u)), edx), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    t5 = (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), 0u, 0u, eax, edx, 0u, edx, &pnx_callee_edx), 0u);
    t6 = machine_edx;
    eax = t5;
    edx = t6;
L_1012ad9a: ;
    *out_edx = edx;
    return;
}
