/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10188a10 */
#define XI_TYPED
#include "XiZone_DestroyChildList_10188a10.h"

/* not converted yet: YmCombineWeather_Release */
#ifdef XI_JUDGE32
#include "YmCombineWeather_Release_1018abf0.h"
#ifdef XI_STACK
#define YmCombineWeather_Release(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) (YmCombineWeather_Release)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#else
#define YmCombineWeather_Release(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) (YmCombineWeather_Release)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#endif
#else
extern void YmCombineWeather_Release(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmCombineWeather_Release(sp, ...) (YmCombineWeather_Release)(__VA_ARGS__)
#endif
void XiZone_DestroyChildList(struct o_10188a10_0 *self, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    if (self->f_4 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = self->f_4;
        t1 = ((XI_AT(-4) XiZone_DestroyChildList((struct o_10188a10_0 *)ecx, in_eax, 0u, in_edi, in_edx, out_eax, &pnx_callee_ebx, out_ecx, out_edx)), (uint32_t)(*out_eax));
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
    if (self->f_10 != 0u)
    {
        esi = self->f_10;
    L_10188a28:;
        *out_ebx = (uintptr_t)self;
        *out_eax = eax;
        *out_edx = edx;
        t3 = ((struct o_10188a10_v16 *)esi)->f_8;
        t4 = (YmCombineWeather_Release(-12, 0x0u, (uintptr_t)((struct o_10188a10_v16 *)esi), in_ebx, in_edi, edx, (uintptr_t)((struct o_10188a10_v16 *)esi), in_ebx, (uintptr_t)((struct o_10188a10_v16 *)esi), out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
        t5 = (*out_ecx);
        t6 = (uint32_t)(*out_edx);
        *out_edx = t6;
        t7 = XI_CALL_AT(-8, (uintptr_t)c_1002c8b0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10188a10_v16 *)esi));
        t8 = (uint32_t)(*out_edx);
        if (t3 != 0)
        {
            eax = t7;
            edx = t8;
            esi = t3;
            goto L_10188a28;
        }
        eax = t7;
    }
    self->f_10 = 0u;
    *out_ebx = in_ebx;
    return;
}

#undef YmCombineWeather_Release

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_DestroyChildList(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) XiZone_DestroyChildList((struct o_10188a10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
