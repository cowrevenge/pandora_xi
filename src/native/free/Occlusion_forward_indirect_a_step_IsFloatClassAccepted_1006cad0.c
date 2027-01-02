/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006cad0 */
#define XI_TYPED
#include "Occlusion_forward_indirect_a_step_IsFloatClassAccepted_1006cad0.h"
#include "Occlusion_IsFloatClassAccepted_1006ca20.h"

uint32_t Occlusion_forward_indirect_a_step_IsFloatClassAccepted(struct o_1006cad0_0 *arg1, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_eax = arg1->f_0;
    *out_edx = in_edx;
    t1 = arg1->f_0;
    {
        l_4.f_0 = in_esi;
        t2 = (uint32_t)Occlusion_IsFloatClassAccepted_1006ca20(t1, out_ecx, out_edx);
    }
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        eax = t2;
        edx = t3;
        goto L_1006cae6;
    }
    eax = t2;
    edx = t3;
    *out_edx = (uint32_t)edx;
    return eax;
L_1006cae6:;
    t4 = arg1->f_4;
    *out_eax = eax;
    *out_ecx = t4;
    *out_edx = (uint32_t)edx;
    {
        l_4.f_0 = in_esi;
        t5 = (uint32_t)Occlusion_IsFloatClassAccepted_1006ca20(t4, out_ecx, out_edx);
    }
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    if (((uint8_t)t5) != 0u)
    {
        eax = t5;
        ecx = t6;
        goto L_1006caf8;
    }
    eax = t5;
    edx = t7;
    *out_edx = (uint32_t)edx;
    return eax;
L_1006caf8:;
    t8 = arg1->f_8;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t8;
    {
        l_4.f_0 = in_esi;
        t9 = (uint32_t)Occlusion_IsFloatClassAccepted_1006ca20(t8, out_ecx, out_edx);
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (((uint8_t)t9) != 0u)
    {
        ecx = t10;
        edx = t11;
        goto L_1006cb0a;
    }
    eax = t9;
    edx = t11;
    *out_edx = edx;
    return eax;
L_1006cb0a:;
    t12 = arg1->f_c;
    *out_eax = t12;
    *out_edx = edx;
    {
        l_4.f_0 = in_esi;
        t13 = (uint32_t)Occlusion_IsFloatClassAccepted_1006ca20(t12, out_ecx, out_edx);
    }
    t14 = (*out_edx);
    *out_edx = t14;
    return (t13 & 0xffffff00u) | (((uint8_t)t13) != 0u);
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define Occlusion_forward_indirect_a_step_IsFloatClassAccepted(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) Occlusion_forward_indirect_a_step_IsFloatClassAccepted((struct o_1006cad0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
