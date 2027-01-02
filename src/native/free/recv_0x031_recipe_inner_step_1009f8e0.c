/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009f8e0 */
#define XI_TYPED
#include "recv_0x031_recipe_inner_step_1009f8e0.h"

void recv_0x031_recipe_inner_step(uintptr_t arg1, uint32_t in_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t zf;
    eax = 0u;
    ecx = arg1;
    edx = in_edx;
    esi = (uint32_t)arg1 + 0x20u;
    edi = 0u;
L_1009f8f6:;
    if (((uint16_t *)esi)[-8] == 0u)
    {
        goto L_1009f93c;
    }
    ecx = ((uint32_t)ecx & 0xffff0000u) | (*((uint16_t *)esi));
    edx = (edx & 0xffff0000u) | ((uint16_t *)esi)[-8];
    if (((uint16_t)ecx) == 0u)
    {
        goto L_1009f93c;
    }
    zf = ((uint16_t)ecx) == 0u;
    if (zf)
    {
        goto L_1009f92e;
    }
    edx = (uint16_t)edx;
L_1009f90f:;
    g_1048890c.a_0_4[(int32_t)eax] = edx;
    g_1048892c.a_0_4[(int32_t)eax] = 1u;
    if ((eax + 1u) >= 8u)
    {
        goto L_1009f955;
    }
    eax = eax + 1u;
    if (((uint16_t)((uint32_t)ecx + 0xffffu)) != 0u)
    {
        ecx = (uint32_t)ecx + 0xffffu;
        goto L_1009f90f;
    }
    ecx = (uint32_t)ecx + 0xffffu;
L_1009f92e:;
    if (eax >= 8u)
    {
        goto L_1009f955;
    }
    if ((edi + 1u) < 8u)
    {
        esi = (uintptr_t)(((uint16_t *)esi) + (1));
        edi = edi + 1u;
        goto L_1009f8f6;
    }
L_1009f93c:;
    if (eax >= 8u)
    {
        goto L_1009f955;
    }
L_1009f941:;
    g_1048890c.a_0_4[(int32_t)eax] = 0u;
    g_1048892c.a_0_4[(int32_t)eax] = 0u;
    if ((eax + 1u) < 8u)
    {
        eax = eax + 1u;
        goto L_1009f941;
    }
L_1009f955:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x031_recipe_inner_step(a0, a1) recv_0x031_recipe_inner_step((uintptr_t)(uintptr_t)(a0), (a1))
