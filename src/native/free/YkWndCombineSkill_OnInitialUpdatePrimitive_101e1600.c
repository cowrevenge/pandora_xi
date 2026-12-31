/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1600 */
#define XI_TYPED
#include "YkWndCombineSkill_OnInitialUpdatePrimitive_101e1600.h"

/* not converted yet: CTkMenuCtrlData_GetWindowLocate */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_GetWindowLocate(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetWindowLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define CTkMenuCtrlData_GetWindowLocate(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetWindowLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_GetWindowLocate(uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_GetWindowLocate(sp, ...) (CTkMenuCtrlData_GetWindowLocate)(__VA_ARGS__)
#endif
/* not converted yet: get_font_by_index */
#ifdef XI_JUDGE32
#include "get_font_by_index_101c8c30.h"
#define get_font_by_index(a0, a1) (get_font_by_index)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void get_font_by_index(uintptr_t, uintptr_t *);
#endif
uintptr_t YkWndCombineSkill_OnInitialUpdatePrimitive(struct o_101e1600_0 *self, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    uintptr_t l_14;
    uint32_t l_10;
    uintptr_t l_c;
    struct o_102e5039_v51 l_8;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t **eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1012aa30_3 *t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t **t5;
    uint32_t t6;
    uint32_t t7;
    l_c = in_esi;
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_10015cb0_v950 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    t1 = self->f_8;
    l_2 = (uint16_t)0u;
    l_10 = in_edi;
    l_14 = (uintptr_t)(&l_8);
    CTkMenuCtrlData_GetWindowLocate(-24, (uintptr_t)t1, (uintptr_t)(&l_8), in_esi, (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, out_edx);
    l_14 = 2u;
    t2 = l_4;
    t3 = l_8.f_0_4;
    self->f_14 = (uint16_t)((uint16_t)(t3 + 3u));
    self->f_16 = (uint16_t)((uint16_t)(t3 + ((uint32_t)(((int32_t)((((uint32_t)((int16_t)t2)) - ((uint32_t)((int16_t)t3))) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)t2)) - ((uint32_t)((int16_t)t3)))) >> 0x1fu)))) >> 1u))));
    t4 = ((struct o_10015cb0_v950 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    self->f_18 = (uint16_t)((uint16_t)(t4 + 4u));
    *out_eax = t4 + 4u;
    t5 = (get_font_by_index(2u, out_eax), ((uint32_t **)(*out_eax)));
    l_14 = in_ebx;
    eax = t5;
    ecx = (uintptr_t)(&g_1037f25c);
    edx = (uintptr_t)(&self->p_1c);
L_101e1668:;
    t6 = (*eax)[(int32_t)((uint32_t)((int16_t)(*((uint16_t *)ecx))))];
    *((uint32_t *)edx) = t6;
    if ((uintptr_t)(((uint16_t *)ecx) + (1)) < (uintptr_t)(&g_1037f26e))
    {
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        edx = (uintptr_t)(((uint32_t *)edx) + (1));
        goto L_101e1668;
    }
    ecx = (uintptr_t)(&g_1037f270);
    edx = (uintptr_t)(&self->p_40);
L_101e168a:;
    t7 = (*eax)[(int32_t)((uint32_t)((int16_t)(*((uint16_t *)ecx))))];
    *((uint32_t *)edx) = t7;
    if ((uintptr_t)(((uint16_t *)ecx) + (1)) < (uintptr_t)(&g_1037f290))
    {
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        edx = (uintptr_t)(((uint32_t *)edx) + (1));
        goto L_101e168a;
    }
    edx = (uintptr_t)(((uint32_t *)edx) + (1));
    *out_edx = edx;
    return (uintptr_t)eax;
}

#undef CTkMenuCtrlData_GetWindowLocate
#undef get_font_by_index
#undef l_10
#undef l_14
#undef l_2
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombineSkill_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndCombineSkill_OnInitialUpdatePrimitive((struct o_101e1600_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
