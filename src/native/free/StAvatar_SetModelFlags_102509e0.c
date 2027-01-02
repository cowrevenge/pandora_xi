/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102509e0 */
#define XI_TYPED
#include "StAvatar_SetModelFlags_102509e0.h"
#include "StAvatar_SetModelItemFlags_10250a60.h"

void StAvatar_SetModelFlags(struct o_102509e0_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    struct o_102509e0_v10 *t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_102509e0_v10 *t5;
    struct o_102509e0_v10 *t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_102509e0_v10 *t9;
    eax = param_2;
L_102509ef:;
    if (((uintptr_t)(&param_1->f_cc)) == 0)
    {
        goto L_10250a51;
    }
    t1 = param_1->f_cc;
    if ((t1 & 4u) == 0u)
    {
        goto L_10250a51;
    }
    if (((uint32_t)eax) != 0xffffffffu)
    {
        goto L_10250a09;
    }
    eax = ((~(uint32_t)param_1->f_0) >> 0xdu) & 1u;
    goto L_102509ef;
L_10250a09:;
    if (((uint32_t)eax) == 0u)
    {
        goto L_10250a30;
    }
    t2 = param_1->f_c8;
    *out_eax = (uintptr_t)t2;
    *out_edx = in_edx;
    t3 = StAvatar_SetModelItemFlags((uintptr_t *)param_1, (struct o_10250a60_1 *)t2, 1u, out_edx, (*out_eax));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    t5 = param_1->f_ec;
    StAvatar_SetModelItemFlags((uintptr_t *)param_1, (struct o_10250a60_1 *)t5, 1u, out_edx, (*out_eax));
    reg_esi = in_esi;
    return;
L_10250a30:;
    t6 = param_1->f_c8;
    *out_ecx = (uintptr_t)(&param_1->f_cc);
    *out_edx = (uintptr_t)t6;
    StAvatar_SetModelItemFlags((uintptr_t *)param_1, (struct o_10250a60_1 *)t6, 0u, out_edx, (*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    ecx = t7;
    edx = t8;
    t9 = param_1->f_ec;
    StAvatar_SetModelItemFlags((uintptr_t *)param_1, (struct o_10250a60_1 *)t9, 0u, out_edx, (*out_eax));
L_10250a51:;
    reg_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetModelFlags(a0, a1, a2, a3, a4) StAvatar_SetModelFlags((struct o_102509e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
