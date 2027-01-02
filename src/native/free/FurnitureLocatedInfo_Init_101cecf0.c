/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cecf0 */
#define XI_TYPED
#include "FurnitureLocatedInfo_Init_101cecf0.h"
#include "YkMyroom_fn_100f1080_100f1080.h"

void FurnitureLocatedInfo_Init(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_ebx = (*out_ebx);
    uintptr_t in_ebx = in0_ebx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uintptr_t in0_ebp = (*out_ebp);
    uintptr_t in_ebp = in0_ebp;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    eax = (uint32_t)param_1 + 2u;
    esi = 0x14u;
L_101ced01:;
    ecx = 0x1au;
L_101ced06:;
    ((struct o_101cecf0_v10 *)eax)[-1].f_6 = (uint8_t)0u;
    ((struct o_101cecf0_v10 *)eax)[-1].f_7 = (uint8_t)0u;
    ((struct o_101cecf0_v10 *)eax)->f_0_1 = (uint8_t)0u;
    ((struct o_101cecf0_v10 *)eax)->f_1_1 = (uint8_t)0u;
    ((struct o_101cecf0_v10 *)eax)->f_2 = (uint8_t)3u;
    ((struct o_101cecf0_v10 *)eax)->f_4 = (uint16_t)0u;
    if (ecx != 1u)
    {
        eax = (uintptr_t)((((struct o_101cecf0_v10 *)eax) + (1)));
        ecx = ecx - 1u;
        goto L_101ced06;
    }
    eax = (uintptr_t)((((struct o_101cecf0_v10 *)eax) + (1)));
    ecx = ecx - 1u;
    if (((uint32_t)esi) != 1u)
    {
        esi = ((uint32_t)esi) - 1u;
        goto L_101ced01;
    }
    reg_eax = eax;
    *out_edx = ((uint32_t)in_edx & 0xffffff00u) | 3u;
    {
        pnx_callee_eax = reg_eax;
        t1 = (YkMyroom_fn_100f1080(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    if (((uint32_t)eax) == 0u)
    {
        edx = (edx & 0xffffff00u) | 0x80u;
        esi = (uint32_t)param_1 + 0x4e2u;
        edi = 8u;
    L_101ced38:;
        eax = (uintptr_t)((struct o_101cecf0_v33 *)esi);
        ecx = 0x12u;
    L_101ced3f:;
        ((uint8_t *)eax)[-2] = (uint8_t)0u;
        ((uint8_t *)eax)[-1] = (uint8_t)0u;
        *((uint8_t *)eax) = (uint8_t)0u;
        ((uint8_t *)eax)[1] = (uint8_t)0u;
        ((uint8_t *)eax)[2] = (uint8_t)((uint8_t)edx);
        if (ecx != 1u)
        {
            eax = (uintptr_t)(((uint8_t *)eax) + (8));
            ecx = ecx - 1u;
            goto L_101ced3f;
        }
        if (edi != 1u)
        {
            esi = (uintptr_t)((((struct o_101cecf0_v33 *)esi) + (1)));
            edi = edi - 1u;
            goto L_101ced38;
        }
    }
    eax = (uint32_t)param_1 + 0x1041u;
    ecx = 0x5cu;
    edx = (edx & 0xffffff00u) | 4u;
L_101ced6a:;
    ((uint8_t *)eax)[-1] = (uint8_t)0u;
    *((uint8_t *)eax) = (uint8_t)0u;
    ((uint8_t *)eax)[1] = (uint8_t)((uint8_t)edx);
    if (ecx != 1u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (5));
        ecx = ecx - 1u;
        goto L_101ced6a;
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FurnitureLocatedInfo_Init(a0, a1, a2, a3, a4, a5, a6) FurnitureLocatedInfo_Init((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
