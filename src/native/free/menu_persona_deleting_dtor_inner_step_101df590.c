/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101df590 */
#define XI_TYPED
#include "menu_persona_deleting_dtor_inner_step_101df590.h"
#include "YkWndPartySolo1_dtor_101f6870.h"
#include "operator_delete_10311bf0.h"

void menu_persona_deleting_dtor_inner_step(struct o_101df590_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    struct o_100013c0_t3 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t2;
    uint32_t t3;
    struct o_100013c0_v172 *t4;
    uintptr_t t5;
    uint32_t t6;
    struct o_100013c0_t3 *t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = self->f_58;
    self->f_0 = (struct o_100013c0_v172 *)c_103390c8;
    if (t1 == 0)
    {
        eax = t1;
        edx = in_edx;
    }
    else
    {
        eax = t1;
        *out_eax = eax;
        t2 = (uint32_t)(XI_AT(-16) operator_delete(eax, &pnx_callee_eax, &reg_ecx));
        t3 = (uint32_t)(*out_edx);
        self->f_58 = 0u;
        eax = t2;
        edx = t3;
    }
    if (g_106631e8 != 0)
    {
        ecx = (uintptr_t)g_106631e8;
        *out_eax = (uintptr_t)((struct o_10029cd0_v30 *)ecx)->f_0;
        *out_edx = (uint32_t)edx;
        t4 = ((struct o_10029cd0_v30 *)ecx)->f_0;
        t5 = XI_CALL_AT(-8, (uintptr_t)(*(uint32_t *)((unsigned char *)t4 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10029cd0_v30 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t6 = (uint32_t)(*out_edx);
        g_106631e8 = 0;
        eax = t5;
        edx = t6;
    }
    if (g_106634a0 != 0)
    {
        ecx = g_106634a0;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_101df590_v17 *)ecx)->f_0;
        t7 = ((struct o_101df590_v17 *)ecx)->f_0;
        t8 = XI_CALL_AT(-8, (uintptr_t)t7->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t9 = (*out_edx);
        g_106634a0 = 0u;
        eax = t8;
        edx = t9;
    }
    if (g_106634a4 != 0)
    {
        ecx = (uintptr_t)g_106634a4;
        *out_eax = (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0;
        *out_edx = edx;
        t10 = ((struct o_101450c0_v17 *)ecx)->f_0;
        t11 = XI_CALL_AT(-8, (uintptr_t)t10->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t12 = (*out_edx);
        g_106634a4 = 0;
        eax = t11;
        edx = t12;
    }
    if (g_106634a8 != 0)
    {
        ecx = g_106634a8;
        *out_eax = eax;
        *out_edx = ((struct o_101df020_v46 *)ecx)->f_0;
        t13 = ((struct o_101df020_v46 *)ecx)->f_0;
        t14 = XI_CALL_AT(-8, (uintptr_t)((struct o_101df590_v35 *)t13)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t15 = (*out_edx);
        g_106634a8 = 0u;
        eax = t14;
        edx = t15;
    }
    *out_edx = edx;
    *out_eax = ((XI_AT(0) YkWndPartySolo1_dtor_101f6870(eax, (struct o_101f6870_1 *)self, edx, reg_esi, reg_edi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_persona_deleting_dtor_inner_step(a0, a1, a2, a3, a4) (XI_SP(a2) menu_persona_deleting_dtor_inner_step((struct o_101df590_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
