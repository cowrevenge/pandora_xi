/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a5f10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMacroButtonEdit_YkWndMacroButtonEdit_OnDestroyPrimitive_101a5f10.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"

uint32_t YkWndMacroButtonEdit_YkWndMacroButtonEdit_OnDestroyPrimitive(struct YkWndMacroButtonEdit *self, uint32_t in_edx, uint32_t *out_edx)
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
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (CTkMenuCtrlData_SetButtonHelpString((uint32_t)(uintptr_t)((self->field_0x8)), 1u, 0u, 0u, 0u, 0u, 0u, 0u, (uint32_t)(uintptr_t)((self->field_0x8)), 0u, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (CTkMenuCtrlData_SetButtonHelpString((uint32_t)(uintptr_t)((self->field_0x8)), 2u, 0u, 0u, 0u, 0u, 0u, 0u, (uint32_t)(uintptr_t)((self->field_0x8)), 0u, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (CTkMenuCtrlData_SetButtonHelpString((uint32_t)(uintptr_t)((self->field_0x8)), 3u, 0u, 0u, 0u, 0u, 0u, 0u, (uint32_t)(uintptr_t)((self->field_0x8)), 0u, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
    return 0u;
}
