/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10200be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessageList_YkWndMessageList_Open_10200be0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndList_SetLine_101f6700.h"
#include "YkWndMessageList_YkWndMessageList_Close_10200c90.h"
#include "YkWndMessageList_YkWndMessageList_MakeList_102007c0.h"
#include "get_font_by_index_101c8c30.h"

uint32_t YkWndMessageList_YkWndMessageList_Open(struct YkWndMessageList *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (YkWndMessageList_YkWndMessageList_Close(XI_PTRP(struct YkWndMessageList *, self), edx, in_esi, (pnx_sp0_src - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (get_font_by_index(1u, out_eax), (*out_eax));
    t5 = (*out_edx);
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4) + (0))) + (1100));
    t7 = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
    self->field_0x74 = (uint32_t)(t6);
;
    *out_eax = t7;
    pnx_esp = pnx_sp0_src - 0x4u;
    t8 = (get_font_by_index(1u, out_eax), (*out_eax));
    t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8) + (0))) + (300));
    t10 = xi_ld32(XI_PTR(unsigned char *, t8) + (0));
    self->field_0x70 = (uint32_t)(t9);
;
    self->field_0x34 = (uint32_t)(t9);
;
    self->field_0x49 = (uint8_t)(1u);
;
    pnx_esp = pnx_sp0_src - 0x8u;
    (YkWndList_SetLine(XI_PTRP(unsigned char *, self), 0xfu), 0u);
    self->field_0x5c = (uint32_t)(arg2);
;
    self->field_0x16 = (uint16_t)(5u);
;
    self->field_0x30 = (uint32_t)(0x10385174u);
;
    self->field_0x26 = (uint16_t)(0x10u);
;
    self->field_0x58 = (uint32_t)(arg1);
;
    self->field_0x60 = (uint32_t)(arg3);
;
    *out_edx = arg3;
    t11 = YkWndMessageList_YkWndMessageList_MakeList(0u, XI_PTRP(struct YkWndMessageList *, self), arg1, arg2, arg3, arg1, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x14u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_edx);
    if ((uint8_t)t11 == 0u)
    {
        eax = t11;
        goto L_10200c8a;
    }
    eax = t11;
    edx = t12;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1038522cu, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x10u), 0x1038522cu, 1u, 0u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t13 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10578480u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10578480u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10578480u));
        edx = t13;
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t14 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10381fecu, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x10381fecu, 1u, 0u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        eax = t14;
    }
    return (eax & 0xffffff00u) | 1u;
L_10200c8a: ;
    return eax & 0xffffff00u;
    return eax;
}
