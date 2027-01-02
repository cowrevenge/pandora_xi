/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020be90 */
#define XI_TYPED
#include "YkWndSearchMain_fn_1020be90_1020be90.h"
#include "get_font_by_index_101c8c30.h"

void YkWndSearchMain_fn_1020be90(struct o_1020be90_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    struct o_n23254 **t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t **t4;
    uint32_t t5;
    uint32_t **t6;
    uint32_t t7;
    uint32_t **t8;
    uint32_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = (get_font_by_index(2u, &pnx_callee_eax), ((uint32_t **)pnx_callee_eax));
    eax = (uintptr_t)t4;
    ecx = (uintptr_t)(&g_103859bc);
    edx = (uintptr_t)(&self->p_898);
L_1020beb4:;
    t5 = (*((uint32_t **)eax))[(int32_t)((uint32_t)((int16_t)(*((uint16_t *)ecx))))];
    *((uint32_t *)edx) = t5;
    if ((uintptr_t)(((uint16_t *)ecx) + (1)) <= (uintptr_t)(&g_103859d2))
    {
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        edx = (uintptr_t)(((uint32_t *)edx) + (1));
        goto L_1020beb4;
    }
    ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
    edx = (uintptr_t)(((uint32_t *)edx) + (1));
    *out_eax = (uintptr_t)((uint32_t **)eax);
    t6 = (get_font_by_index(1u, &pnx_callee_eax), ((uint32_t **)pnx_callee_eax));
    eax = (uintptr_t)t6;
    ecx = (uintptr_t)(&g_103859d4);
    edx = (uintptr_t)(&self->p_8c8);
L_1020bee3:;
    t7 = (*((uint32_t **)eax))[(int32_t)((uint32_t)((int16_t)(*((uint16_t *)ecx))))];
    *((uint32_t *)edx) = t7;
    if ((uintptr_t)(((uint16_t *)ecx) + (1)) <= (uintptr_t)(&g_103859e6))
    {
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        edx = (uintptr_t)(((uint32_t *)edx) + (1));
        goto L_1020bee3;
    }
    ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
    edx = (uintptr_t)(((uint32_t *)edx) + (1));
    *out_eax = (uintptr_t)((uint32_t **)eax);
    t8 = (get_font_by_index(3u, &pnx_callee_eax), ((uint32_t **)pnx_callee_eax));
    eax = (uintptr_t)t8;
    ecx = (uintptr_t)(&g_103859e8);
    edx = (uintptr_t)(&self->p_8f0);
L_1020bf12:;
    t9 = (*((uint32_t **)eax))[(int32_t)((uint32_t)((int16_t)(*((uint16_t *)ecx))))];
    *((uint32_t *)edx) = t9;
    if ((uintptr_t)(((uint16_t *)ecx) + (1)) <= (uintptr_t)(&g_103859ec))
    {
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        edx = (uintptr_t)(((uint32_t *)edx) + (1));
        goto L_1020bf12;
    }
    ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
    edx = (uintptr_t)(((uint32_t *)edx) + (1));
    self->f_50 = (uintptr_t)(&self->p_898);
    *out_eax = (uintptr_t)((uint32_t **)eax);
    t10 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    eax = t10;
    ecx = (uintptr_t)(&g_103859f0);
    edx = (uintptr_t)(&self->a_8fc[1]);
L_1020bf44:;
    t11 = (*((uint32_t **)eax))[(int32_t)((uint32_t)((int16_t)(*((uint16_t *)ecx))))];
    *((uint32_t *)edx) = t11;
    if ((uintptr_t)(((uint16_t *)ecx) + (1)) < (uintptr_t)(&g_10385a04))
    {
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        edx = (uintptr_t)(((uint32_t *)edx) + (1));
        goto L_1020bf44;
    }
    ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
    edx = (uintptr_t)(((uint32_t *)edx) + (1));
    *out_eax = eax;
    t12 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_n23254 **)pnx_callee_eax));
    t13 = (*t12)->f_12c;
    self->f_54 = t13;
    t14 = (*t12)->f_50c;
    self->f_34 = t13;
    self->a_8fc[0] = t14;
    self->f_49 = (uint8_t)1u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMain_fn_1020be90(a0, a1, a2, a3, a4, a5) YkWndSearchMain_fn_1020be90((struct o_1020be90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
