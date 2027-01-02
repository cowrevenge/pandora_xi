/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028f510 */
#define XI_TYPED
#include "SqsnScene_do_SetCurrentIndex_1028f510.h"
#include "SqgxContext_SetCurrentIndex_10283280.h"
#include "SqgxContext_SetFloat72C_10283e00.h"
#include "SqgxContext_SetTransposedMatrix_10283dc0.h"
#include "SqgxContext_StoreVec14_1026e3f0.h"
#include "SqsnScene_SetupLayerLights_shared_step_10283320.h"

uintptr_t SqsnScene_do_SetCurrentIndex(void *self, struct o_1028f510_1 *arg1, struct o_1028f510_2 *arg2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    struct o_1028f510_v30 *edi;
    uintptr_t edx;
    struct o_1028f510_v10 *esi;
    uint32_t loc_4;
    uintptr_t *loc_8;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (((int32_t)arg2->f_20) <= 0)
    {
        eax = arg2->f_20;
        ecx = (uintptr_t)self;
        edx = (uintptr_t)arg2;
        ebx = 0u;
        ebp = 0u;
        goto L_1028f5c8;
    }
    ebx = 0u;
    ebp = 0u;
    loc_4 = 0u;
    loc_8 = &arg2->a_24[0];
L_1028f535:;
    if ((*(uint8_t *)(*loc_8 + arg1->f_28)) != 0u)
    {
        esi = arg1->f_24->a_0[(int32_t)((uint32_t)(*loc_8))].f_0;
        edi = &arg1->f_24->a_0[(int32_t)((uint32_t)(*loc_8))];
        if (esi->f_30 == 0u)
        {
            ecx = esi->f_30;
            eax = ebp;
            ebp = (uint32_t)ebp + 1u;
        }
        else
        {
            ecx = esi->f_30;
            eax = ebx;
            ebx = (uint32_t)ebx + 1u;
        }
        if (((int32_t)eax) <= 3)
        {
            if (((int32_t)eax) >= 0)
            {
                *out_eax = eax;
                *out_ecx = (uint32_t)ecx;
                *out_edx = ((uint32_t)ecx) == 0u;
                SqgxContext_SetCurrentIndex(eax, ((uint32_t)ecx) == 0u);
                t1 = 0u;
                t2 = (uint32_t)(*out_ecx);
                t3 = (uint32_t)(*out_edx);
                *out_ecx = t2;
                *out_edx = t3;
                (XI_AT(-40) SqgxContext_StoreVec14((struct o_101cdf30_0 *)esi));
                t4 = (uint32_t)(*out_ecx);
                t5 = (uint32_t)(*out_edx);
                t6 = edi->f_4;
                *out_eax = t6;
                *out_edx = t5;
                t7 = (SqgxContext_SetTransposedMatrix(t6, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
                t8 = (uint32_t)(*out_edx);
                t9 = esi->f_24;
                *out_ecx = t9;
                *out_edx = t8;
                SqgxContext_SetFloat72C(t9);
                t10 = 0u;
                t11 = (*out_ecx);
                t12 = (uint32_t)(*out_edx);
                SqsnScene_SetupLayerLights_shared_step(1u);
            }
        }
    }
    if (((int32_t)(loc_4 + 1u)) < ((int32_t)arg2->f_20))
    {
        loc_4 = loc_4 + 1u;
        loc_8 = loc_8 + (1);
        goto L_1028f535;
    }
    eax = loc_4 + 1u;
    ecx = arg2->f_20;
    if (((int32_t)ebx) >= 4)
    {
        edx = (uintptr_t)arg2;
        goto L_1028f5e0;
    }
    edx = (uintptr_t)arg2;
L_1028f5c8:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    SqgxContext_SetCurrentIndex(ebx, 0u);
    t13 = 0u;
    t14 = (*out_ecx);
    t15 = (*out_edx);
    *out_ecx = t14;
    *out_edx = t15;
    t16 = SqsnScene_SetupLayerLights_shared_step(0u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (((int32_t)((uint32_t)ebx + 1u)) < 4)
    {
        eax = t16;
        ecx = t17;
        edx = t18;
        ebx = (uint32_t)ebx + 1u;
        goto L_1028f5c8;
    }
    eax = t16;
    ecx = t17;
    edx = t18;
L_1028f5e0:;
    if (((int32_t)ebp) >= 4)
    {
        goto L_1028f5fd;
    }
L_1028f5e5:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    SqgxContext_SetCurrentIndex(ebp, 1u);
    t19 = 0u;
    t20 = (*out_ecx);
    t21 = (*out_edx);
    *out_ecx = t20;
    *out_edx = t21;
    t22 = SqsnScene_SetupLayerLights_shared_step(0u);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if (((int32_t)((uint32_t)ebp + 1u)) < 4)
    {
        eax = t22;
        ecx = t23;
        edx = t24;
        ebp = (uint32_t)ebp + 1u;
        goto L_1028f5e5;
    }
    eax = t22;
    edx = t24;
L_1028f5fd:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_do_SetCurrentIndex(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) SqsnScene_do_SetCurrentIndex((void *)(uintptr_t)(a0), (struct o_1028f510_1 *)(uintptr_t)(a1), (struct o_1028f510_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
