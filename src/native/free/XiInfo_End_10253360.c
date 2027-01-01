/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10253360 */
#define XI_TYPED
#include "XiInfo_End_10253360.h"

/* not converted yet: XiInfo_End_shared_step */
#ifdef XI_JUDGE32
#include "XiInfo_End_shared_step_10253480.h"
#ifdef XI_STACK
#define XiInfo_End_shared_step(sp, a0, a1, a2, a4, a5, a6) (XiInfo_End_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define XiInfo_End_shared_step(sp, a0, a1, a2, a4, a5, a6) (XiInfo_End_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void XiInfo_End_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiInfo_End_shared_step(sp, ...) (XiInfo_End_shared_step)(__VA_ARGS__)
#endif
void XiInfo_End(void *self, uint32_t in_edi, uint32_t in_esi, uint32_t saved_edi, uint32_t saved_esi, uintptr_t *out_edi, uintptr_t *out_esi, uint32_t in_eax, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = in_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    eax = in_eax;
    edx = in_edx;
    esi = 0u;
L_10253366:;
    reg_eax = eax;
    t1 = (XiInfo_End_shared_step(-16, (uintptr_t)self, esi, edx, &pnx_callee_eax, &reg_ecx, &reg_edx), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)reg_edx;
    eax = t1;
    edx = t2;
    if (((int32_t)(esi + 1u)) < 3)
    {
        esi = esi + 1u;
        goto L_10253366;
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef XiInfo_End_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiInfo_End(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) XiInfo_End((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (a8), (a9)))
