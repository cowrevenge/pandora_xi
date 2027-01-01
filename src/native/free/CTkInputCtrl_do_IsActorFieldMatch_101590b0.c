/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101590b0 */
#define XI_TYPED
#include "CTkInputCtrl_do_IsActorFieldMatch_101590b0.h"
#include "CKaTarget_fn_10159e10_10159e10.h"

/* not converted yet: CKaTarget_SetTarget */
#ifdef XI_JUDGE32
#include "CKaTarget_SetTarget_10159660.h"
#ifdef XI_STACK
#define CKaTarget_SetTarget(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(CKaTarget_SetTarget)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define CKaTarget_SetTarget(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(CKaTarget_SetTarget)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t CKaTarget_SetTarget(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CKaTarget_SetTarget(sp, ...) (CKaTarget_SetTarget)(__VA_ARGS__)
#endif
uint32_t CTkInputCtrl_do_IsActorFieldMatch(struct o_101590b0_0 *self, struct o_1007e220_0 *arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = CKaTarget_fn_10159e10((struct o_100037d0_3 *)arg1, reg_eax);
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        edx = t2;
        goto L_1015970a;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return (uint32_t)eax;
L_1015970a:;
    if (g_10480af0.a_0[(int32_t)(arg1->f_0)] != 0)
    {
        eax = g_10480af0.a_0[(int32_t)(arg1->f_0)];
        goto L_1015971e;
    }
    eax = g_10480af0.a_0[(int32_t)(arg1->f_0)];
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1015971e:;
    t3 = ((struct o_10077cf0_v12 *)eax)->f_a0;
    *out_edx = edx;
    t4 = ((uint32_t)CKaTarget_SetTarget(-16, (uintptr_t)(&self->p_28), t3, reg_eax, (*out_edx), &pnx_callee_eax, out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
}

#undef CKaTarget_SetTarget

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_do_IsActorFieldMatch(a0, a1, a2, a3, a4) (XI_SP(a3) CTkInputCtrl_do_IsActorFieldMatch((struct o_101590b0_0 *)(uintptr_t)(a0), (struct o_1007e220_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
