/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10200c90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessageList_YkWndMessageList_Close_10200c90.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "YkWndList_SetItem_101f7020.h"
#include "YkWndMessageList_YkWndMessageList_free_lists_10200780.h"

void YkWndMessageList_YkWndMessageList_Close(struct YkWndMessageList *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x10578480u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10578480u));
        edx = in_edx;
    }
    else
    {
        if ((XI_GLOBAL(uint32_t, 0x10663684u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10663684u));
            goto L_10200cac;
        }
        eax = (XI_GLOBAL(uint32_t, 0x10663684u));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u)
        {
            edx = in_edx;
            goto L_10200cbb;
        }
L_10200cac: ;
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381fecu, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
L_10200cbb: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1038522cu, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103851e8u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103851fcu, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    self->field_0x34 = (uint32_t)(0u);
;
    self->field_0x49 = (uint8_t)(1u);
;
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edx = t8;
    t9 = (YkWndList_SetItem(XI_PTRP(unsigned char *, self), 0u, 0u, 1u, edx, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_edx);
    self->field_0x3c = (uint32_t)(0u);
;
    self->field_0x44 = (uint8_t)(0x20u);
;
    self->field_0x45 = (uint8_t)(0x18u);
;
    *out_edx = t10;
    (YkWndMessageList_YkWndMessageList_free_lists((uint32_t)(uintptr_t)(self), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t11 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        edx = t11;
        pnx_esp = pnx_sp0_src - 0x4u;
        (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 0x10u), 0u);
    }
    *out_esi = in_esi;
    return;
}
