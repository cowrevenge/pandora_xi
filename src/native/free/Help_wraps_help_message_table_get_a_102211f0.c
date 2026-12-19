/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102211f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Help_wraps_help_message_table_get_a_102211f0.h"
#include "KaHelpMes_fn_10220de0_10220de0.h"
#include "help_message_table_get_10220d30.h"

void Help_wraps_help_message_table_get_a(unsigned char *self, uint32_t arg1, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = xi_ld32(self + (108)) | arg1;
    xi_st32(self + (108), (uint32_t)(t1));
    *out_eax = arg1;
    *out_edx = (XI_GLOBAL(uint32_t, 0x103860e0u));
    t2 = (XI_GLOBAL(uint32_t, 0x103860e0u));
    t3 = (XI_GLOBAL(uint32_t, 0x103860e4u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t4 = (help_message_table_get(t2, &pnx_callee_eax), 0u);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    (KaHelpMes_fn_10220de0((struct KaHelpMes *)(uintptr_t)(uintptr_t)(self + 0x30u), t4, t3), 0u);
    return;
}
