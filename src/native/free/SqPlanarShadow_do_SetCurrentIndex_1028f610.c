/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028f610 */
#define XI_TYPED
#include "SqPlanarShadow_do_SetCurrentIndex_1028f610.h"
#include "SqgxContext_SetCurrentIndex_10283280.h"
#include "SqgxContext_SetFloat72C_10283e00.h"
#include "SqgxContext_SetTransposedMatrix_10283dc0.h"
#include "SqgxContext_StoreVec14_1026e3f0.h"
#include "SqsnScene_SetupLayerLights_shared_step_10283320.h"

void SqPlanarShadow_do_SetCurrentIndex(struct o_1028f610_0 *arg1, uint32_t arg3, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_14;
    struct o_1028f610_v6 *t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_1028f610_t3 *t3;
    uint32_t t30;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    t1 = &arg1->f_24->a_0[(int32_t)((uint32_t)arg_0x8)];
    t2 = (uintptr_t)arg1->f_24;
    t3 = arg1->f_24->a_0[(int32_t)((uint32_t)arg_0x8)].f_0;
    t4 = arg_0x8;
    arg_0x8 = (uintptr_t)t1;
    if (arg3 == 0u)
    {
        eax = t3->f_30;
        edx = t2;
        ebx = (uintptr_t)t3;
        ebp = t4;
        goto L_1028f690;
    }
    eax = t3->f_30;
    edx = t2;
    ebx = (uintptr_t)t3;
    ebp = t4;
    if (((uint32_t)eax) == 0u)
    {
        goto L_1028f647;
    }
    esi = 0u;
    edi = 1u;
L_1028f64e:;
    *out_eax = (uint32_t)eax;
    *out_ecx = ((uint32_t)eax) == 0u;
    *out_edx = edx;
    SqgxContext_SetCurrentIndex(0u, ((uint32_t)eax) == 0u);
    t5 = 0u;
    t6 = (uint32_t)(*out_ecx);
    t7 = (*out_edx);
    *out_ecx = t6;
    (XI_AT(-32) SqgxContext_StoreVec14((struct o_101cdf30_0 *)((struct o_1028f510_v10 *)ebx)));
    t8 = (uint32_t)(*out_ecx);
    t9 = (uintptr_t)((struct o_1028f610_v6 *)arg_0x8)->f_4;
    *out_eax = t9;
    *out_edx = (uintptr_t)((struct o_1028f610_v6 *)arg_0x8);
    t10 = (uintptr_t)((struct o_1028f610_v6 *)arg_0x8);
    t11 = (SqgxContext_SetTransposedMatrix(t9, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t12 = (*out_edx);
    t13 = ((struct o_1028f510_v10 *)ebx)->f_24;
    *out_ecx = t13;
    SqgxContext_SetFloat72C(t13);
    t14 = (*out_ecx);
    if ((*(uint8_t *)(ebp + arg1->f_28)) == 0u)
    {
        eax = arg1->f_28;
        ecx = t14;
        loc_14 = 0u;
    }
    else
    {
        eax = arg1->f_28;
        ecx = t14;
        loc_14 = 1u;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)arg1;
    t15 = SqsnScene_SetupLayerLights_shared_step(loc_14);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if (((int32_t)edi) >= 4)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
        goto L_1028f6c2;
    }
    eax = t15;
    ecx = t16;
    edx = t17;
L_1028f6aa:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    SqgxContext_SetCurrentIndex(edi, 0u);
    t18 = 0u;
    t19 = (*out_ecx);
    t20 = (*out_edx);
    *out_ecx = t19;
    *out_edx = t20;
    t21 = SqsnScene_SetupLayerLights_shared_step(0u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (((int32_t)((uint32_t)edi + 1u)) < 4)
    {
        eax = t21;
        ecx = t22;
        edx = t23;
        edi = (uint32_t)edi + 1u;
        goto L_1028f6aa;
    }
    eax = t21;
    ecx = t22;
    edx = t23;
L_1028f6c2:;
    if (((int32_t)esi) >= 4)
    {
        goto L_1028f6df;
    }
L_1028f6c7:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    SqgxContext_SetCurrentIndex(esi, 1u);
    t24 = 0u;
    t25 = (*out_ecx);
    t26 = (*out_edx);
    *out_ecx = t25;
    *out_edx = t26;
    t27 = SqsnScene_SetupLayerLights_shared_step(0u);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if (((int32_t)((uint32_t)esi + 1u)) < 4)
    {
        eax = t27;
        ecx = t28;
        edx = t29;
        esi = (uint32_t)esi + 1u;
        goto L_1028f6c7;
    }
    eax = t27;
    edx = t29;
L_1028f6df:;
    t30 = ((struct o_1028f510_v10 *)ebx)->f_30 == 0u;
    SqgxContext_SetCurrentIndex(0u, t30);
    return;
L_1028f647:;
L_1028f649:;
    esi = 1u;
    edi = 0u;
    goto L_1028f64e;
L_1028f690:;
    if (((uint32_t)eax) == 0u)
    {
        goto L_1028f649;
    }
    esi = 0u;
    edi = 1u;
    goto L_1028f64e;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqPlanarShadow_do_SetCurrentIndex(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) SqPlanarShadow_do_SetCurrentIndex((struct o_1028f610_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
