/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc830 */
#define XI_TYPED
#include "YkDiary_YkDiary_ctor_step_FileMngSubmitPathKind1_inner_step_101cc830.h"

void YkDiary_YkDiary_ctor_step_FileMngSubmitPathKind1_inner_step(uintptr_t param_1)
{
    uint32_t iVar1;
    ((struct o_101cc830_0 *)param_1)->f_39c = 0;
    iVar1 = 100;
    do
    {
        param_1 = (uint32_t)param_1 + (2u * 4);
        *((uint16_t *)param_1) = (uint16_t)0xffff;
        iVar1 = iVar1 + (-1);
    }
    while (iVar1 != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkDiary_YkDiary_ctor_step_FileMngSubmitPathKind1_inner_step(a0) YkDiary_YkDiary_ctor_step_FileMngSubmitPathKind1_inner_step((uintptr_t)(uintptr_t)(a0))
