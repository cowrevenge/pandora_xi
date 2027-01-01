/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cf180 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_is_in_cutscene_state_100cf180.h"
#include "XiAtelBuff_fn_100956c0_100956c0.h"
#include "XiSkeletonActor_XiSkeletonActor_part_flag_allows_draw_100d6060.h"
#include "XiSkeletonActor_XiSkeletonActor_part_flag_is_set_100d61f0.h"

uint32_t XiSkeletonActor_XiSkeletonActor_is_in_cutscene_state(struct o_100cf180_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (self->f_70 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_100cf19c;
    }
    ecx = self->f_70;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (XiAtelBuff_fn_100956c0((struct o_100845f0_v0 *)ecx, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100cf19c;
    }
    eax = t1;
    edx = t2;
    eax = ((uint32_t)eax & 0xffffff00u) | 1u;
L_100cf19e:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100cf1b1;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t3 = ((XI_AT(-12) XiSkeletonActor_XiSkeletonActor_part_flag_allows_draw((struct o_100d5430_0 *)self, 0u, (struct o_100d6060_2 *)reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return ((uint32_t)t3 & 0xffffff00u) | 1u;
L_100cf19c:;
    eax = (uint32_t)eax & 0xffffff00u;
    goto L_100cf19e;
L_100cf1b1:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t4 = ((XI_AT(-12) XiSkeletonActor_XiSkeletonActor_part_flag_is_set((struct o_100cf0b0_0 *)self, 0u, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_is_in_cutscene_state(a0, a1, a2, a3, a4, a5) (XI_SP(a3) XiSkeletonActor_XiSkeletonActor_is_in_cutscene_state((struct o_100cf180_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
