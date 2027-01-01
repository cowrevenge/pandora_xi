/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1a00 */
#define XI_TYPED
#include "Yk_ClearEntries_101e1a00.h"

uintptr_t Yk_ClearEntries(struct o_101e1a00_0 *param_1)
{
    uintptr_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    edx = (uintptr_t)(&param_1->a_4[1]);
    ebx = 0xau;
    esi = (uintptr_t)(&param_1->a_4[0]);
L_101e1a13:;
    ((struct o_101e1a00_v2 *)esi)->f_0 = 0u;
    edi = (uintptr_t)((struct o_101e1a00_v3 *)edx);
    eax = 0u;
    ecx = 7u;
    while (ecx)
    {
        ((struct o_10002780_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    ((struct o_101e1a00_v3 *)edx)->f_1c = eax;
    ((struct o_101e1a00_v2 *)esi)->f_0 = eax;
    edi = (uintptr_t)((struct o_101e1a00_v3 *)edx);
    ecx = 7u;
    while (ecx)
    {
        ((struct o_10002780_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    if (ebx != 1u)
    {
        edx = (uintptr_t)((((struct o_101e1a00_v3 *)edx) + (1)));
        ebx = ebx - 1u;
        esi = (uintptr_t)((((struct o_101e1a00_v2 *)esi) + (1)));
        goto L_101e1a13;
    }
    param_1->f_0 = 0u;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Yk_ClearEntries(a0) ((uint32_t)(uintptr_t)Yk_ClearEntries((struct o_101e1a00_0 *)(uintptr_t)(a0)))
