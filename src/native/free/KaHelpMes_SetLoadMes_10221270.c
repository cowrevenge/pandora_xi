/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10221270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "KaHelpMes_fn_10220de0_10220de0.h"
#include "help_message_table_get_10220d30.h"

uint32_t KaHelpMes_SetLoadMes(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u)) | arg1;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u), (uint32_t)(t1));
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
    { pnx_callee_eax = (*out_eax); t4 = (help_message_table_get(t3, &pnx_callee_eax), pnx_callee_eax); }
    t5 = (*out_edx);
    t6 = KaHelpMes_fn_10220de0(XI_CAST(struct KaHelpMes *, (uint32_t)(uintptr_t)(self)), t4, t2);
    return t6;
}
