/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026f5a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_QueryEntryFlag_1026f5a0.h"
#include "SqItemValue_GetValueByItemKind_10285020.h"

void Mdl_QueryEntryFlag(uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t t1;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu)) + 0xb4u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0xcu);
    (SqItemValue_GetValueByItemKind(XI_CAST(uint32_t *, t1), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(4)))), 0u);
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(1u));
    if (arg1 == 0u)
    {
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(0u));
    }
    return;
}
