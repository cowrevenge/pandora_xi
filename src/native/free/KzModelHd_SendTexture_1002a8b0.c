/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002a8b0 */
#define XI_TYPED
#include "KzModelHd_SendTexture_1002a8b0.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Skel_GetRecordAt_100351f0.h"
#include "vec3_add_inplace_10026f20.h"

void KzModelHd_SendTexture(struct o_1002a830_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uint32_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_48;
    uint32_t l_44;
    struct x_YmMcb l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    l_44 = in_esi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t1 = (uint32_t)(*out_edx);
    l_48.f_0 = arg1;
    *out_edx = t1;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)(&self->p_8);
        t2 = (Skel_GetRecordAt(arg1, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    }
    t3 = (*out_edx);
    if (t2 == 0)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        eax = t2;
        edx = t3;
        l_44 = (uint32_t)((uint32_t)eax + 0xeu);
        l_48.f_0 = arg2;
        *out_eax = (uint32_t)eax + 0xeu;
        *out_edx = edx;
        t4 = vec3_add_inplace((struct o_10003890_v392 *)arg2, (struct o_10003890_v392 *)(eax + 14));
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    MathVector_Nop();
    return;
}

#undef l_40
#undef l_44
#undef l_48

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzModelHd_SendTexture(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) KzModelHd_SendTexture((struct o_1002a830_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
