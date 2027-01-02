/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230580 */
#define XI_TYPED
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_a_inner_step_10230580.h"
#include "get_do_get_job_level_wrapper_b_10230f60.h"

void MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_a_inner_step(struct o_10230510_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    void *in0_ecx = ((void *)(*out_ecx));
    void *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    void *ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    void *t3;
    uintptr_t t4;
    if (param_1 == 0)
    {
        eax = in_eax;
        goto L_102305c9;
    }
    if (((int32_t)(param_1->f_0 - 1u)) <= 0)
    {
        eax = param_1->f_0 - 1u;
        goto L_102305c9;
    }
    eax = param_1->f_0 - 1u;
    ecx = self;
    edx = in_edx;
    ebx = 0u;
    esi = param_2;
L_1023059b:;
    if (((int32_t)((uint32_t)esi - 1u)) >= 0)
    {
        esi = (uint32_t)esi - 1u;
    }
    else
    {
        esi = eax;
    }
    t1 = *(uint16_t *)((unsigned char *)param_1 + 4 + ((int32_t)((uint32_t)esi)) * 20);
    if (((uint16_t)t1) == 0u)
    {
        goto L_102305be;
    }
    eax = (uintptr_t)(((unsigned char *)param_1 + ((int32_t)((uint32_t)esi)) * 20));
    *out_eax = (uint32_t)eax + 8u;
    *out_ecx = (uintptr_t)ecx;
    *out_edx = edx;
    t2 = (uint32_t)(XI_AT(-20) get_do_get_job_level_wrapper_b(((void *)(*out_ecx)), (uint32_t)eax + 8u, (*out_eax), reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
    t3 = ((void *)(*out_ecx));
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_102305d0;
    }
L_102305be:;
    if (((int32_t)(ebx + 1u)) < ((int32_t)(param_1->f_0 - 1u)))
    {
        eax = param_1->f_0 - 1u;
        ebx = ebx + 1u;
        goto L_1023059b;
    }
    eax = param_1->f_0 - 1u;
L_102305c9:;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uint32_t)eax & 0xffff0000u;
        return;
    }
L_102305d0:;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (((uint32_t)eax) & 0xffff0000u) | (*(uint16_t *)((unsigned char *)param_1 + 4 + ((int32_t)((uint32_t)esi)) * 20));
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_a_inner_step(a0, a1, a2, a3, a4, a5) (XI_SP(a2) MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_a_inner_step((struct o_10230510_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
