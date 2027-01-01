/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013aba0 */
#define XI_TYPED
#include "menu_itemyinf_fn_1013aba0_1013aba0.h"
#include "CTkMenuMng_CTkMenuMng_IsHideMode_10160700.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "menu_iteminfo_fn_1013bfc0_1013bfc0.h"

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
/* not converted yet: menu_itemyinf_fn_1013ad50 */
#ifdef XI_JUDGE32
#include "menu_itemyinf_fn_1013ad50_1013ad50.h"
#ifdef XI_STACK
#define menu_itemyinf_fn_1013ad50(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(menu_itemyinf_fn_1013ad50)((struct menu_itemyinf *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define menu_itemyinf_fn_1013ad50(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(menu_itemyinf_fn_1013ad50)((struct menu_itemyinf *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t menu_itemyinf_fn_1013ad50(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_itemyinf_fn_1013ad50(sp, ...) (menu_itemyinf_fn_1013ad50)(__VA_ARGS__)
#endif
void menu_itemyinf_fn_1013aba0(struct o_1013aba0_0 *param_1, uint32_t param_2, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_100013c0_t3 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = param_2;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-8) menu_iteminfo_fn_1013bfc0(0u, (struct o_1013bfc0_1 *)param_1, reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_edx), (*out_esi), reg_ebp, reg_ebx, (struct o_1013bfc0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = ((uint32_t)menu_itemyinf_fn_1013ad50(-8, (uintptr_t)param_1, reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_ebp, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    t5 = param_1->f_3a8;
    param_1->f_3a8 = (uint8_t)(t5 & 0xfcu);
    *out_edx = ((uint32_t)edx & 0xffffff00u) | (t5 & 0xfcu);
    {
        pnx_callee_eax = (uint32_t)eax;
        t6 = (CTkMenuMng_CTkMenuMng_IsHideMode((struct o_1015dce0_3 *)(&g_10621838), &pnx_callee_eax), pnx_callee_eax);
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1013abfb;
    }
    *out_edx = edx;
    {
        l_14.f_0 = 0x3eu;
        t9 = CTkInputCtrl_fn_10123a70(-24, 4u, eax, reg_ebx, (*out_edx), 0x76u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx);
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1013abf7;
    }
    *out_edx = edx;
    {
        l_14.f_0 = 0x3eu;
        t12 = CTkInputCtrl_fn_10123a70(-24, 4u, eax, reg_ebx, (*out_edx), 0x89u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx);
    }
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1013abfb;
    }
L_1013abf7:;
    eax = ((uint32_t)eax & 0xffffff00u) | 1u;
L_1013abfd:;
    param_1->f_3a9 = (uint8_t)((uint8_t)eax);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_1036fdac), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_1013abfb:;
    eax = (uint32_t)eax & 0xffffff00u;
    goto L_1013abfd;
    return;
}

#undef CTkInputCtrl_fn_10123a70
#undef menu_itemyinf_fn_1013ad50
#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_itemyinf_fn_1013aba0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) menu_itemyinf_fn_1013aba0((struct o_1013aba0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
