/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10016320 */
#define XI_TYPED
#include "App_DestroyGlobalObjects_10016320.h"
#include "call_timeEndPeriod_100191b0.h"

/* not converted yet: menu_shape_sheets_destroy_all */
#ifdef XI_JUDGE32
#include "menu_shape_sheets_destroy_all_10120200.h"
#ifdef XI_STACK
#define menu_shape_sheets_destroy_all(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, a10) (menu_shape_sheets_destroy_all)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define menu_shape_sheets_destroy_all(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, a10) (menu_shape_sheets_destroy_all)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void menu_shape_sheets_destroy_all(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_shape_sheets_destroy_all(sp, ...) (menu_shape_sheets_destroy_all)(__VA_ARGS__)
#endif
/* not converted yet: CTkMenuMng_DeleteMenuAll */
#ifdef XI_JUDGE32
#include "CTkMenuMng_DeleteMenuAll_1015d9e0.h"
#ifdef XI_STACK
#define CTkMenuMng_DeleteMenuAll(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) (CTkMenuMng_DeleteMenuAll)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
#define CTkMenuMng_DeleteMenuAll(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) (CTkMenuMng_DeleteMenuAll)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#endif
#else
extern void CTkMenuMng_DeleteMenuAll(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuMng_DeleteMenuAll(sp, ...) (CTkMenuMng_DeleteMenuAll)(__VA_ARGS__)
#endif
void App_DestroyGlobalObjects(uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_100013c0_v172 ***esi;
    struct o_100013c0_v172 *t1;
    struct o_100013c0_v172 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    struct o_100013c0_v172 *t7;
    uintptr_t t8;
    uintptr_t t9;
    eax = in_eax;
    edx = in_edx;
    esi = g_10456a00;
L_10016326:;
    if ((*esi) == 0)
    {
        ecx = (uintptr_t)(*esi);
    }
    else
    {
        ecx = (uintptr_t)(*esi);
        *out_eax = (uintptr_t)(*((struct o_100013c0_v172 **)ecx));
        *out_edx = (uint32_t)edx;
        t1 = *((struct o_100013c0_v172 **)ecx);
        t2 = XI_CALL_AT(-4, (uintptr_t)t1->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (*out_ecx);
        t4 = (uint32_t)(*out_edx);
        *esi = 0;
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    if ((uintptr_t)(esi + (1)) < (uintptr_t)(&g_10456a28))
    {
        esi = esi + (1);
        goto L_10016326;
    }
    *out_eax = eax;
    call_timeEndPeriod();
    t5 = 0u;
    t6 = (uint32_t)(*out_edx);
    if (g_103d3c64 == 0)
    {
        eax = t5;
        edx = t6;
    }
    else
    {
        eax = t5;
        ecx = g_103d3c64;
        *out_eax = (uint32_t)eax;
        *out_edx = (uintptr_t)((struct o_10016320_v26 *)ecx)->f_0;
        t7 = ((struct o_10016320_v26 *)ecx)->f_0;
        t8 = XI_CALL_AT(0, (uintptr_t)t7->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t9 = (*out_edx);
        g_103d3c64 = 0u;
        eax = t8;
        edx = t9;
    }
    if (g_1045666c != 0)
    {
        ecx = g_1045666c;
        *out_eax = (uintptr_t)((struct o_10002be0_v0 *)ecx)->f_0;
        *out_edx = edx;
        t10 = ((struct o_10002be0_v0 *)ecx)->f_0;
        t11 = XI_CALL_AT(0, (uintptr_t)t10->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t12 = (*out_edx);
        g_1045666c = 0u;
        eax = t11;
        edx = t12;
    }
    *out_eax = eax;
    *out_edx = edx;
    t13 = (menu_shape_sheets_destroy_all(-4, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t14 = (*out_edx);
    *out_edx = t14;
    {
        pnx_callee_eax = t13;
        *out_eax = (CTkMenuMng_DeleteMenuAll(0, 0x0u, (uintptr_t)(&g_10621838), reg_ebp, reg_ebx, reg_edi, t14, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    return;
}

#undef menu_shape_sheets_destroy_all
#undef CTkMenuMng_DeleteMenuAll

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_DestroyGlobalObjects(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) App_DestroyGlobalObjects((a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
