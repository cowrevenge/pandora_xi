/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014a650 */
#define XI_TYPED
#include "menu_menu_levmeri_1014a650.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndList_SetItem_101f7020.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: menu_menu_levmeri_step_get_job_level_wrapper_c */
#ifdef XI_JUDGE32
#include "menu_menu_levmeri_step_get_job_level_wrapper_c_1014a700.h"
#ifdef XI_STACK
#define menu_menu_levmeri_step_get_job_level_wrapper_c(sp, a0, a1, a2, a4, a5, a6) (menu_menu_levmeri_step_get_job_level_wrapper_c)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define menu_menu_levmeri_step_get_job_level_wrapper_c(sp, a0, a1, a2, a4, a5, a6) (menu_menu_levmeri_step_get_job_level_wrapper_c)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void menu_menu_levmeri_step_get_job_level_wrapper_c(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_menu_levmeri_step_get_job_level_wrapper_c(sp, ...) (menu_menu_levmeri_step_get_job_level_wrapper_c)(__VA_ARGS__)
#endif
void menu_menu_levmeri(uintptr_t self, uintptr_t arg1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_esi = self;
    *out_edx = in_edx;
    (XI_AT(-24) YkWndList_SetItem((struct o_101f7020_0 *)self, 0u, 0u, 1u, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    t3 = ((struct o_1014a650_0 *)self)->f_50;
    ((struct o_1014a650_0 *)self)->f_3c = 0u;
    ((struct o_1014a650_0 *)self)->f_44 = (uint8_t)0x20u;
    ((struct o_1014a650_0 *)self)->f_45 = (uint8_t)0x18u;
    if (t3 == 0)
    {
        eax = t3;
        ecx = t1;
        edx = t2;
    }
    else
    {
        eax = t3;
        ecx = t1;
        edx = t2;
        *out_eax = eax;
        t4 = (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        ((struct o_1014a650_0 *)self)->f_50 = 0u;
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    if (((struct o_1014a650_0 *)self)->f_50 == 0)
    {
        *out_eax = eax;
        *out_edx = edx;
        {
            l_c.f_0 = in_ebx;
            l_8.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            t7 = (XI_AT(-20) Allocator_Generic(XI_ROOM(0x1f80u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t8 = (*out_edx);
        if (t7 == 0)
        {
            edx = t8;
            eax = 0u;
        }
        else
        {
            eax = t7;
            edx = t8;
            ebx = t7;
            ebp = 0x60u;
            edi = ebx;
        L_1014a69e:;
            *out_eax = eax;
            *out_edx = edx;
            t9 = item_list_row_reset_colors((struct o_101f4af0_0 *)edi, out_edx);
            t10 = (*out_edx);
            if (ebp != 1u)
            {
                eax = t9;
                edx = t10;
                ebp = ebp - 1u;
                edi = (uint32_t)edi + 0x54u;
                goto L_1014a69e;
            }
            edx = t10;
            eax = ebx;
        }
        ((struct o_1014a650_0 *)self)->f_50 = eax;
    }
    ((struct o_1014a650_0 *)self)->f_56 = (uint16_t)0u;
    if (((int32_t)arg1) >= 0)
    {
        goto L_1014a6cd;
    }
    ((struct o_1014a650_0 *)self)->f_54 = (uint8_t)0u;
    *out_esi = in_esi;
    return;
L_1014a6cd:;
    if (arg1 == 0)
    {
        ((struct o_1014a650_0 *)self)->f_54 = (uint8_t)0u;
        *out_eax = arg1;
        *out_edx = edx;
        t11 = (menu_menu_levmeri_step_get_job_level_wrapper_c(-12, self, (*out_edx), (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi), pnx_callee_eax);
        t12 = (*out_edx);
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_103719fc), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    }
    *out_esi = in_esi;
    return;
}

#undef menu_menu_levmeri_step_get_job_level_wrapper_c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_menu_levmeri(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) menu_menu_levmeri((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
