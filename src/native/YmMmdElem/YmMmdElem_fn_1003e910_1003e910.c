/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003e910 */
#define XI_TYPED
#include "YmMmdElem_fn_1003e910_1003e910.h"
#include "CMoVuElem_Draw_10043f40.h"
#include "TexRef_SetTexture_10075960.h"
#include "YmMmdElem_fn_1003e9a0_1003e9a0.h"

void YmMmdElem_fn_1003e910(struct o_1003e910_0 *param_1, uintptr_t param_2, uintptr_t param_3, struct o_1003e910_3 *param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t eax;
    struct o_100224d0_v747 *ebx;
    struct o_1003d640_21 *ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (param_1->f_3c != 0)
    {
        if (((int32_t)param_4->f_170_2) >= ((int16_t)param_1->f_32))
        {
            param_4->f_170_2 = (uint16_t)0u;
        }
        *out_eax = param_1->f_44;
        *out_edx = param_4->f_170_2;
        t1 = param_1->f_44;
        t2 = param_4->f_170_2;
        (XI_AT(-20) TexRef_SetTexture(&param_1->f_38, 0u));
        t3 = 0u;
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
        ebx = (struct o_100224d0_v747 *)XI_NARROW((t2 * 4u) + t1);
        (XI_AT(-16) YmMmdElem_fn_1003e9a0((struct o_1003e9a0_0 *)param_4, reg_ebx, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        t5 = (*out_edx);
        edx = t5;
        t6 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        XI_CALL_AT(-12, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t6)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t6)), (uintptr_t)0u, 3u, (uintptr_t)t6, (uintptr_t)0xeu, (uintptr_t)0u);
        if (param_1->f_3c != 0)
        {
            ecx = param_1->f_3c;
            t7 = ((uint32_t)((int16_t)ebx->f_0)) * 2u;
            t8 = (uint32_t)((int16_t)ebx->f_2);
            {
                l_c.f_0 = 0xffffffffu;
                (XI_AT(-32) CMoVuElem_Draw((struct o_10043f40_0 *)ecx, 0u, t8, t7, 4u, reg_ebx, &pnx_callee_ebx, out_ecx, out_edx));
            }
        }
    }
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    return;
}

#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMmdElem_fn_1003e910(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) YmMmdElem_fn_1003e910((struct o_1003e910_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_1003e910_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
