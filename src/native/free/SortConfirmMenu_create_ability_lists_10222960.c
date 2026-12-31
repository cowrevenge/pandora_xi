/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10222960 */
#define XI_TYPED
#include "SortConfirmMenu_create_ability_lists_10222960.h"
#include "MenuPanels_ConstructFromScene_102238e0.h"
#include "MenuPanels_ConstructZeroFields_10226550.h"
#include "NetCellFont_ClearWords_10126320.h"

/* not converted yet: aix_dat_filename */
#ifdef XI_JUDGE32
#include "aix_dat_filename_10223bb0.h"
#ifdef XI_STACK
#define aix_dat_filename(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(aix_dat_filename)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define aix_dat_filename(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(aix_dat_filename)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t aix_dat_filename(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define aix_dat_filename(sp, ...) (aix_dat_filename)(__VA_ARGS__)
#endif
/* not converted yet: MenuPanels_ConstructFillMinus1 */
#ifdef XI_JUDGE32
#include "MenuPanels_ConstructFillMinus1_10223e60.h"
#ifdef XI_STACK
#define MenuPanels_ConstructFillMinus1(sp, a0, a2, a3, a4, a5) (MenuPanels_ConstructFillMinus1)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define MenuPanels_ConstructFillMinus1(sp, a0, a2, a3, a4, a5) (MenuPanels_ConstructFillMinus1)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void MenuPanels_ConstructFillMinus1(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define MenuPanels_ConstructFillMinus1(sp, ...) (MenuPanels_ConstructFillMinus1)(__VA_ARGS__)
#endif
/* not converted yet: KaMenuAbilitySel_ctor */
#ifdef XI_JUDGE32
#include "KaMenuAbilitySel_ctor_102254d0.h"
#ifdef XI_STACK
#define KaMenuAbilitySel_ctor(sp, a0, a1, a3, a4, a5) (KaMenuAbilitySel_ctor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define KaMenuAbilitySel_ctor(sp, a0, a1, a3, a4, a5) (KaMenuAbilitySel_ctor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void KaMenuAbilitySel_ctor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define KaMenuAbilitySel_ctor(sp, ...) (KaMenuAbilitySel_ctor)(__VA_ARGS__)
#endif
/* not converted yet: eix_dat_filename */
#ifdef XI_JUDGE32
#include "eix_dat_filename_10226080.h"
#ifdef XI_STACK
#define eix_dat_filename(sp, a0) ((uintptr_t)(uint32_t)(eix_dat_filename)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define eix_dat_filename(sp, a0) ((uintptr_t)(uint32_t)(eix_dat_filename)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t eix_dat_filename(uintptr_t);
#define eix_dat_filename(sp, ...) (eix_dat_filename)(__VA_ARGS__)
#endif
/* not converted yet: moix_dat_filename */
#ifdef XI_JUDGE32
#include "moix_dat_filename_10226c80.h"
#ifdef XI_STACK
#define moix_dat_filename(sp, a0) ((uintptr_t)(uint32_t)(moix_dat_filename)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define moix_dat_filename(sp, a0) ((uintptr_t)(uint32_t)(moix_dat_filename)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t moix_dat_filename(uintptr_t);
#define moix_dat_filename(sp, ...) (moix_dat_filename)(__VA_ARGS__)
#endif
uintptr_t SortConfirmMenu_create_ability_lists(void *self, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10222960_v5 *esi;
    struct o_10222960_v5 *t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_10222960_v49 *t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_10222960_v49 *t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_10222960_v70 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_10222960_v70 *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    struct o_10222960_v110 *t30;
    uintptr_t t31;
    uintptr_t t32;
    struct o_10222960_v110 *t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_10001e70_v183 *t36;
    uintptr_t t37;
    uintptr_t t38;
    struct o_10001e70_v183 *t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    struct o_10222960_v147 *t42;
    uintptr_t t43;
    struct o_10222960_v147 *t44;
    uintptr_t t5;
    struct o_10222960_v26 *t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_10222960_v26 *t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (struct o_10222960_v5 *)((struct o_10222960_v5 *)(XI_CALL_AT(0, (uintptr_t)c_10311bfb, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)0x18u, (uintptr_t)in_edi, (uintptr_t)in_esi)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        ecx = t2;
        edx = t3;
        g_10667144 = 0u;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t3;
        esi = t1;
        *out_edx = edx;
        (NetCellFont_ClearWords((struct o_10023290_v51 *)(&esi->p_4)), 0u);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        esi->f_e = (uint16_t)0xffffu;
        esi->f_8 = 0;
        esi->f_c = (uint8_t)1u;
        esi->f_0 = (uint32_t *)c_1033c068;
        g_10667144 = (uintptr_t)esi;
        ecx = t4;
        edx = t5;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = (struct o_10222960_v26 *)((struct o_10222960_v26 *)(XI_CALL_AT(-8, (uintptr_t)c_10311bfb, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)0xd4u, (uintptr_t)in_edi, (uintptr_t)in_esi)));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 == 0)
    {
        ecx = t7;
        edx = t8;
        g_10667148 = 0;
    }
    else
    {
        eax = (uintptr_t)t6;
        edx = t8;
        *out_edx = edx;
        t9 = (MenuPanels_ConstructFillMinus1(-12, (uintptr_t)((struct o_10222960_v26 *)eax), &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), ((struct o_10222960_v26 *)pnx_callee_eax));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        g_10667148 = (struct o_10222ad0_v33 *)t9;
        ecx = t10;
        edx = t11;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t12 = (struct o_10222960_v49 *)((struct o_10222960_v49 *)(XI_CALL_AT(-8, (uintptr_t)c_10311bfb, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)0x1764u, (uintptr_t)in_edi, (uintptr_t)in_esi)));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 == 0)
    {
        ecx = t13;
        edx = t14;
        g_10667150 = 0;
    }
    else
    {
        eax = (uintptr_t)t12;
        edx = t14;
        *out_edx = edx;
        t15 = ((struct o_10222960_v49 *)aix_dat_filename(-12, (uintptr_t)((struct o_10222960_v49 *)eax), edx, &pnx_callee_eax, out_edx));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        g_10667150 = (struct o_10223ec0_t3 *)t15;
        ecx = t16;
        edx = t17;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t18 = (struct o_10222960_v70 *)((struct o_10222960_v70 *)(XI_CALL_AT(-8, (uintptr_t)c_10311bfb, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)0x38u, (uintptr_t)in_edi, (uintptr_t)in_esi)));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (t18 == 0)
    {
        ecx = t19;
        edx = t20;
        g_10667154 = 0;
    }
    else
    {
        eax = (uintptr_t)t18;
        edx = t20;
        *out_edx = edx;
        t21 = ((struct o_10222960_v70 *)(XI_AT(-12) MenuPanels_ConstructFromScene((struct o_102238e0_0 *)((struct o_10222960_v70 *)eax), edx, &pnx_callee_eax, out_ecx, out_edx)));
        t22 = (*out_ecx);
        t23 = (*out_edx);
        g_10667154 = (struct o_10222ad0_v44 *)t21;
        ecx = t22;
        edx = t23;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t24 = (uintptr_t *)((uintptr_t *)(XI_CALL_AT(-8, (uintptr_t)c_10311bfb, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)0x100u, (uintptr_t)in_edi, (uintptr_t)in_esi)));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if (t24 == 0)
    {
        ecx = t25;
        edx = t26;
        g_1066715c = 0;
    }
    else
    {
        eax = (uintptr_t)t24;
        edx = t26;
        *out_edx = edx;
        t27 = ((uintptr_t *)eix_dat_filename(-12, (uintptr_t)((uintptr_t *)eax)));
        t28 = (*out_ecx);
        t29 = (*out_edx);
        g_1066715c = t27;
        ecx = t28;
        edx = t29;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t30 = (struct o_10222960_v110 *)((struct o_10222960_v110 *)(XI_CALL_AT(-8, (uintptr_t)c_10311bfb, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)0x74u, (uintptr_t)in_edi, (uintptr_t)in_esi)));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if (t30 == 0)
    {
        ecx = t31;
        edx = t32;
        g_10667164 = 0u;
    }
    else
    {
        eax = (uintptr_t)t30;
        edx = t32;
        *out_edx = edx;
        t33 = (KaMenuAbilitySel_ctor(-12, (uintptr_t)((struct o_10222960_v110 *)eax), edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_esi), ((struct o_10222960_v110 *)pnx_callee_eax));
        t34 = (*out_ecx);
        t35 = (*out_edx);
        g_10667164 = (uintptr_t)t33;
        ecx = t34;
        edx = t35;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t36 = (struct o_10001e70_v183 *)((struct o_10001e70_v183 *)(XI_CALL_AT(-8, (uintptr_t)c_10311bfb, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)0x80u, (uintptr_t)in_edi, (uintptr_t)in_esi)));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    if (t36 == 0)
    {
        ecx = t37;
        edx = t38;
        g_10667160 = 0u;
    }
    else
    {
        eax = (uintptr_t)t36;
        edx = t38;
        *out_edx = edx;
        t39 = ((struct o_10001e70_v183 *)moix_dat_filename(-12, (uintptr_t)((struct o_10001e70_v183 *)eax)));
        t40 = (*out_ecx);
        t41 = (*out_edx);
        g_10667160 = (uintptr_t)t39;
        ecx = t40;
        edx = t41;
    }
    *out_edx = edx;
    t42 = (struct o_10222960_v147 *)((struct o_10222960_v147 *)(XI_CALL_AT(-8, (uintptr_t)c_10311bfb, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)0x6cu, (uintptr_t)in_edi, (uintptr_t)in_esi)));
    t43 = (*out_edx);
    if (t42 == 0)
    {
        eax = (uintptr_t)t42;
        goto L_10222a92;
    }
    eax = (uintptr_t)t42;
    edx = t43;
    t44 = ((XI_AT(-12) MenuPanels_ConstructZeroFields((struct o_10226550_0 *)((struct o_10222960_v147 *)eax), &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), ((struct o_10222960_v147 *)pnx_callee_eax));
    g_10667170 = (struct o_10222ad0_v2 *)t44;
    return (uintptr_t)((struct o_10222960_v147 *)eax);
L_10222a92:;
    g_10667170 = 0;
    return eax;
}

#undef aix_dat_filename
#undef MenuPanels_ConstructFillMinus1
#undef KaMenuAbilitySel_ctor
#undef eix_dat_filename
#undef moix_dat_filename

/* the judge's shim includes this file and calls it with 32-bit words */
#define SortConfirmMenu_create_ability_lists(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) SortConfirmMenu_create_ability_lists((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
