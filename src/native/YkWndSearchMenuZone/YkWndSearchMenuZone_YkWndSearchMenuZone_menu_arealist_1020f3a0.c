/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020f3a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuZone_YkWndSearchMenuZone_menu_arealist_1020f3a0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "FFWCaClrQueryZone_10107b40.h"
#include "YkWndList_SetLine_101f6700.h"
#include "YkWndSearchList_InitInfo_1020a600.h"
#include "YkWndSearchMenuZone_CloseZone_1020eed0.h"
#include "YkWndSearchMenuZone_menu_arealist_step_SetItem_1020f290.h"
#include "get_font_by_index_101c8c30.h"

void YkWndSearchMenuZone_YkWndSearchMenuZone_menu_arealist(uint32_t pnx_entry, struct YkWndSearchMenuZone *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1020f3b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMenuZone *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020f3b8;
    case 0x1020f3c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMenuZone *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020f3c0;
    case 0x1020f3d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndSearchMenuZone *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020f3d1;
    default: break;
    }
E_1020f3a0:
    if ((uint8_t)arg1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
E_1020f3ab:
        *out_eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        *out_edx = in_edx;
        t1 = (XI_GLOBAL(uint32_t, 0x10664494u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t2 = (YkWndSearchList_InitInfo(XI_CAST(unsigned char *, t1), 0u, in_edi, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    }
E_1020f3b8:
    if ((uint8_t)arg2 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg2;
    }
    else
    {
E_1020f3c0:
        t5 = (XI_GLOBAL(uint32_t, 0x10664494u)) + 0x5cu;
        *out_eax = t5;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t6 = (FFWCaClrQueryZone(XI_CAST(uint32_t *, t5), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
E_1020f3d1:
    self->field_0x6c = (uint8_t)(4u);
;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t8 = (YkWndSearchMenuZone_CloseZone(XI_PTRP(unsigned char *, self), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (get_font_by_index(1u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t12 = (*out_edx);
    t13 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t11) + (0))) + (300));
    self->field_0x68 = (uint32_t)(t13);
;
    self->field_0x34 = (uint32_t)(t13);
;
    self->field_0x49 = (uint8_t)(1u);
;
    t14 = (YkWndList_SetLine(XI_PTRP(unsigned char *, self), 5u), 0u);
    t15 = (*out_edx);
    self->field_0x16 = (uint16_t)(3u);
;
    self->field_0x30 = (uint32_t)(0x10385a18u);
;
    self->field_0x26 = (uint16_t)(0x10u);
;
    t16 = (YkWndSearchMenuZone_menu_arealist_step_SetItem(0u, XI_PTRP(unsigned char *, self), in_ebp, in_ebx, in_edi, t15, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t17 = (*out_edx);
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10385b64u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x10385b64u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_esi = in_esi;
    return;
}
