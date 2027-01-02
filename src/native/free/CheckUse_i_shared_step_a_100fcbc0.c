/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fcbc0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CheckUse_i_shared_step_a_100fcbc0.h"

uint32_t CheckUse_i_shared_step_a(uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_eax)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t esi;
    if (g_104dfd98 == 0)
    {
        eax = in_eax;
        goto L_100fcc43;
    }
    ecx = g_104dfd98;
    if (((uint8_t)arg1) >= 2u)
    {
        eax = arg1;
        goto L_100fcc43;
    }
    if ((*(uint8_t *)((unsigned char *)ecx + XI_BY(0x40c44, 0x42098) + ((uint8_t)arg1) * XI_BY(156, 160))) != ((uint8_t)(arg2 >> 8u)))
    {
        eax = *(uint8_t *)((unsigned char *)ecx + XI_BY(0x40c44, 0x42098) + ((uint8_t)arg1) * XI_BY(156, 160));
        goto L_100fcc43;
    }
    eax = *(uint8_t *)((unsigned char *)ecx + XI_BY(0x40c44, 0x42098) + ((uint8_t)arg1) * XI_BY(156, 160));
    esi = (uintptr_t)(((unsigned char *)ecx + XI_BY(0x40c44, 0x42098) + ((uint8_t)arg1) * XI_BY(156, 160)));
    ecx = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)arg2);
    if (((uint8_t)((uint32_t)eax)) == 0x10u)
    {
        eax = ((uint8_t)((uint32_t)eax)) - 0x10u;
        goto L_100fcc2a;
    }
    eax = ((uint8_t)((uint32_t)eax)) - 0x10u;
    if (((uint32_t)eax) != 2u)
    {
        eax = ((uint32_t)eax) - 2u;
        goto L_100fcc43;
    }
    eax = ((uint32_t)eax) - 2u;
    if (((uint8_t)((uint32_t)ecx)) != 0u)
    {
        goto L_100fcc43;
    }
    if (((uint16_t)arg3) >= 0x10u)
    {
        eax = arg3;
        goto L_100fcc43;
    }
    return ((uint32_t)arg3 & 0xff00u) | ((struct o_100fcbc0_v24 *)esi)->a_4[(uint16_t)arg3];
L_100fcc2a:;
    if (((uint8_t)((uint32_t)ecx)) != 0u)
    {
        goto L_100fcc43;
    }
    if (((uint16_t)arg3) >= 0x14u)
    {
        eax = arg3;
        goto L_100fcc43;
    }
    return ((uint32_t)arg3 & 0xff00u) | ((struct o_100fcbc0_v24 *)esi)->a_4[(uint16_t)arg3];
L_100fcc43:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CheckUse_i_shared_step_a(a0, a1, a2, a3) CheckUse_i_shared_step_a((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
