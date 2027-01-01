/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fdfb0 */
#define XI_TYPED
#include "menu_do_menu_button_draw_text_shadow_step_module_do_qsort_100fdfb0.h"

/* not converted yet: module_do_qsort */
#ifdef XI_JUDGE32
#include "module_do_qsort_100fde80.h"
#ifdef XI_STACK
#define module_do_qsort(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(module_do_qsort)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define module_do_qsort(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(module_do_qsort)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t module_do_qsort(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define module_do_qsort(sp, ...) (module_do_qsort)(__VA_ARGS__)
#endif
/* not converted yet: get_do_module_do_qsort_shared_step */
#ifdef XI_JUDGE32
#include "get_do_module_do_qsort_shared_step_100fdf20.h"
#ifdef XI_STACK
#define get_do_module_do_qsort_shared_step(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(get_do_module_do_qsort_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define get_do_module_do_qsort_shared_step(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(get_do_module_do_qsort_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t get_do_module_do_qsort_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define get_do_module_do_qsort_shared_step(sp, ...) (get_do_module_do_qsort_shared_step)(__VA_ARGS__)
#endif
/* not converted yet: get_do_OnDrawPrimitive_inner_step_shared_step_a_shared_step */
#ifdef XI_JUDGE32
#include "get_do_OnDrawPrimitive_inner_step_shared_step_a_shared_step_100fdf80.h"
#define get_do_OnDrawPrimitive_inner_step_shared_step_a_shared_step(a0, a1) ((uintptr_t)(uint32_t)(get_do_OnDrawPrimitive_inner_step_shared_step_a_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t get_do_OnDrawPrimitive_inner_step_shared_step_a_shared_step(uintptr_t, uintptr_t);
#endif
uintptr_t menu_do_menu_button_draw_text_shadow_step_module_do_qsort(void *self, uintptr_t arg1, uintptr_t arg2, struct o_10010020_4 *arg3, uintptr_t in_eax, uintptr_t in_ebx, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_70 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_n18124 *)(uintptr_t)(xi_my + (-96)))
#else
    struct o_10010020_4 l_70;
    struct o_10010020_4 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_10010020_4 l_64;
    struct o_n18124 l_60;
#endif
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    l_64.f_0 = in_ebx;
    if (((uint8_t)arg1) == 0u)
    {
        eax = in_eax;
        goto L_100fdfff;
    }
    if (arg2 == 0)
    {
        eax = arg2;
        goto L_100fdfff;
    }
    l_68.f_0 = in_esi;
    l_6c.f_0 = arg2;
    l_70.f_0 = (uintptr_t)(&l_60);
    *out_eax = (uintptr_t)(&l_60);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = module_do_qsort(-116, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(&l_60), arg2, in_esi, in_ebx, pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (arg3 == 0)
    {
        eax = t1;
        ecx = t2;
    }
    else
    {
        edx = t3;
        l_6c.f_0 = arg1;
        l_70.f_0 = (uintptr_t)(&l_60);
        t4 = get_do_OnDrawPrimitive_inner_step_shared_step_a_shared_step((uintptr_t)(&l_60), arg1);
        t5 = (*out_ecx);
        arg3->f_0 = t4;
        eax = t4;
        ecx = t5;
    }
    l_6c.f_0 = arg1;
    l_70.f_0 = (uintptr_t)(&l_60);
    *out_ebx = arg1;
    t6 = get_do_module_do_qsort_shared_step(-116, (uintptr_t)(&l_60), arg1, eax, out_ecx, out_edx);
    *out_ebx = l_64.f_0;
    *out_esi = l_68.f_0;
    return t6;
L_100fdfff:;
    *out_ebx = in_ebx;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

#undef module_do_qsort
#undef get_do_module_do_qsort_shared_step
#undef get_do_OnDrawPrimitive_inner_step_shared_step_a_shared_step
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_menu_button_draw_text_shadow_step_module_do_qsort(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) menu_do_menu_button_draw_text_shadow_step_module_do_qsort((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10010020_4 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
