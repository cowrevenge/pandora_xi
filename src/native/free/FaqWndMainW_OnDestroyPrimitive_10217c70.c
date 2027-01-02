/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10217c70 */
#define XI_TYPED
#include "FaqWndMainW_OnDestroyPrimitive_10217c70.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"
#include "operator_delete_10311bf0.h"

uintptr_t FaqWndMainW_OnDestroyPrimitive(struct o_10217c70_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1012d7f0_v71 **esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    struct o_100057d0_v234 *t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_100013c0_t3 *t8;
    uintptr_t t9;
    if (self->f_344 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        {
            pnx_callee_eax = in_eax;
            *out_edx = in_edx;
            pnx_callee_esi = reg_esi;
            t1 = ((XI_AT(-12) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t3 = ((XI_AT(-24) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)g_10662da0, 0, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t4 = (*out_edx);
    self->f_344 = 0u;
    eax = t3;
    edx = t4;
    ebp = 0x20u;
    esi = &self->a_2c4[0];
L_10217ca8:;
    if ((*esi) != 0)
    {
        ecx = (uintptr_t)(*esi);
        *out_eax = (uintptr_t)((struct o_1012d7f0_v71 *)ecx)->f_0;
        *out_edx = edx;
        t5 = ((struct o_1012d7f0_v71 *)ecx)->f_0;
        t6 = XI_CALL_AT(-16, (uintptr_t)t5->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1012d7f0_v71 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    *esi = 0;
    if (ebp != 1u)
    {
        ebp = ebp - 1u;
        esi = esi + (1);
        goto L_10217ca8;
    }
    if (g_104e170c == 0)
    {
        ecx = g_104e170c;
    }
    else
    {
        ecx = g_104e170c;
        *out_edx = (uintptr_t)((struct o_101133c0_v5 *)ecx)->f_0;
        t8 = ((struct o_101133c0_v5 *)ecx)->f_0;
        XI_CALL_AT(-8, (uintptr_t)t8->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        ecx = t9;
        edx = t10;
    }
    g_104e170c = 0u;
    t11 = self->f_378;
    (XI_AT(-16) operator_delete(t11, &pnx_callee_eax, out_ecx));
    t12 = (*out_edx);
    self->f_378 = 0u;
    self->f_2c0 = (uint8_t)0u;
    if (g_105781f8 == 0)
    {
        eax = g_105781f8;
        edx = t12;
    }
    else
    {
        eax = g_105781f8;
        edx = t12;
        *out_eax = eax;
        *out_edx = edx;
        t13 = (uint32_t)KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(eax + 0x20u), 8u);
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_OnDestroyPrimitive(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) FaqWndMainW_OnDestroyPrimitive((struct o_10217c70_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
