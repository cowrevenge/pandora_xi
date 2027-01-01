/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e5280 */
#define XI_TYPED
#include "YkWndClinkName_OnDrawCalc_101e5280.h"

/* not converted yet: CTkInputCtrl_fn_10123a70 */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#ifdef XI_STACK
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CTkInputCtrl_fn_10123a70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkInputCtrl_fn_10123a70(sp, ...) (CTkInputCtrl_fn_10123a70)(__VA_ARGS__)
#endif
uintptr_t YkWndClinkName_OnDrawCalc(struct o_101e5280_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_100013c0_t3 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (((int32_t)self->f_14) < 2)
    {
        eax = self->f_14;
        edx = in_edx;
        goto L_101e52ff;
    }
    eax = self->f_14;
    if (((int32_t)eax) > 4)
    {
        edx = in_edx;
        goto L_101e52ff;
    }
    *out_edx = in_edx;
    {
        l_14.f_0 = 0x3eu;
        t1 = CTkInputCtrl_fn_10123a70(-24, 0u, eax, reg_ebx, (*out_edx), 3u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_101e52c9;
    }
    edx = t3;
    t4 = self->a_2e[(int32_t)((uint32_t)self->f_14)];
    self->a_2e[(int32_t)((uint32_t)self->f_14)] = (uint8_t)((uint8_t)(t4 - 1u));
    if (((int8_t)self->a_2e[(int32_t)((uint32_t)self->f_14)]) >= 0)
    {
        eax = (uintptr_t)(&self->a_2e[(int32_t)((uint32_t)self->f_14)]);
        edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(t4 - 1u));
        goto L_101e52ff;
    }
    eax = (uintptr_t)(&self->a_2e[(int32_t)((uint32_t)self->f_14)]);
    edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(t4 - 1u));
    *((uint8_t *)eax) = (uint8_t)0u;
    *out_edx = (uint32_t)edx;
    return (uintptr_t)((uint8_t *)eax);
L_101e52c9:;
    *out_edx = edx;
    {
        l_14.f_0 = 0x3eu;
        t5 = ((uint32_t)CTkInputCtrl_fn_10123a70(-24, 0u, eax, reg_ebx, (*out_edx), 2u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        eax = t5;
        edx = t7;
    }
    else
    {
        ecx = t6;
        t8 = self->f_14;
        t9 = self->a_2e[(int32_t)((uint32_t)self->f_14)];
        self->a_2e[(int32_t)((uint32_t)t8)] = (uint8_t)((uint8_t)(t9 + 1u));
        if (((int8_t)self->a_2e[(int32_t)((uint32_t)self->f_14)]) <= 15)
        {
            eax = (uintptr_t)(&self->a_2e[(int32_t)((uint32_t)self->f_14)]);
            edx = ((uint32_t)t8 & 0xffffff00u) | ((uint8_t)(t9 + 1u));
        }
        else
        {
            eax = (uintptr_t)(&self->a_2e[(int32_t)((uint32_t)self->f_14)]);
            edx = ((uint32_t)t8 & 0xffffff00u) | ((uint8_t)(t9 + 1u));
            *((uint8_t *)eax) = (uint8_t)0xfu;
        }
    }
L_101e52ff:;
    *out_edx = edx;
    return eax;
}

#undef CTkInputCtrl_fn_10123a70
#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkName_OnDrawCalc(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndClinkName_OnDrawCalc((struct o_101e5280_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
