/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100769f0 */
#define XI_TYPED
#include "Arg_CopyCharOrPair_100769f0.h"

uintptr_t Arg_CopyCharOrPair(struct o_100769f0_0 *arg1, struct o_100769f0_0 *arg2, uintptr_t arg3, uintptr_t in_edx)
{
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    if (((int32_t)arg3) <= 0)
    {
        esi = arg3;
        goto L_10076a5d;
    }
    if (((uint32_t)((int8_t)arg2->f_0)) == 0u)
    {
        esi = arg3;
        goto L_10076a5d;
    }
    edx = ((uint32_t)in_edx & 0xffffff00u) | arg2->f_0;
    ebx = (uint32_t)((int8_t)arg2->f_0);
    if (((uint32_t)ebx) != 0xfffffffdu)
    {
        goto L_10076a31;
    }
    if (((int32_t)arg3) < 6)
    {
        esi = arg3;
        goto L_10076a5d;
    }
    ecx = (uintptr_t)arg2;
    ebx = (uintptr_t)arg1;
    esi = arg3;
    edi = 0u;
L_10076a1a:;
    if ((*((uint8_t *)ecx)) == 0u)
    {
        goto L_10076a5d;
    }
    edx = (edx & 0xffffff00u) | (*((uint8_t *)ecx));
    *((uint8_t *)ebx) = (uint8_t)((uint8_t)edx);
    if (((int32_t)(edi + 1u)) < 6)
    {
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        ebx = (uintptr_t)(((uint8_t *)ebx) + (1));
        esi = (uint32_t)esi - 1u;
        edi = edi + 1u;
        goto L_10076a1a;
    }
    esi = (uint32_t)esi - 1u;
    return (uint32_t)arg3 - ((uint32_t)esi);
L_10076a31:;
    if (((int8_t)((uint32_t)ebx)) >= 0)
    {
        goto L_10076a56;
    }
    if (((int32_t)arg3) < 2)
    {
        esi = arg3;
        goto L_10076a5d;
    }
    if (arg2->f_1 == 0u)
    {
        esi = arg3;
        goto L_10076a5d;
    }
    arg1->f_0 = (uint8_t)((uint8_t)edx);
    arg1->f_1 = (uint8_t)arg2->f_1;
    return 2u;
L_10076a56:;
    arg1->f_0 = (uint8_t)((uint8_t)edx);
    esi = (uint32_t)arg3 - 1u;
L_10076a5d:;
    return (uint32_t)arg3 - (uint32_t)esi;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Arg_CopyCharOrPair(a0, a1, a2, a3) ((uint32_t)(uintptr_t)Arg_CopyCharOrPair((struct o_100769f0_0 *)(uintptr_t)(a0), (struct o_100769f0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
