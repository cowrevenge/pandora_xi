/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ce10 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_step_GetResult_1018ce10.h"
#include "CXiSchStatus_GetCaster_1018c940.h"
#include "CXiSchStatus_GetResult_1018c980.h"
#include "XiActor_SubLockStatus_10083310.h"

void CMoSchedularTask_Interpret_step_GetResult(struct o_1018ce10_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    struct o_1018ce10_v2 *ecx;
    uintptr_t edx;
    uint32_t of;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    struct o_100602d0_t3 *t11;
    uintptr_t t12;
    uint32_t t13;
    struct o_1018ce10_v2 *t2;
    uint32_t t3;
    uint32_t t4;
    struct o_100602d0_t3 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    t1 = param_1->f_3;
    t2 = param_1->f_c;
    param_1->f_3 = (uint8_t)((uint8_t)(t1 + 1u));
    if (((int32_t)((uint8_t)(t1 + 1u))) < ((int16_t)t2->f_1c_2))
    {
        eax = (uint8_t)(t1 + 1u);
        ecx = t2;
        goto L_1018ce35;
    }
    eax = (uint8_t)(t1 + 1u);
    ecx = t2;
    zf = ((uint8_t)(t1 + 1u)) == ((uint32_t)((int16_t)t2->f_1c_2));
    sf = ((int32_t)(((uint8_t)(t1 + 1u)) - ((uint32_t)((int16_t)t2->f_1c_2)))) < 0;
    of = ((((uint8_t)(t1 + 1u)) ^ ((uint32_t)((int16_t)t2->f_1c_2))) & (((uint8_t)(t1 + 1u)) ^ (((uint8_t)(t1 + 1u)) - ((uint32_t)((int16_t)t2->f_1c_2))))) >> 0x1fu;
    if (zf || (sf != of))
    {
        goto L_1018ce77;
    }
    param_1->f_3 = (uint8_t)ecx->f_1c_1;
    *out_esi = in_esi;
    return;
L_1018ce35:;
    t3 = ecx->f_20->a_10[(int32_t)((uint32_t)eax)].f_0_1;
    if (t3 & 1u)
    {
        edx = (uint32_t)eax * 0xdu;
        t4 = param_1->f_2;
        if ((t4 & 2u) != 0u)
        {
            *out_eax = eax;
            *out_edx = edx;
            t5 = ((struct o_100602d0_t3 *)CXiSchStatus_GetResult(0u, (struct o_100057d0_v234 *)param_1, eax, (*out_eax), (uintptr_t)param_1, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
            t6 = (*out_edx);
            eax = (uintptr_t)t5;
            edx = t6;
            *out_edx = edx;
            t7 = XiActor_SubLockStatus((struct o_10056ce0_3 *)((struct o_100602d0_t3 *)eax), (uintptr_t)((struct o_100602d0_t3 *)eax), out_ecx, out_edx);
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
            *out_eax = eax;
            *out_edx = edx;
            t9 = (uintptr_t)CXiSchStatus_GetCaster(0u, (struct o_1018c940_1 *)param_1, (struct o_1018c940_2 *)(*out_eax), (struct o_1018c940_3 *)param_1, (*out_edx), out_edx);
            t10 = (*out_edx);
            eax = t9;
            edx = t10;
            if (eax != 0)
            {
                *out_eax = eax;
                *out_edx = edx;
                t11 = ((struct o_100602d0_t3 *)CXiSchStatus_GetCaster(0u, (struct o_1018c940_1 *)param_1, (struct o_1018c940_2 *)(*out_eax), (struct o_1018c940_3 *)param_1, (*out_edx), out_edx));
                t12 = (*out_edx);
                eax = (uintptr_t)t11;
                edx = t12;
                XiActor_SubLockStatus((struct o_10056ce0_3 *)((struct o_100602d0_t3 *)eax), (uintptr_t)((struct o_100602d0_t3 *)eax), out_ecx, out_edx);
            }
            t13 = param_1->f_2;
            param_1->f_2 = (uint8_t)(t13 & 0xfdu);
        }
    }
L_1018ce77:;
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_step_GetResult(a0, a1, a2, a3, a4, a5, a6) CMoSchedularTask_Interpret_step_GetResult((struct o_1018ce10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
