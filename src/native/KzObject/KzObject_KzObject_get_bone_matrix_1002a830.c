/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002a830 */
#define XI_TYPED
#include "KzObject_KzObject_get_bone_matrix_1002a830.h"
#include "KzObject_fn_1002a890_1002a890.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Skel_GetRecordAt_100351f0.h"

uint32_t KzObject_KzObject_get_bone_matrix(struct o_1002a830_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10010020_4 l_4c;
    struct o_10010020_4 l_48;
    struct o_100013c0_t3 l_44;
    struct x_YmMcb l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    l_44.f_0 = in_esi;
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
        t2 = ((XI_AT(-76) Skel_GetRecordAt(arg1, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    if (t2 != 0)
    {
        eax = t2;
        edx = t3;
        goto L_1002a862;
    }
    eax = t2;
    edx = t3;
    *out_eax = eax;
    t4 = (uint32_t)MathVector_Nop();
    return t4 & 0xffffff00u;
L_1002a862:;
    l_48.f_0 = arg2;
    l_4c.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (KzObject_fn_1002a890(eax, arg2, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    }
    t6 = (*out_edx);
    t7 = (uint32_t)MathVector_Nop();
    return (t7 & 0xffffff00u) | 1u;
}

#undef l_40
#undef l_44
#undef l_48
#undef l_4c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_KzObject_get_bone_matrix(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) KzObject_KzObject_get_bone_matrix((struct o_1002a830_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
