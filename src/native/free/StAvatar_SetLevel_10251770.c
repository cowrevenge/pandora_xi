/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10251770 */
#define XI_TYPED
#include "StAvatar_SetLevel_10251770.h"

/* not converted yet: StAvatar_Start */
#ifdef XI_JUDGE32
#include "StAvatar_Start_10250820.h"
#define StAvatar_Start(a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17, ...) ((uintptr_t)(uint32_t)(StAvatar_Start)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
extern uintptr_t StAvatar_Start(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
void StAvatar_SetLevel(struct o_10251770_0 *self, uintptr_t arg1, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_fswx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uint32_t edx;
    uint32_t t1;
    if (((int32_t)arg1) >= 0)
    {
        if (((int32_t)arg1) < 5)
        {
            t1 = self->f_4;
            self->f_18 = arg1;
            if ((t1 & 4u) != 0u)
            {
                edx = (in_edx & 0xffffff00u) | t1;
                ((uint32_t)StAvatar_Start(0x0u, (uintptr_t)self, (uintptr_t)(&g_10669158), arg1, in_edi, edx, in_esi, in_fswx, in_edi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi, (uintptr_t)(&g_10669158), arg1));
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetLevel(a0, a1, a2, a3, a4, a5, a6) StAvatar_SetLevel((struct o_10251770_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5))
