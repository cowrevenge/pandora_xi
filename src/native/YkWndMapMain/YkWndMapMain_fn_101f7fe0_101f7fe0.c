/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7fe0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndMapMain_fn_101f7fe0_101f7fe0.h"

uint32_t YkWndMapMain_fn_101f7fe0(struct o_101f7fe0_0 *self)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t esi;
    ecx = (uintptr_t)(((unsigned char *)self + XI_BY(0x6d4, 0x8c4)));
    esi = 2u;
L_101f7fef:;
    edx = 0xau;
L_101f7ff4:;
    eax = 0u;
L_101f7ff6:;
    if ((*(uint8_t *)((unsigned char *)((struct o_101f7fe0_v1 *)ecx) + 4 + ((int32_t)((uint32_t)eax)))) == 0u)
    {
        goto L_101f8002;
    }
    if (((int32_t)((uint32_t)eax + 1u)) < 16)
    {
        eax = (uint32_t)eax + 1u;
        goto L_101f7ff6;
    }
    eax = (uint32_t)eax + 1u;
L_101f8002:;
    if (eax == 0x10u)
    {
        ((struct o_101f7fe0_v1 *)ecx)->f_13 = (uint8_t)0u;
    }
    if (edx != 1u)
    {
        ecx = (uintptr_t)((((struct o_101f7fe0_v1 *)ecx) + (1)));
        edx = edx - 1u;
        goto L_101f7ff4;
    }
    ecx = (uintptr_t)((((struct o_101f7fe0_v1 *)ecx) + (1)));
    if (esi != 1u)
    {
        esi = esi - 1u;
        goto L_101f7fef;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_fn_101f7fe0(a0) YkWndMapMain_fn_101f7fe0((struct o_101f7fe0_0 *)(uintptr_t)(a0))
