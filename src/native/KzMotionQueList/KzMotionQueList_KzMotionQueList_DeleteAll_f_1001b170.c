/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b170 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KzMotionQueList_KzMotionQueList_DeleteAll_f_1001b170.h"
#include "KzQue_Kill_f_1001b520.h"

uintptr_t KzMotionQueList_KzMotionQueList_DeleteAll_f(struct o_1001b170_0 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_1001b170_v5 *esi;
    uint32_t t1;
    uintptr_t t2;
    if ((*(struct o_1001b170_v5 **)((unsigned char *)self + XI_BY(0x4, 0x8))) == 0)
    {
        eax = in_eax;
    }
    else
    {
        esi = *(struct o_1001b170_v5 **)((unsigned char *)self + XI_BY(0x4, 0x8));
        eax = in_eax;
        edx = in_edx;
    L_1001b17d:;
        *out_eax = eax;
        *out_edx = edx;
        t1 = KzQue_Kill_f((struct o_1001b520_0 *)esi, arg1, 0u, xi_as_f32((uint32_t)arg1), pnx_callee_st, &pnx_callee_top, 0x27fu);
        t2 = (*out_edx);
        if (esi->f_4 != 0)
        {
            eax = t1;
            edx = t2;
            esi = esi->f_4;
            goto L_1001b17d;
        }
        eax = t1;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzMotionQueList_KzMotionQueList_DeleteAll_f(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)KzMotionQueList_KzMotionQueList_DeleteAll_f((struct o_1001b170_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
