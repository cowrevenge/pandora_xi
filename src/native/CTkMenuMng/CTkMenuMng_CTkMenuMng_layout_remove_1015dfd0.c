/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015dfd0 */
#define XI_TYPED
#include "CTkMenuMng_CTkMenuMng_layout_remove_1015dfd0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: CTkMenuData_dtor */
#ifdef XI_JUDGE32
#include "CTkMenuData_dtor_1011af20.h"
#ifdef XI_STACK
#define CTkMenuData_dtor(sp, a0, a1, a2, a4, a5, a6) (CTkMenuData_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define CTkMenuData_dtor(sp, a0, a1, a2, a4, a5, a6) (CTkMenuData_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void CTkMenuData_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuData_dtor(sp, ...) (CTkMenuData_dtor)(__VA_ARGS__)
#endif
/* not converted yet: CTkObList_RemoveItem */
#ifdef XI_JUDGE32
#include "CTkObList_RemoveItem_10126620.h"
#ifdef XI_STACK
#define CTkObList_RemoveItem(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkObList_RemoveItem)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define CTkObList_RemoveItem(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkObList_RemoveItem)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CTkObList_RemoveItem(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkObList_RemoveItem(sp, ...) (CTkObList_RemoveItem)(__VA_ARGS__)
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
void CTkMenuMng_CTkMenuMng_layout_remove(struct o_1015dfd0_0 *self, uintptr_t *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    struct o_1015dfd0_v13 *t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    *out_eax = (uintptr_t)arg1;
    *out_edx = in_edx;
    t1 = ((struct o_1015dfd0_v13 *)CTkMenuMng_GetResourceMenu(-8, (uintptr_t)self, *arg1, 0u, 0u, edx, esi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    if (t1 != 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
        esi = (uintptr_t)t1;
        *out_eax = eax;
        t3 = ((uint32_t)CTkObList_RemoveItem(-16, (uintptr_t)(&self->f_1c), (uintptr_t)((struct o_1015dfd0_v13 *)esi), 0u, 0u, edx, (uintptr_t)((struct o_1015dfd0_v13 *)esi), out_eax, out_ecx, out_edx));
        t4 = (*out_edx);
        if (t3 != 0u)
        {
            eax = t3;
            edx = t4;
            *out_eax = (uint32_t)eax;
            t5 = (CTkMenuData_dtor(-12, (uintptr_t)((struct o_1015dfd0_v13 *)esi), (uint32_t)eax, edx, out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
            t6 = (uint32_t)(*out_ecx);
            t7 = (*out_edx);
            (XI_AT(-16) operator_delete((uintptr_t)((struct o_1015dfd0_v13 *)esi), out_eax, out_ecx));
        }
    }
    return;
}

#undef CTkMenuData_dtor
#undef CTkObList_RemoveItem
#undef CTkMenuMng_GetResourceMenu

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_CTkMenuMng_layout_remove(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) CTkMenuMng_CTkMenuMng_layout_remove((struct o_1015dfd0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
