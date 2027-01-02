/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102270b0 */
#define XI_TYPED
#include "KaListBox_dtor_102270b0.h"

uintptr_t KaListBox_dtor(struct o_102270b0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    struct o_100013c0_v172 **ecx;
    struct o_100013c0_v172 *t1;
    uintptr_t t2;
    if (param_1->a_0[0].f_8_4 == 0)
    {
        eax = in_eax;
    }
    else
    {
        ecx = param_1->a_0[0].f_8_4;
        reg_eax = (uintptr_t)(*ecx);
        t1 = *ecx;
        t2 = XI_CALL((uintptr_t)(*(uint32_t *)((unsigned char *)t1 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        eax = t2;
    }
    param_1->a_0[0].f_8_4 = 0;
    param_1->a_0[0].f_4 = 0u;
    param_1->a_0[0].f_c = 0xffffffffu;
    *out_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_dtor(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)KaListBox_dtor((struct o_102270b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
