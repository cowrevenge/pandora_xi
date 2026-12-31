/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022cd40 */
#define XI_TYPED
#include "menu_miss00_fn_1022cd40_1022cd40.h"
#include "menu_miss00_fn_1022c770_1022c770.h"

/* not converted yet: CheckUse_i_shared_step */
#ifdef XI_JUDGE32
#include "CheckUse_i_shared_step_10101d00.h"
#ifdef XI_STACK
#define CheckUse_i_shared_step(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(CheckUse_i_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5)))
#else
#define CheckUse_i_shared_step(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(CheckUse_i_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t CheckUse_i_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CheckUse_i_shared_step(sp, ...) (CheckUse_i_shared_step)(__VA_ARGS__)
#endif
/* not converted yet: CTkTitle_ClearTitleString */
#ifdef XI_JUDGE32
#include "CTkTitle_ClearTitleString_10150d40.h"
#ifdef XI_STACK
#define CTkTitle_ClearTitleString(sp, a0, a1, a3, a4, a5) (CTkTitle_ClearTitleString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define CTkTitle_ClearTitleString(sp, a0, a1, a3, a4, a5) (CTkTitle_ClearTitleString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void CTkTitle_ClearTitleString(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkTitle_ClearTitleString(sp, ...) (CTkTitle_ClearTitleString)(__VA_ARGS__)
#endif
/* not converted yet: KaHelpMes_ClearHelpMes */
#ifdef XI_JUDGE32
#include "KaHelpMes_ClearHelpMes_102211b0.h"
#ifdef XI_STACK
#define KaHelpMes_ClearHelpMes(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16) (KaHelpMes_ClearHelpMes)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define KaHelpMes_ClearHelpMes(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16) (KaHelpMes_ClearHelpMes)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void KaHelpMes_ClearHelpMes(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define KaHelpMes_ClearHelpMes(sp, ...) (KaHelpMes_ClearHelpMes)(__VA_ARGS__)
#endif
uintptr_t menu_miss00_fn_1022cd40(struct o_1022cd40_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (self->f_40 == 0)
    {
        eax = self->f_40;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        t1 = (menu_miss00_fn_1022c770((struct o_1022c770_0 *)self, 0xffffffffu, out_eax, out_ecx, out_edx), (*out_eax));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (t1 == 0)
        {
            eax = t1;
            edx = t3;
        }
        else
        {
            eax = t1;
            ecx = t2;
            edx = t3;
            t4 = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1022cd40_v5 *)eax)->f_44;
            t5 = ((uint32_t)edx & 0xffffff00u) | ((struct o_1022cd40_v5 *)eax)->f_2;
            t6 = ((uint32_t)eax & 0xffff0000u) | ((struct o_1022cd40_v5 *)eax)->f_a;
            *out_eax = t6;
            t7 = ((uint32_t)CheckUse_i_shared_step(-24, (uintptr_t)(&g_10485a30), t6, t5, t4, out_ecx));
            ((struct o_1012ccd0_v65 *)g_10578474)->f_20 = (uint32_t)((uint16_t)t7);
            *out_eax = (uint16_t)t7;
            *out_edx = g_105781f8;
            t8 = g_105781f8;
            t9 = (uint32_t)(KaHelpMes_ClearHelpMes(-12, (uint32_t)t8 + 0x20u, 2u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx), (*out_eax));
            t10 = (*out_edx);
            *out_edx = t10;
            t11 = (CTkTitle_ClearTitleString(-12, g_1057847c, 2u, out_eax, out_ecx, out_edx), (*out_eax));
            t12 = (*out_edx);
            self->f_bc = (uint8_t)0u;
            eax = t11;
            edx = t12;
        }
    }
    *out_edx = edx;
    return eax;
}

#undef CheckUse_i_shared_step
#undef CTkTitle_ClearTitleString
#undef KaHelpMes_ClearHelpMes

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_miss00_fn_1022cd40(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) menu_miss00_fn_1022cd40((struct o_1022cd40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
