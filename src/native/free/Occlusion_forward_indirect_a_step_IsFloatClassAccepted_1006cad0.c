/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006cad0 */
#define XI_TYPED
#include "Occlusion_forward_indirect_a_step_IsFloatClassAccepted_1006cad0.h"

uintptr_t Occlusion_forward_indirect_a_step_IsFloatClassAccepted(struct o_1000f790_1 *arg1, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_eax = arg1->f_0;
    *out_edx = in_edx;
    t1 = arg1->f_0;
    t2 = XI_CALL_AT(0, (uintptr_t)c_1006ca20, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)in_esi);
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        eax = t2;
        edx = t3;
        goto L_1006cae6;
    }
    eax = t2;
    edx = t3;
    *out_edx = edx;
    return eax;
L_1006cae6:;
    t4 = arg1->f_4;
    *out_eax = eax;
    *out_ecx = t4;
    *out_edx = edx;
    t5 = XI_CALL_AT(0, (uintptr_t)c_1006ca20, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t4, (uintptr_t)in_esi);
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    if (((uint8_t)t5) != 0u)
    {
        eax = t5;
        ecx = t6;
        goto L_1006caf8;
    }
    eax = t5;
    edx = t7;
    *out_edx = edx;
    return eax;
L_1006caf8:;
    t8 = arg1->f_8;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t8;
    t9 = XI_CALL_AT(0, (uintptr_t)c_1006ca20, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t8, (uintptr_t)in_esi);
    t10 = (uint32_t)(*out_ecx);
    t11 = (uint32_t)(*out_edx);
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
    t13 = XI_CALL_AT(0, (uintptr_t)c_1006ca20, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t12, (uintptr_t)in_esi);
    t14 = (uint32_t)(*out_edx);
    *out_edx = t14;
    return ((uint32_t)t13 & 0xffffff00u) | (((uint8_t)t13) != 0u);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Occlusion_forward_indirect_a_step_IsFloatClassAccepted(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) Occlusion_forward_indirect_a_step_IsFloatClassAccepted((struct o_1000f790_1 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
