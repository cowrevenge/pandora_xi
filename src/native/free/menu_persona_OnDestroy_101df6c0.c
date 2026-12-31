/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101df6c0 */
#define XI_TYPED
#include "menu_persona_OnDestroy_101df6c0.h"
#include "BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_101ec2d0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMenuResource_free_buffers_101c7fe0.h"
#include "file_buffer_free_101c8230.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: BlueMagicSetListMenu_close_list */
#ifdef XI_JUDGE32
#include "BlueMagicSetListMenu_close_list_101ebfd0.h"
#ifdef XI_STACK
#define BlueMagicSetListMenu_close_list(sp, a0, a2, a3) (BlueMagicSetListMenu_close_list)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define BlueMagicSetListMenu_close_list(sp, a0, a2, a3) (BlueMagicSetListMenu_close_list)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void BlueMagicSetListMenu_close_list(uintptr_t, uintptr_t *, uintptr_t *);
#define BlueMagicSetListMenu_close_list(sp, ...) (BlueMagicSetListMenu_close_list)(__VA_ARGS__)
#endif
uintptr_t menu_persona_OnDestroy(struct o_101df6c0_0 *self, uint32_t in_edi, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = (*out_eax);
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = ((XI_AT(-12) CTkMenuResource_free_buffers((void *)(*(&g_10662e98.f_350)), 0u, esi, 0u, (struct o_101c7fe0_4 *)esi, out_eax, &pnx_callee_edi, &pnx_callee_esi)), (uint32_t)(*out_eax));
    t2 = (*out_edx);
    *out_edi = (uintptr_t)self;
    t3 = (BlueMagicSetListMenu_close_list(-12, *(&g_10662e98.f_804), out_eax, out_edx), (*out_eax));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = ((XI_AT(-12) BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(eax, out_edx)), 0u);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f818), esi, out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f220), esi, out_edx));
    t10 = (*out_edx);
    if (self->f_98 == 0)
    {
        eax = t9;
        edx = t10;
    }
    else
    {
        eax = t9;
        edx = t10;
        esi = self->f_98;
        *out_eax = eax;
        *out_edx = edx;
        t11 = ((XI_AT(-12) file_buffer_free((struct o_101c8230_0 *)esi, edx, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
        t12 = (uint32_t)(*out_ecx);
        t13 = (uint32_t)(*out_edx);
        t14 = (uint32_t)(XI_AT(-16) operator_delete(esi, out_eax, out_ecx));
        t15 = (uint32_t)(*out_edx);
        self->f_98 = 0u;
        eax = t14;
        edx = t15;
    }
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef BlueMagicSetListMenu_close_list

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_persona_OnDestroy(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a3) menu_persona_OnDestroy((struct o_101df6c0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
