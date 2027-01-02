/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10251640 */
#define XI_TYPED
#include "StAvatar_SetActive_10251640.h"
#include "StAvatarFini_102504f0.h"
#include "StAvatar_ReleaseMemory_10251d00.h"
#include "StDancer_fn_10251940_10251940.h"

void StAvatar_SetActive(struct o_10251640_0 *param_1, uintptr_t param_2, uint32_t param_3, uintptr_t param_4, uint32_t param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    t1 = param_1->f_4;
    if (!(t1 & 1u))
    {
        goto L_102516c5;
    }
    eax = t1;
    edx = t1 & 4u;
    if (param_5 != 0xffffffffu)
    {
        goto L_1025165d;
    }
    eax = eax ^ 4u;
L_1025166b:;
    param_1->f_4 = eax;
    if ((eax & 4u) != 0u)
    {
        t2 = (eax & 0xffffff00u) | (eax & 0xf7u);
        param_1->f_4 = t2;
    }
    if ((param_1->f_4 & 4u) == 0u)
    {
        eax = param_1->f_4;
        goto L_102516a5;
    }
    eax = param_1->f_4;
    param_1->f_10 = param_4;
    t3 = (eax & 0xffffff00u) | (eax & 0xfbu);
    param_1->f_4 = t3;
    param_1->f_8 = param_2;
    param_1->f_c = param_3;
    StDancer_fn_10251940((struct o_10251940_0 *)param_1, 0u);
    *out_esi = in_esi;
    return;
L_1025165d:;
    if (param_5 == 0u)
    {
        goto L_10251669;
    }
    if (edx != 0)
    {
        goto L_102516c5;
    }
    eax = (eax & 0xffffff00u) | ((uint8_t)(eax | 4u));
    goto L_1025166b;
L_10251669:;
    eax = (eax & 0xffffff00u) | (eax & 0xfbu);
    goto L_1025166b;
L_102516a5:;
    if (edx != 0)
    {
        *out_eax = eax;
        *out_edx = edx;
        t4 = (XI_AT(-12) StAvatarFini(((void *)(*out_ecx)), (struct o_102504f0_1 *)(((struct o_10669158 *)&g_10668c78.a_0[0].p_4e0)), 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
        (XI_AT(-8) StAvatar_ReleaseMemory(((void *)(*out_ecx)), edx, out_ecx, out_edx));
    }
    t6 = (param_1->f_4 & 0xffffff00u) | (param_1->f_4 & 0xfdu);
    param_1->f_4 = t6;
L_102516c5:;
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetActive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) StAvatar_SetActive((struct o_10251640_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
