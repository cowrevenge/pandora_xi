/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10149610 */
#define XI_TYPED
#include "CTkPersonaMainSubB_OnDestroy_10149610.h"
#include "BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_101ec2d0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkPersonaMainSubB_do_free_buffers_10160ea0.h"
#include "YkWndList_GetCurPos_101f7100.h"

uintptr_t CTkPersonaMainSubB_OnDestroy(struct o_10149610_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    *out_edx = in_edx;
    t1 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), &reg_ecx);
    t2 = (uint32_t)(*out_edx);
    self->f_54 = (uint8_t)((uint8_t)(((uint8_t)t1) + 1u));
    *out_eax = (t1 & 0xffffff00u) | ((uint8_t)(((uint8_t)t1) + 1u));
    *out_edx = t2;
    t3 = ((XI_AT(-8) CTkPersonaMainSubB_do_free_buffers((struct o_10160ea0_0 *)g_106218fc, (uint32_t)(*out_edx), &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    t5 = (XI_AT(-8) BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac((*out_eax), out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10371984), reg_esi, out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMainSubB_OnDestroy(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkPersonaMainSubB_OnDestroy((struct o_10149610_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
