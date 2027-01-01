/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3920 */
#define XI_TYPED
#include "XiLiftActor_SetLiftHeight_100c3920.h"
#include "VCalibrate2_fn_1017ad10_1017ad10.h"
#include "XiLiftActor_GetLiftMatrix_100c3c00.h"
#include "XiLiftActor_GetModelNum_100c3be0.h"
#include "XiLiftActor_SetLiftMatrix_100c3c80.h"

void XiLiftActor_SetLiftHeight(struct o_100c3920_0 *self, uintptr_t arg1, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10010020_4 l_50;
    struct o_10010020_4 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct x_YmKeyFrame l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    l_44.f_0 = in_esi;
    l_48.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (XiLiftActor_GetModelNum((struct o_100c3be0_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (((int32_t)t1) <= 0)
    {
        edx = t2;
        goto L_100c3960;
    }
    edx = t2;
    esi = 0u;
L_100c3932:;
    l_4c.f_0 = (uintptr_t)(&l_40);
    l_50.f_0 = esi;
    *out_eax = (uintptr_t)(&l_40);
    t3 = XiLiftActor_GetLiftMatrix((struct o_100c3c00_0 *)self, (struct x_YmKeyFrame *)(*out_eax), &reg_ecx, out_edx);
    ((struct o_100013c0_t3 *)&l_40.p_34)->f_0 = (uint32_t)arg1;
    l_4c.f_0 = (uintptr_t)(&l_40);
    l_50.f_0 = esi;
    *out_edx = (uintptr_t)(&l_40);
    XiLiftActor_SetLiftMatrix((struct o_100c3c00_0 *)self, esi, &l_40, (*out_eax), &reg_ecx, out_edx);
    t4 = 0u;
    t5 = (*out_edx);
    *out_edx = t5;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (XiLiftActor_GetModelNum((struct o_100c3be0_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t7 = (*out_edx);
    if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)t6))
    {
        edx = t7;
        esi = (uint32_t)esi + 1u;
        goto L_100c3932;
    }
    edx = t7;
L_100c3960:;
    l_4c.f_0 = arg1;
    t8 = self->f_5f0;
    l_50.f_0 = t8;
    VCalibrate2_fn_1017ad10(t8, (uint32_t)arg1);
    self->f_5ec = (uint32_t)arg1;
    return;
}

#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiLiftActor_SetLiftHeight(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) XiLiftActor_SetLiftHeight((struct o_100c3920_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
