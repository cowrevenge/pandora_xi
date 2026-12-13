/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7d80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_do_chat_get_channel_label_string_shared_step_101f7d80.h"
#include "YkWndMapMain_OnRecvRequest_a_reset_member_helper_101fa410.h"

void YkWndMapMain_do_chat_get_channel_label_string_shared_step(uint32_t arg1, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;

    t1 = (XI_GLOBAL(uint32_t, 0x10663888u));
    xi_st16(XI_PTR(unsigned char *, t1) + (272), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (0))));
    t2 = xi_ld16(XI_PTR(unsigned char *, arg1) + (4));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u))) + (274), (uint16_t)((uint16_t)t2));
    *out_edx = t1;
    YkWndMapMain_OnRecvRequest_a_reset_member_helper(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10663888u)))); return;
    return;
}
