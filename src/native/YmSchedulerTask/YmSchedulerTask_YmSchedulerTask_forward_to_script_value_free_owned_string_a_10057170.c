/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10057170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_YmSchedulerTask_forward_to_script_value_free_owned_string_a_10057170.h"
#include "script_value_free_owned_string_100683d0.h"

void YmSchedulerTask_YmSchedulerTask_forward_to_script_value_free_owned_string_a(struct YmSchedulerTask *self, uint32_t in_eax, uint32_t in_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    if (((XI_GLOBAL(uint8_t, 0x1047bcb8u)) & 4u) != 0u) goto L_1005718e;
    ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047bcb8u));
    XI_GLOBAL(uint8_t, 0x1047bcb8u) = (uint8_t)((uint8_t)(ecx | 4u));
;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    script_value_free_owned_string(0x1047bcbcu, (in_eax & 0xffffff00u) | 4u, &pnx_callee_edx); return;
L_1005718e: ;
    return;
}
