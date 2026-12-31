/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101594f0 */
#define XI_TYPED
#include "CTkInputCtrl_ResetCallBack_101594f0.h"

/* not converted yet: CTkInputCtrl_SetOldTarget */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_SetOldTarget_10159040.h"
#ifdef XI_STACK
#define CTkInputCtrl_SetOldTarget(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(CTkInputCtrl_SetOldTarget)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4)))
#else
#define CTkInputCtrl_SetOldTarget(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(CTkInputCtrl_SetOldTarget)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t CTkInputCtrl_SetOldTarget(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CTkInputCtrl_SetOldTarget(sp, ...) (CTkInputCtrl_SetOldTarget)(__VA_ARGS__)
#endif
uintptr_t CTkInputCtrl_ResetCallBack(struct o_101594f0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (self->f_c8 == 0)
    {
        eax = self->f_c8;
        edx = in_edx;
    }
    else
    {
        eax = self->f_c8;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)self, (uintptr_t)0u, (uintptr_t)0u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    self->f_c8 = 0u;
    self->f_c4 = 0u;
    self->f_d0 = 0u;
    *out_edx = edx;
    return CTkInputCtrl_SetOldTarget(-4, (uintptr_t)self, eax, edx, out_edx);
}

#undef CTkInputCtrl_SetOldTarget

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_ResetCallBack(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkInputCtrl_ResetCallBack((struct o_101594f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
