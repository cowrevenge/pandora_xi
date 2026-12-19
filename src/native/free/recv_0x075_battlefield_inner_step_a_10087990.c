/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x075_battlefield_inner_step_a_10087990.h"
#include "Acter_ReleaseTenSlots_wrapper_1009adb0.h"
#include "XiActor_clear_flag_indirect_1009add0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void recv_0x075_battlefield_inner_step_a(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    XI_GLOBAL(uint32_t, 0x10480810u) = (uint32_t)(arg2);
;
    XI_GLOBAL(uint32_t, 0x10480814u) = (uint32_t)(arg3);
;
    XI_GLOBAL(uint32_t, 0x10480818u) = (uint32_t)(arg4);
;
    XI_GLOBAL(uint32_t, 0x1048081cu) = (uint32_t)(arg5);
;
    XI_GLOBAL(uint8_t, 0x10480825u) = (uint8_t)((uint8_t)arg1);
;
    *out_edx = arg5;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = (*out_edx);
    if (t1 == 0u) goto L_100879db;
    eax = t1;
    ecx = t1;
    edx = t2;
    if (arg4 != 0u) goto L_100879d6;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    XiActor_clear_flag_indirect(XI_CAST(uint32_t *, ecx)); return;
    return;
L_100879d6: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    Acter_ReleaseTenSlots_wrapper(ecx, eax, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_100879db: ;
    return;
}
