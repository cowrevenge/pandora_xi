/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10272700 */
#define XI_TYPED
#include "StAvatar_SetFlag3_10272700.h"

/* not converted yet: SqsnScene_SetItemByte18 */
#ifdef XI_JUDGE32
#include "SqsnScene_SetItemByte18_1028ed00.h"
#define SqsnScene_SetItemByte18(a0, a1, a2, a3) (SqsnScene_SetItemByte18)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void SqsnScene_SetItemByte18(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t StAvatar_SetFlag3(uintptr_t self, uint32_t arg1)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    if (arg1 != 0xffffffffu)
    {
        goto L_1027272a;
    }
    if ((*((struct o_n17928 **)&g_1099b13c.f_48))->f_9c != 0u)
    {
        eax = (uintptr_t)(*((struct o_n17928 **)&g_1099b13c.f_48));
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | (*((struct o_n17928 **)&g_1099b13c.f_48))->f_9c));
        goto L_10272740;
    }
    eax = (uintptr_t)(*((struct o_n17928 **)&g_1099b13c.f_48));
    ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | (*((struct o_n17928 **)&g_1099b13c.f_48))->f_9c));
    (SqsnScene_SetItemByte18((uintptr_t)(&g_1099b13c), 3u, 1u, &pnx_callee_eax), 0u);
    return eax;
L_1027272a:;
    if (arg1 != 1u)
    {
        eax = arg1;
        ecx = self;
        goto L_10272740;
    }
    (SqsnScene_SetItemByte18((uintptr_t)(&g_1099b13c), 3u, arg1, &pnx_callee_eax), 0u);
    return (uint32_t)eax;
L_10272740:;
    (SqsnScene_SetItemByte18((uintptr_t)(&g_1099b13c), 3u, 0u, &pnx_callee_eax), 0u);
    return eax;
}

#undef SqsnScene_SetItemByte18

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetFlag3(a0, a1, a2) ((uint32_t)(uintptr_t)StAvatar_SetFlag3((uintptr_t)(uintptr_t)(a0), (a1)))
