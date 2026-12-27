/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101498f0 */
#define XI_TYPED
#include "YkWndItemCtrlPost_OnDrawCalc_101498f0.h"

/* not converted yet: CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a */
#ifdef XI_JUDGE32
#include "CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a_100991d0.h"
#define CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a() ((uintptr_t)(uint32_t)(CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a)())
#else
extern uintptr_t CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a(void);
#endif
/* not converted yet: CTkMenuCtrlData_SetButtonStatus */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#define CTkMenuCtrlData_SetButtonStatus(a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (CTkMenuCtrlData_SetButtonStatus)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
extern void CTkMenuCtrlData_SetButtonStatus(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void YkWndItemCtrlPost_OnDrawCalc(struct o_101498f0_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a();
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edi = t1;
        t3 = ((uint32_t)eax & 0xffff0000u) | ((struct o_101498f0_v2 *)edi)->f_2;
        if (self->f_14 == ((uint16_t)t3) >> 0xfu)
        {
            eax = t3;
            edx = self->f_14;
        }
        else
        {
            eax = t3;
            edx = self->f_14;
            if (((int8_t)(((uint32_t)eax) >> 8u)) >= 0)
            {
                ecx = self->f_8;
                *out_eax = (uint32_t)eax;
                *out_edx = edx;
                t6 = (CTkMenuCtrlData_SetButtonStatus(ecx, 5u, 1u, edi, edx, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
                t7 = (*out_edx);
                eax = t6;
                edx = t7;
                loc_c = 2u;
            }
            else
            {
                ecx = self->f_8;
                *out_eax = (uint32_t)eax;
                *out_edx = edx;
                t4 = (CTkMenuCtrlData_SetButtonStatus(ecx, 5u, 2u, edi, edx, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
                t5 = (*out_edx);
                eax = t4;
                edx = t5;
                loc_c = 1u;
            }
            *out_eax = eax;
            t8 = (CTkMenuCtrlData_SetButtonStatus(self->f_8, 0xbu, loc_c, edi, edx, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
            t9 = ((struct o_101498f0_v2 *)edi)->f_2 >> 0xfu;
            self->f_14 = t9;
            eax = t8;
            edx = t9;
        }
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPost_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6) YkWndItemCtrlPost_OnDrawCalc((struct o_101498f0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
