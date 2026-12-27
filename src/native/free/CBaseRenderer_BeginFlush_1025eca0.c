/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025eca0 */
#define XI_TYPED
#include "CBaseRenderer_BeginFlush_1025eca0.h"

/* not converted yet: CBaseRenderer_WaitForReceiveToComplete */
#ifdef XI_JUDGE32
#include "CBaseRenderer_WaitForReceiveToComplete_1025e6a0.h"
#ifdef XI_STACK
#define CBaseRenderer_WaitForReceiveToComplete(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) (CBaseRenderer_WaitForReceiveToComplete)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define CBaseRenderer_WaitForReceiveToComplete(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) (CBaseRenderer_WaitForReceiveToComplete)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void CBaseRenderer_WaitForReceiveToComplete(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CBaseRenderer_WaitForReceiveToComplete(sp, ...) (CBaseRenderer_WaitForReceiveToComplete)(__VA_ARGS__)
#endif
uint32_t CBaseRenderer_BeginFlush(struct o_1025eca0_0 *self, uint32_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t2;
    struct o_1025eca0_t3 *t3;
    uintptr_t t4;
    struct o_1025eca0_t3 *t5;
    uintptr_t t6;
    struct o_1025eca0_t3 *t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->f_14 != 1u)
    {
        eax = in_eax;
    }
    else
    {
        t1 = self->f_5c;
        *out_eax = t1;
        t2 = XI_CALL_AT(0, (uintptr_t)g_103291fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
        eax = t2;
    }
    *out_edx = (uintptr_t)self->f_0;
    t3 = self->f_0;
    XI_CALL_AT(-4, (uintptr_t)t3->f_28, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)0u);
    t4 = (*out_edx);
    *out_eax = (uintptr_t)self->f_0;
    t5 = self->f_0;
    t6 = XI_CALL_AT(-4, (uintptr_t)t5->f_6c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    *out_edx = (uintptr_t)self->f_0;
    t7 = self->f_0;
    t8 = XI_CALL_AT(-4, (uintptr_t)t7->f_70, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    t9 = (*out_edx);
    (CBaseRenderer_WaitForReceiveToComplete(-8, 0x0u, (uintptr_t)self, in_ebx, in_edi, t9, in_esi, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    t10 = (uint32_t)(*out_edx);
    *out_edx = t10;
    return 0u;
    return (uint32_t)eax;
}

#undef CBaseRenderer_WaitForReceiveToComplete

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_BeginFlush(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) CBaseRenderer_BeginFlush((struct o_1025eca0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
