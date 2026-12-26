/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022c000 */
#define XI_TYPED
#include "KaMagicData_clear_block_small_1022c000.h"

void KaMagicData_clear_block_small(uint32_t arg1, uintptr_t arg2, uint32_t in_df)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    if (arg1 != 0u)
    {
        goto L_1022c01e;
    }
    if (((int32_t)((struct o_1022c000_1 *)arg2)->f_880) < 0)
    {
        goto L_1022c01e;
    }
    eax = ((struct o_1022c000_1 *)arg2)->f_880;
    if (((int32_t)eax) < 1024)
    {
        goto L_1022c027;
    }
L_1022c01e:;
    edi = arg2;
    eax = 0u;
    ecx = 0x221u;
    while (ecx)
    {
        ((struct o_1022c000_1 *)edi)->f_0 = eax;
        edi += in_df ? ((uint32_t)(-4)) : 4u;
        ecx--;
    }
L_1022c027:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMagicData_clear_block_small(a0, a1, a2) KaMagicData_clear_block_small((a0), (uintptr_t)(uintptr_t)(a1), (a2))
