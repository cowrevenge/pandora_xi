/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3ec0 */
#define XI_TYPED
#include "XiModelActor_create_furniture_100c3ec0.h"
#include "Acter_CopySixDwordsTo7C_10093430.h"
#include "Mem_AllocDefault_1002c890.h"
#include "XiActor_CXiActor_Construct_1008a120.h"
#include "XiModelActor_ctor_P10YmResource_100c41b0.h"

void XiModelActor_create_furniture(struct o_100c3ec0_0 *param_1, struct o_100c3e00_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t in0_edi = (*out_edi);
    uintptr_t in_edi = in0_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    struct o_10095900_v549 *t3;
    uintptr_t t4;
    struct o_10095900_v549 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-24) XiModelActor_ctor_P10YmResource((struct o_100c41b0_0 *)param_1, (struct o_100c41b0_1 *)param_2, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
    param_1->f_0 = (struct o_100ac0f0_v13 *)c_103306a0;
    if (g_10481aec == 0)
    {
        eax = g_10481aec;
        esi = 0x3ffu;
        goto L_100c3ef3;
    }
    eax = g_10481aec;
    esi = 0x3ffu;
L_100c3ee5:;
    if (esi == 1u)
    {
        esi = (uint32_t)esi - 1u;
        goto L_100c3ef3;
    }
    esi = (uint32_t)esi - 1u;
    if (g_10480af0.a_0[(int32_t)((uint32_t)esi)] != 0)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)esi)];
        goto L_100c3ee5;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)esi)];
L_100c3ef3:;
    *out_eax = eax;
    *out_edx = edx;
    t3 = ((struct o_10095900_v549 *)(XI_AT(-24) Mem_AllocDefault(0x2acu, (*out_edx), out_ecx, out_edx)));
    t4 = (*out_edx);
    eax = (uintptr_t)t3;
    edx = t4;
    if (((struct o_10095900_v549 *)eax) == 0)
    {
        eax = 0u;
    }
    else
    {
        *out_eax = (uintptr_t)((struct o_10095900_v549 *)eax);
        *out_edx = edx;
        {
            pnx_callee_esi = reg_esi;
            t5 = ((XI_AT(-20) XiActor_CXiActor_Construct((uintptr_t)((struct o_10095900_v549 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct o_10095900_v549 *)pnx_callee_eax));
        }
        t6 = (*out_edx);
        eax = (uintptr_t)t5;
        edx = t6;
    }
    g_10480af0.a_0[(int32_t)((uint32_t)esi)] = (uintptr_t)((struct o_10084400_v0 *)eax);
    ((struct o_10084400_v0 *)eax)->f_ee = (uint8_t)3u;
    Acter_CopySixDwordsTo7C((struct o_10093430_0 *)g_10480af0.a_0[(int32_t)((uint32_t)esi)], (uintptr_t)c_103306a0 + 0x2cfe4u);
    t7 = g_10480af0.a_0[(int32_t)((uint32_t)esi)];
    param_1->f_70 = t7;
    ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)esi)])->f_a0 = (uintptr_t)param_1;
    t8 = ((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)esi)])->f_120_4 & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)esi)])->f_120_4 >> 8u) | 2u))) << 8u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)esi)])->f_120_4 = t8;
    t9 = (l_4 & 0xffffffu) | 0x4000000u;
    t10 = g_10480af0.a_0[(int32_t)((uint32_t)esi)];
    ((struct o_10077950_v12 *)t10)->f_74 = esi;
    t11 = t9 ^ ((t9 ^ (uint32_t)esi) & 0xffffffu);
    ((struct o_10077950_v12 *)t10)->f_78 = t11;
    t12 = ((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)esi)])->f_130 & 0xffffff00u) | ((uint8_t)((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)esi)])->f_130 | 8u));
    ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)esi)])->f_130 = t12;
    reg_esi = in_esi;
    *out_edi = in_edi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_create_furniture(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) XiModelActor_create_furniture((struct o_100c3ec0_0 *)(uintptr_t)(a0), (struct o_100c3e00_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
