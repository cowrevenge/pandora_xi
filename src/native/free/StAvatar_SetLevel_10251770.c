/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10251770 */
#define XI_TYPED
#include "StAvatar_SetLevel_10251770.h"

/* not converted yet: StAvatar_Start */
#ifdef XI_JUDGE32
#include "StAvatar_Start_10250820.h"
#ifdef XI_STACK
#define StAvatar_Start(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17, ...) ((uintptr_t)(uint32_t)(StAvatar_Start)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define StAvatar_Start(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17, ...) ((uintptr_t)(uint32_t)(StAvatar_Start)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t StAvatar_Start(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define StAvatar_Start(sp, ...) (StAvatar_Start)(__VA_ARGS__)
#endif
void StAvatar_SetLevel(struct o_10251770_0 *self, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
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
                edx = ((uint32_t)in_edx & 0xffffff00u) | t1;
                {
                    pnx_callee_eax = reg_eax;
                    StAvatar_Start(-12, 0x0u, (uintptr_t)self, (uintptr_t)(&g_10669158), arg1, reg_edi, reg_edx, reg_esi, in_fswx, reg_edi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi, (uintptr_t)(&g_10669158), arg1);
                }
            }
        }
    }
    return;
}

#undef StAvatar_Start

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetLevel(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a6) StAvatar_SetLevel((struct o_10251770_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5)))
