/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10212580 */
#define XI_TYPED
#include "YkBufferSubE_deleting_dtor_step_CloseTextInput_10212580.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"
#include "operator_delete_10311bf0.h"

void YkBufferSubE_deleting_dtor_step_CloseTextInput(struct o_10212580_0 *self, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t **esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    self->f_0 = (uintptr_t)c_1033bcec;
    if (self->f_c == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)self->f_c;
        *out_eax = *((uintptr_t *)ecx);
        *out_edx = in_edx;
        t1 = *((uintptr_t *)ecx);
        t2 = XI_CALL_AT(0, (uintptr_t)((struct o_100013c0_t3 *)t1)->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)1u);
        t3 = (uint32_t)(*out_edx);
        self->f_c = 0;
        eax = t2;
        edx = t3;
    }
    ebx = 0x1fu;
    esi = &self->a_10[0];
L_102125a6:;
    if ((*esi) != 0)
    {
        ecx = (uintptr_t)(*esi);
        *out_eax = eax;
        *out_edx = *((uintptr_t *)ecx);
        t4 = *((uintptr_t *)ecx);
        t5 = XI_CALL_AT(-8, (uintptr_t)((struct o_100013c0_t3 *)t4)->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)1u);
        t6 = (*out_edx);
        *esi = 0;
        eax = t5;
        edx = t6;
    }
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + (1);
        goto L_102125a6;
    }
    ebx = 0x1fu;
    esi = &self->a_10[31];
L_102125c5:;
    if ((*esi) != 0)
    {
        ecx = (uintptr_t)(*esi);
        *out_eax = *((uintptr_t *)ecx);
        *out_edx = edx;
        t7 = *((uintptr_t *)ecx);
        t8 = XI_CALL_AT(-16, (uintptr_t)((struct o_100013c0_t3 *)t7)->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)1u);
        t9 = (*out_edx);
        *esi = 0;
        eax = t8;
        edx = t9;
    }
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + (1);
        goto L_102125c5;
    }
    if (self->a_10[62] != 0)
    {
        ecx = (uintptr_t)self->a_10[62];
        *out_eax = eax;
        *out_edx = *((uintptr_t *)ecx);
        t10 = *((uintptr_t *)ecx);
        t11 = XI_CALL_AT(-16, (uintptr_t)((struct o_100013c0_t3 *)t10)->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)1u);
        t12 = (*out_edx);
        self->a_10[62] = 0;
        eax = t11;
        edx = t12;
    }
    if (self->f_10c != 0)
    {
        t13 = ((XI_AT(-12) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
    *out_edx = edx;
    t15 = (uintptr_t)g_10662da0;
    *out_eax = ((XI_AT(-16) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)t15, 0, 0u, (uintptr_t)esi, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    t18 = self->f_140;
    self->f_10c = 0u;
    if (t18 != 0u)
    {
        eax = t18;
        ecx = t16;
        edx = t17;
        *out_eax = (XI_AT(-16) operator_delete(eax, out_eax, out_ecx));
        self->f_140 = 0u;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkBufferSubE_deleting_dtor_step_CloseTextInput(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YkBufferSubE_deleting_dtor_step_CloseTextInput((struct o_10212580_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
