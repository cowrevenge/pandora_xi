/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012a260 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "TextColorCallback_1012a260.h"
#include "NetCellFont_MapCode1BTo54_10129f80.h"

uint32_t TextColorCallback(uintptr_t self, uint32_t arg1, uintptr_t arg2, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    *out_ecx = self;
    t1 = (uint32_t)NetCellFont_MapCode1BTo54(arg1);
    t2 = (*out_ecx);
    if (g_1036e6e8.f_0 == 0u)
    {
        eax = t1;
        ecx = ((uint32_t)t2 & 0xffffff00u) | g_1036e6e8.f_0;
        edx = 0u;
        goto L_1012a289;
    }
    eax = t1;
    ecx = ((uint32_t)t2 & 0xffffff00u) | g_1036e6e8.f_0;
    edx = 0u;
L_1012a279:;
    if (((uint8_t)ecx) == ((uint8_t)eax))
    {
        goto L_1012a289;
    }
    if (((struct o_1036e6f0 *)&g_1036e6e8.p_8)->a_0[(int32_t)edx].f_0 != 0u)
    {
        ecx = (ecx & 0xffffff00u) | ((struct o_1036e6f0 *)&g_1036e6e8.p_8)->a_0[(int32_t)edx].f_0;
        edx = edx + 1u;
        goto L_1012a279;
    }
    ecx = (ecx & 0xffffff00u) | ((struct o_1036e6f0 *)&g_1036e6e8.p_8)->a_0[(int32_t)edx].f_0;
    edx = edx + 1u;
L_1012a289:;
    if ((*(uint8_t *)(r_1036e6e8 + ((int32_t)edx) * XI_BY(8, 12))) == ((uint8_t)eax))
    {
        ((struct o_1036e6ec *)&g_1036e6e8.f_4)->a_0[(int32_t)edx].f_0 = arg2;
    }
    *out_edx = edx;
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextColorCallback(a0, a1, a2, a3, a4) TextColorCallback((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
