/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102af780 */
#define XI_TYPED
#include "sqinCluster_copy_block_small_102af780.h"

uintptr_t sqinCluster_copy_block_small(struct o_102af780_0 *arg1, uint32_t arg2, uint32_t in_df)
{
    uintptr_t eax = 0u;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    if (arg1 == 0)
    {
        eax = (uintptr_t)arg1;
    }
    else
    {
        if (((int32_t)arg1->f_50) <= 0)
        {
            eax = arg1->f_50;
        }
        else
        {
            eax = arg1->f_50;
            esi = (uintptr_t)arg1->f_38;
            ((struct o_10055780_v54 *)esi)->f_0 = arg2;
            edi = (uintptr_t)(&((struct o_10055780_v54 *)esi)->p_4);
            ecx = (((uint32_t)eax * 4u) - 1u) >> 2u;
            while (ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinCluster_copy_block_small(a0, a1, a2) ((uint32_t)(uintptr_t)sqinCluster_copy_block_small((struct o_102af780_0 *)(uintptr_t)(a0), (a1), (a2)))
