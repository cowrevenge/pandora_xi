/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101958c0 */
#define XI_TYPED
#include "FsConfig_fn_101958c0_101958c0.h"

void FsConfig_fn_101958c0(uintptr_t param_1, uintptr_t *out_eax)
{
    uint32_t iVar1;
    uintptr_t pcVar2;
    uintptr_t pcVar3;
    _Bool bVar4;
    iVar1 = 9;
    bVar4 = 1;
    pcVar2 = (uintptr_t)((struct o_100fee40_2 *)param_1);
    pcVar3 = (uintptr_t)(&g_1037997c);
    do
    {
        if (iVar1 == 0)
        {
            break;
        }
        iVar1 = iVar1 + (-1);
        bVar4 = (*((uint8_t *)pcVar2)) == (*((uint8_t *)pcVar3));
        pcVar2 = (uintptr_t)(((uint8_t *)pcVar2) + (1));
        pcVar3 = (uintptr_t)(((uint8_t *)pcVar3) + (1));
    }
    while (bVar4);
    if (bVar4)
    {
        *out_eax = 1;
        return;
    }
    iVar1 = 9;
    bVar4 = 1;
    pcVar2 = (uintptr_t)(&g_10379970);
    do
    {
        if (iVar1 == 0)
        {
            break;
        }
        iVar1 = iVar1 + (-1);
        bVar4 = (*((uint8_t *)param_1)) == (*((uint8_t *)pcVar2));
        param_1 = (uintptr_t)(((uint8_t *)param_1) + (1));
        pcVar2 = (uintptr_t)(((uint8_t *)pcVar2) + (1));
    }
    while (bVar4);
    *out_eax = (uint32_t)((((uint32_t)bVar4) * 2) + (-1));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_fn_101958c0(a0, a1) FsConfig_fn_101958c0((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
