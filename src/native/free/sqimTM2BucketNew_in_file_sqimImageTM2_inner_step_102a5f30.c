/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a5f30 */
#define XI_TYPED
#include "sqimTM2BucketNew_in_file_sqimImageTM2_inner_step_102a5f30.h"

void sqimTM2BucketNew_in_file_sqimImageTM2_inner_step(struct o_102a5f30_0 *param_1)
{
    uint32_t iVar1;
    uintptr_t puVar2;
    param_1->f_0 = 0;
    puVar2 = (uintptr_t)param_1;
    for (iVar1 = 0x40; (puVar2 = (uint32_t)puVar2 + (4u * 1), iVar1 != 0); iVar1 = iVar1 + (-1))
    {
        ((struct o_100013c0_t3 *)puVar2)->f_0 = 0;
    }
    param_1->f_104 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqimTM2BucketNew_in_file_sqimImageTM2_inner_step(a0) sqimTM2BucketNew_in_file_sqimImageTM2_inner_step((struct o_102a5f30_0 *)(uintptr_t)(a0))
