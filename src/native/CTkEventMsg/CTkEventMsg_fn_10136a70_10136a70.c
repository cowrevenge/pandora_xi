/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10136a70 */
#define XI_TYPED
#include "CTkEventMsg_fn_10136a70_10136a70.h"
#include "CTkObList_GetHeadPosition_10126500.h"

/* not converted yet: CTkEventMsg_OnInitialUpdatePrimitive */
#ifdef XI_JUDGE32
#include "CTkEventMsg_OnInitialUpdatePrimitive_10136450.h"
#ifdef XI_STACK
#define CTkEventMsg_OnInitialUpdatePrimitive(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (CTkEventMsg_OnInitialUpdatePrimitive)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define CTkEventMsg_OnInitialUpdatePrimitive(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (CTkEventMsg_OnInitialUpdatePrimitive)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void CTkEventMsg_OnInitialUpdatePrimitive(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkEventMsg_OnInitialUpdatePrimitive(sp, ...) (CTkEventMsg_OnInitialUpdatePrimitive)(__VA_ARGS__)
#endif
uint32_t CTkEventMsg_fn_10136a70(struct o_10136a70_0 *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10136a70_v13 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    *out_edx = in_edx;
    t1 = (CTkEventMsg_OnInitialUpdatePrimitive(-8, (uintptr_t)self, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx), (uint32_t)pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (g_10485a70.f_0_1 == 1u)
    {
        eax = t1 & 0xffffff00u;
        ecx = ((uint32_t)t2 & 0xffffff00u) | 1u;
    }
    else
    {
        eax = t1 & 0xffffff00u;
        ecx = ((uint32_t)t2 & 0xffffff00u) | 1u;
        self->f_8->f_84 = (uint8_t)((uint8_t)eax);
    }
    t4 = self->f_8;
    t4->f_86 = (uint8_t)((uint8_t)eax);
    ((struct o_100088f0_v38 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_87 = (uint8_t)((uint8_t)ecx);
    *out_edx = (uintptr_t)t4;
    t5 = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    t6 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->p_14), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t7 = (*out_edx);
    self->f_58 = t6;
    *out_edx = t7;
    return (uint32_t)t6;
}

#undef CTkEventMsg_OnInitialUpdatePrimitive

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEventMsg_fn_10136a70(a0, a1, a2, a3, a4) (XI_SP(a2) CTkEventMsg_fn_10136a70((struct o_10136a70_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
