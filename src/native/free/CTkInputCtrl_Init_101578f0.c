/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101578f0 */
#define XI_TYPED
#include "CTkInputCtrl_Init_101578f0.h"
#include "CKaTarget_ClearTarget_10159740.h"

void CTkInputCtrl_Init(struct o_101578f0_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_ebx = (*out_ebx);
    uintptr_t in_ebx = in0_ebx;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    param_1->f_68 = (uint16_t)0u;
    param_1->f_74 = (uint8_t)0u;
    param_1->f_6c = 0u;
    param_1->f_70 = 0u;
    t1 = param_1->f_5c;
    param_1->f_75 = (uint8_t)0u;
    param_1->f_76 = (uint8_t)0u;
    param_1->f_77 = (uint8_t)0u;
    param_1->f_7c = 0u;
    param_1->f_80 = (uint16_t)0u;
    param_1->f_82 = (uint8_t)0u;
    param_1->f_83 = (uint8_t)0u;
    param_1->f_6a = (uint16_t)0u;
    param_1->f_51 = (uint8_t)0u;
    param_1->f_50 = (uint8_t)0u;
    t2 = ((uint32_t)t1 & 0xffffff00u) | ((uint32_t)t1 & 0xf0u);
    param_1->f_5c = t2;
    param_1->f_52 = (uint8_t)0u;
    param_1->f_53 = (uint8_t)0u;
    param_1->f_54 = (uint8_t)0u;
    param_1->f_60 = 0xffffffffu;
    param_1->f_64 = 0u;
    param_1->f_57 = (uint8_t)0u;
    param_1->f_58 = (uint8_t)0u;
    param_1->f_59 = (uint8_t)0u;
    param_1->f_55 = (uint8_t)0u;
    param_1->f_56 = (uint8_t)0u;
    param_1->f_8c = 0u;
    param_1->f_90 = 0u;
    *out_eax = t2;
    *out_edx = in_edx;
    t3 = (uint32_t)CKaTarget_ClearTarget((struct o_10159740_0 *)param_1);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    CKaTarget_ClearTarget((struct o_10159740_0 *)(&param_1->p_28));
    param_1->f_c4 = 0u;
    param_1->f_c8 = 0u;
    param_1->f_cc = 0u;
    param_1->f_d0 = 0u;
    param_1->f_9c = (uint8_t)0u;
    param_1->f_b8 = 0u;
    param_1->f_bc = 0u;
    param_1->f_c0 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_Init(a0, a1, a2, a3, a4, a5, a6) CTkInputCtrl_Init((struct o_101578f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
