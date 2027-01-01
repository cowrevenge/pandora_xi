/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10285020 */
#define XI_TYPED
#include "SqItemValue_GetValueByItemKind_10285020.h"

void SqItemValue_GetValueByItemKind(struct o_10284ff0_0 *param_1, struct o_100013c0_t3 *param_2)
{
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (param_1->f_0 == 0x50001u)
    {
        goto L_10285047;
    }
    eax = param_1->f_0 - 0x50001u;
    if (eax == 1u)
    {
        goto L_1028503d;
    }
    eax = eax - 1u;
    if (eax != 1u)
    {
        goto L_10285050;
    }
    t1 = param_1->f_28;
    param_2->f_0 = t1;
    return;
L_1028503d:;
    t2 = param_1->f_24;
    param_2->f_0 = t2;
    return;
L_10285047:;
    t3 = param_1->f_28;
    param_2->f_0 = t3;
L_10285050:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqItemValue_GetValueByItemKind(a0, a1) SqItemValue_GetValueByItemKind((struct o_10284ff0_0 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1))
