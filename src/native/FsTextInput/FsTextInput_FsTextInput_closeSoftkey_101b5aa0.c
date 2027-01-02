/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b5aa0 */
#define XI_TYPED
#include "FsTextInput_FsTextInput_closeSoftkey_101b5aa0.h"
#include "CTkMenuMng_IsDrawWindow_1015ec50.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsCSKLogic_closeCSK_10190b50.h"
#include "FsSkb_Close_101aeb80.h"
#include "config_get_value_10193850.h"

uintptr_t FsTextInput_FsTextInput_closeSoftkey(struct o_101b5aa0_0 *self, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_100035b0_v27 *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = self->f_0;
    {
        pnx_callee_eax = in_eax;
        t2 = (config_get_value(3u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = XI_CALL_AT(-8, (uintptr_t)t1->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)t2);
    t5 = (*out_edx);
    if (self->f_f0ec != 0u)
    {
        eax = ((uint32_t)t4 & 0xffffff00u) | self->f_f0ec;
        edx = t5;
        goto L_101b5ad6;
    }
    eax = ((uint32_t)t4 & 0xffffff00u) | self->f_f0ec;
    edx = t5;
    if (self->f_f0f4 != 1u)
    {
        goto L_101b5ad6;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t6 = ((XI_AT(-12) FsCSKLogic_closeCSK((struct o_10190b50_0 *)g_1066269c, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
L_101b5ae1:;
    *out_eax = eax;
    *out_edx = edx;
    t10 = (uint32_t)(XI_AT(-16) CTkMenuMng_IsDrawWindow((void *)(&g_10621838), (uintptr_t)(&g_103798cc), reg_edi, (*out_edx), reg_esi, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t11 = (*out_edx);
    if (((uint8_t)t10) != 0u)
    {
        eax = t10;
        edx = t11;
    }
    else
    {
        eax = t10;
        edx = t11;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t12 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103798e0), reg_esi, out_edx));
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    self->f_f100 = (uint8_t)0u;
    *out_edx = edx;
    return eax;
L_101b5ad6:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t8 = (XI_AT(-12) FsSkb_Close());
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    goto L_101b5ae1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_FsTextInput_closeSoftkey(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) FsTextInput_FsTextInput_closeSoftkey((struct o_101b5aa0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
