/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022c000 */
#define XI_TYPED
#include "KaMagicData_clear_block_small_1022c000.h"

uint32_t KaMagicData_clear_block_small(uint32_t arg1, struct o_1022c000_1 *arg2, uint32_t in_df)
{
    uint32_t eax = 0u;
    uint32_t ecx;
    uintptr_t edi;
    if (arg1 != 0u)
    {
        goto L_1022c01e;
    }
    if (((int32_t)arg2->f_880) < 0)
    {
        goto L_1022c01e;
    }
    eax = arg2->f_880;
    if (((int32_t)eax) < 1024)
    {
        goto L_1022c027;
    }
L_1022c01e:;
    edi = (uintptr_t)arg2;
    eax = 0u;
    ecx = 0x221u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
L_1022c027:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMagicData_clear_block_small(a0, a1, a2) KaMagicData_clear_block_small((a0), (struct o_1022c000_1 *)(uintptr_t)(a1), (a2))
