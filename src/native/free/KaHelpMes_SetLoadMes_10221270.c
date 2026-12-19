/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10221270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "help_message_table_get_10220d30.h"

void KaHelpMes_SetLoadMes(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = xi_ld32(self + (100)) | arg1;
    xi_st32(self + (100), (uint32_t)(t1));
    if (arg1 != 0x80000000u)
    {
        eax = 0u;
    }
    else
    {
        eax = 1u;
    }
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x103860c4u + eax * 8u));
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x103860c0u + eax * 8u));
    *out_eax = eax;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t4 = (help_message_table_get(t3, &pnx_callee_eax), 0u);
    t5 = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t6 = pnx_gcall(0x10220de0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t2));
    return;
}
