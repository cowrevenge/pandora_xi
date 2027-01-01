/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023e1b0 */
#define XI_TYPED
#include "IwOkMenuConstCheck_1023e1b0.h"

/* not converted yet: SjisFontTextSizeGetStrHSpace */
#ifdef XI_JUDGE32
#include "SjisFontTextSizeGetStrHSpace_1011d460.h"
#ifdef XI_STACK
#define SjisFontTextSizeGetStrHSpace(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(SjisFontTextSizeGetStrHSpace)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define SjisFontTextSizeGetStrHSpace(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(SjisFontTextSizeGetStrHSpace)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t SjisFontTextSizeGetStrHSpace(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define SjisFontTextSizeGetStrHSpace(sp, ...) (SjisFontTextSizeGetStrHSpace)(__VA_ARGS__)
#endif
/* not converted yet: CTkMenuMng_GetResourceMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_GetResourceMenu_1015e030.h"
#ifdef XI_STACK
#define CTkMenuMng_GetResourceMenu(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(CTkMenuMng_GetResourceMenu)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define CTkMenuMng_GetResourceMenu(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(CTkMenuMng_GetResourceMenu)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t CTkMenuMng_GetResourceMenu(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuMng_GetResourceMenu(sp, ...) (CTkMenuMng_GetResourceMenu)(__VA_ARGS__)
#endif
uint32_t IwOkMenuConstCheck(struct x_menu_conf1 *arg1, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_1002d9a0_2 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_1002d9a0_2 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t edx;
    struct o_1023e1b0_v17 *t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    l_18.f_0 = (uintptr_t)(&g_10350334);
    *out_edx = in_edx;
    t1 = ((struct o_1023e1b0_v17 *)CTkMenuMng_GetResourceMenu(-28, (uintptr_t)(&g_10621838), (uintptr_t)(&g_10350334), reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    l_18.f_0 = 0u;
    l_1c.f_0 = (uintptr_t)(&l_c);
    l_20.f_0 = (uintptr_t)arg1;
    t3 = t1->f_10;
    l_8.f_0 = t3;
    t4 = t1->f_14;
    l_4.f_0 = t4;
    ((uint32_t)SjisFontTextSizeGetStrHSpace(-36, (uintptr_t)arg1, 0u, 0u, (uintptr_t)(&l_c), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (uintptr_t)(&l_c), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx));
    if (((int32_t)(((uint32_t)((int16_t)t4)) - ((uint32_t)((int16_t)t3)))) < ((int16_t)l_c.f_0))
    {
        eax = ((uint32_t)((int16_t)t4)) - ((uint32_t)((int16_t)t3));
        edx = (uint32_t)((int16_t)t3);
        goto L_1023e217;
    }
    if (((int32_t)(((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_4.f_0 + 2))))) - ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_8.f_0 + 2))))))) < ((int16_t)(*((uint16_t *)&l_c.p_2))))
    {
        eax = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_4.f_0 + 2))))) - ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_8.f_0 + 2)))));
        edx = (uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_8.f_0 + 2))));
        goto L_1023e217;
    }
    edx = (uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_8.f_0 + 2))));
    *out_edx = edx;
    return 1u;
L_1023e217:;
    *out_edx = edx;
    return 0xffffffffu;
}

#undef SjisFontTextSizeGetStrHSpace
#undef CTkMenuMng_GetResourceMenu
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define IwOkMenuConstCheck(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) IwOkMenuConstCheck((struct x_menu_conf1 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
