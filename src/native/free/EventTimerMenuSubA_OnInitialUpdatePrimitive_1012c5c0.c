/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012c5c0 */
#define XI_TYPED
#include "EventTimerMenuSubA_OnInitialUpdatePrimitive_1012c5c0.h"
#include "get_font_by_index_101c8c30.h"

/* not converted yet: CTkMenuCtrlData_DisableDrawButton */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_DisableDrawButton(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_DisableDrawButton)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5)))
#else
#define CTkMenuCtrlData_DisableDrawButton(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_DisableDrawButton)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_DisableDrawButton(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CTkMenuCtrlData_DisableDrawButton(sp, ...) (CTkMenuCtrlData_DisableDrawButton)(__VA_ARGS__)
#endif
uintptr_t EventTimerMenuSubA_OnInitialUpdatePrimitive(struct o_1012c5c0_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = 0u;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    void *t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t **t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = self->f_8;
    (CTkMenuCtrlData_DisableDrawButton(-20, (uintptr_t)t1, 1u, 0u, edx, out_edx), 0u);
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    if (self->f_24 != 0u)
    {
        eax = self->f_24;
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
        esi = (uintptr_t)(&g_103333c0);
        edi = (uintptr_t)(&self->f_24);
    L_1012c5df:;
        *out_ecx = ecx;
        *out_edx = edx;
        t4 = (get_font_by_index(4u, &pnx_callee_eax), ((uint32_t **)pnx_callee_eax));
        t5 = (uint32_t)(*out_ecx);
        t6 = (*out_edx);
        if (t4 == 0)
        {
            eax = (uintptr_t)t4;
            ecx = t5;
            edx = t6;
        }
        else
        {
            eax = (uintptr_t)t4;
            t7 = (*((uint32_t **)eax))[*((uint16_t *)esi)];
            t8 = *((uint16_t *)esi);
            t9 = (uintptr_t)(*((uint32_t **)eax));
            *((uint32_t *)edi) = t7;
            eax = t7;
            ecx = t8;
            edx = t9;
        }
        if ((uintptr_t)(((uint16_t *)esi) + (1)) < (uintptr_t)(&g_103333c4))
        {
            esi = (uintptr_t)(((uint16_t *)esi) + (1));
            edi = (uintptr_t)(((uint32_t *)edi) + (1));
            goto L_1012c5df;
        }
    }
    *out_edx = edx;
    return eax;
}

#undef CTkMenuCtrlData_DisableDrawButton

/* the judge's shim includes this file and calls it with 32-bit words */
#define EventTimerMenuSubA_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) EventTimerMenuSubA_OnInitialUpdatePrimitive((struct o_1012c5c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
