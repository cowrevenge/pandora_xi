/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021fce0 */
#define XI_TYPED
#include "ActerBuff_DrawNearby_1021fce0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

/* not converted yet: menu_fep_fn_1011ba40 */
#ifdef XI_JUDGE32
#include "menu_fep_fn_1011ba40_1011ba40.h"
#ifdef XI_STACK
#define menu_fep_fn_1011ba40(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(menu_fep_fn_1011ba40)((struct menu_fep *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define menu_fep_fn_1011ba40(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(menu_fep_fn_1011ba40)((struct menu_fep *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t menu_fep_fn_1011ba40(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define menu_fep_fn_1011ba40(sp, ...) (menu_fep_fn_1011ba40)(__VA_ARGS__)
#endif
/* not converted yet: ActerBuff_CollectNearby */
#ifdef XI_JUDGE32
#include "ActerBuff_CollectNearby_1021f140.h"
#define ActerBuff_CollectNearby(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(ActerBuff_CollectNearby)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (a3), (a4), (a5)))
#else
extern uintptr_t ActerBuff_CollectNearby(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t);
#endif
/* not converted yet: MenuPanels_DrawNameRows */
#ifdef XI_JUDGE32
#include "MenuPanels_DrawNameRows_1021fbd0.h"
#ifdef XI_STACK
#define MenuPanels_DrawNameRows(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22) (MenuPanels_DrawNameRows)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#else
#define MenuPanels_DrawNameRows(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22) (MenuPanels_DrawNameRows)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#endif
#else
extern void MenuPanels_DrawNameRows(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define MenuPanels_DrawNameRows(sp, ...) (MenuPanels_DrawNameRows)(__VA_ARGS__)
#endif
void ActerBuff_DrawNearby(struct o_1021fce0_0 *self, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(uint32_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10038720_v131 *)(uintptr_t)(xi_my + (-20)))
#define l_13 (*(uint8_t *)(uintptr_t)(xi_my + (-19)))
#define l_12 (*(uint16_t *)(uintptr_t)(xi_my + (-18)))
#define l_10 (*(struct o_1020f960_v506 *)(uintptr_t)(xi_my + (-16)))
#define l_c ((uintptr_t *)(uintptr_t)(xi_my + (-12)))
#else
    uint32_t l_34;
    uintptr_t l_30;
    uintptr_t l_2c;
    uintptr_t l_28;
    uintptr_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    struct o_10038720_v131 l_14;
    uint8_t l_13;
    uint16_t l_12;
    struct o_1020f960_v506 l_10;
    uintptr_t l_c[3];
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_1021fce0_v36 *t7;
    uintptr_t t8;
    uintptr_t t9;
    l_18 = in_esi;
    if (g_104dfd98 == 0)
    {
        ebx = in_ebx;
    }
    else
    {
        eax = g_104dfd98;
        if (((struct o_10014220_v6 *)eax)->f_3c350_4 != 0x47u)
        {
            ebx = in_ebx;
        }
        else
        {
            if (g_1057847c == 0)
            {
                ebx = in_ebx;
            }
            else
            {
                ecx = g_1057847c;
                if ((*(&g_10662e98.f_c34)) == 0)
                {
                    ebx = in_ebx;
                }
                else
                {
                    eax = *(&g_10662e98.f_c34);
                    *out_eax = eax;
                    *out_edx = in_edx;
                    t1 = menu_fep_fn_1011ba40(-28, ecx, edx, in_esi, out_edx, &pnx_callee_esi);
                    t2 = (*out_edx);
                    if (((uint8_t)t1) == 0u)
                    {
                        ebx = in_ebx;
                    }
                    else
                    {
                        eax = t1;
                        edx = t2;
                        *out_eax = eax;
                        *out_edx = edx;
                        t3 = *(&g_10662e98.f_c34);
                        t4 = menu_fep_fn_1011ba40(-28, t3, edx, in_esi, out_edx, &pnx_callee_esi);
                        t5 = (*out_ecx);
                        t6 = (*out_edx);
                        if (((uint8_t)t4) == 0u)
                        {
                            ebx = in_ebx;
                        }
                        else
                        {
                            eax = t4;
                            ecx = t5;
                            edx = t6;
                            *out_ecx = ecx;
                            *out_edx = edx;
                            t7 = ((struct o_1021fce0_v36 *)menu_fulllog_fn_101cc4f0());
                            t8 = (*out_ecx);
                            t9 = (*out_edx);
                            if (t7 == 0)
                            {
                                ebx = in_ebx;
                            }
                            else
                            {
                                eax = (uintptr_t)t7;
                                ecx = t8;
                                edx = t9;
                                if (((struct o_1021fce0_v36 *)eax)->f_200 == 0u)
                                {
                                    ebx = in_ebx;
                                }
                                else
                                {
                                    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1021fce0_v36 *)eax)->f_200;
                                    l_1c = in_ebx;
                                    l_20 = 1u;
                                    l_24 = (uintptr_t)(l_c);
                                    t10 = ((struct o_1021fce0_v36 *)eax)->f_201;
                                    l_10.f_0_1 = (uint8_t)(t10 == 1u);
                                    l_14.f_0_1 = (uint8_t)0xa6u;
                                    l_13 = (uint8_t)0u;
                                    l_12 = (uint16_t)0u;
                                    *out_ebx = ((uint32_t)in_ebx & 0xffffff00u) | (t10 == 1u);
                                    *out_eax = (uintptr_t)(l_c);
                                    t11 = ActerBuff_CollectNearby((uintptr_t)(l_c), 1u, 0u, pnx_callee_st, &pnx_callee_top, 0u);
                                    if (t11 != 0)
                                    {
                                        eax = t11;
                                        ebx = ((uint32_t)in_ebx & 0xffffff00u) | (t10 == 1u);
                                    }
                                    else
                                    {
                                        eax = t11;
                                        ebx = ((uint32_t)in_ebx & 0xffffff00u) | (t10 == 1u);
                                        self->f_7 = (uint16_t)0u;
                                        self->f_9 = (uint8_t)0u;
                                    }
                                    l_20 = (uintptr_t)(&self->f_7);
                                    l_24 = *(&g_104e1958.a_0[0].f_288);
                                    l_28 = eax;
                                    l_2c = (uintptr_t)(l_c);
                                    l_30 = (uintptr_t)(&l_14);
                                    t12 = ((uint32_t)(*(&g_104e1958.a_0[0].f_288)) & 0xffffff00u) | (((uint8_t)ebx) == 0u);
                                    l_34 = (uint32_t)t12;
                                    t13 = (MenuPanels_DrawNameRows(-56, eax, *(&g_104e1958.a_0[0].f_288), (uintptr_t)(&self->f_7), t12, (uintptr_t)(&l_14), (uintptr_t)(l_c), 0u, ebx, 0u, in_esi, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
                                    l_20 = 0u;
                                    l_24 = (uintptr_t)(l_c);
                                    l_14.f_0_1 = (uint8_t)0xa7u;
                                    l_13 = (uint8_t)0u;
                                    l_12 = (uint16_t)0u;
                                    *out_ebx = ebx;
                                    t14 = ActerBuff_CollectNearby((uintptr_t)(l_c), 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u);
                                    if (t14 != 0)
                                    {
                                        eax = t14;
                                        ebx = l_1c;
                                    }
                                    else
                                    {
                                        eax = t14;
                                        ebx = l_1c;
                                        self->f_a = (uint16_t)0u;
                                        self->f_c = (uint8_t)0u;
                                    }
                                    l_1c = (uintptr_t)(&self->f_a);
                                    l_20 = (uintptr_t)(*((void **)&g_104e1958.a_0[0].f_28c));
                                    l_24 = eax;
                                    l_28 = (uintptr_t)(l_c);
                                    l_2c = (uintptr_t)(&l_14);
                                    t15 = l_10.f_0_4;
                                    l_30 = t15;
                                    (MenuPanels_DrawNameRows(-52, eax, (uintptr_t)(*((void **)&g_104e1958.a_0[0].f_28c)), (uintptr_t)(&self->f_a), t15, (uintptr_t)(&l_14), (uintptr_t)(l_c), 0u, ebx, 0u, in_esi, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    *out_ebx = ebx;
    return;
}

#undef menu_fep_fn_1011ba40
#undef ActerBuff_CollectNearby
#undef MenuPanels_DrawNameRows
#undef l_10
#undef l_12
#undef l_13
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActerBuff_DrawNearby(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) ActerBuff_DrawNearby((struct o_1021fce0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
