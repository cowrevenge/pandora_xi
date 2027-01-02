/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10326d05 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "findenv_10326d05.h"
#include "free_mbsnbicoll_103265f8_103265f8.h"

uint32_t findenv(void *self, uintptr_t arg1, uint8_t *arg2, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (g_109b26e4->f_0 == 0)
    {
        edx = in_edx;
        esi = (uintptr_t)g_109b26e4;
        goto L_10326d40;
    }
    eax = g_109b26e4->f_0;
    esi = (uintptr_t)g_109b26e4;
    ecx = (uintptr_t)self;
    edx = in_edx;
L_10326d17:;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        t1 = (XI_AT(-24) free_mbsnbicoll_103265f8((void *)ecx, arg1, eax, (uintptr_t)arg2, reg_eax, edx, &pnx_callee_eax, out_edx));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        ecx = t2;
        edx = t3;
        goto L_10326d36;
    }
    ecx = t2;
    edx = t3;
    if ((*(uint8_t *)((uintptr_t)arg2 + *(uintptr_t *)((unsigned char *)((struct o_10324c09_v29 *)esi)))) == 0x3du)
    {
        goto L_10326d50;
    }
    eax = ((uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_10324c09_v29 *)esi))) & 0xffffff00u) | (*(uint8_t *)((uintptr_t)arg2 + *(uintptr_t *)((unsigned char *)((struct o_10324c09_v29 *)esi))));
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_10326d50;
    }
L_10326d36:;
    if ((*(uintptr_t *)((unsigned char *)((struct o_10324c09_v29 *)esi) + XI_BY(0x4, 0x8))) != 0)
    {
        eax = *(uintptr_t *)((unsigned char *)((struct o_10324c09_v29 *)esi) + XI_BY(0x4, 0x8));
        esi = (uintptr_t)(((unsigned char *)((struct o_10324c09_v29 *)esi) + XI_BY(0x4, 0x8)));
        goto L_10326d17;
    }
    esi = (uintptr_t)(((unsigned char *)((struct o_10324c09_v29 *)esi) + XI_BY(0x4, 0x8)));
L_10326d40:;
    eax = -((uint32_t)(((int32_t)((uint32_t)((esi - (uintptr_t)g_109b26e4) / XI_BY(1, 8) * XI_BY(1, 4)))) >> 2u));
L_10326d4d:;
    *out_edx = edx;
    return (uint32_t)eax;
L_10326d50:;
    eax = (uint32_t)(((int32_t)((uint32_t)(((uintptr_t)((struct o_10324c09_v29 *)esi) - (uintptr_t)g_109b26e4) / XI_BY(1, 8) * XI_BY(1, 4)))) >> 2u);
    goto L_10326d4d;
    return 0u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define findenv(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) findenv((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uint8_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
