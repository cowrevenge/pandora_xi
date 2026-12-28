/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e2b60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndList_YkWndList_menu_cmbhlst_101e2b60.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndList_SetLine_101f6700.h"
#include "get_font_by_index_101c8c30.h"

void YkWndList_YkWndList_menu_cmbhlst(uint32_t pnx_entry, struct YkWndList *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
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
    case 0x101e2b70u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YkWndList *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e2b70;
    case 0x101e2bbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YkWndList *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e2bbe;
    case 0x101e2bdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YkWndList *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e2bdf;
    case 0x101e2c05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e2c05;
    case 0x101e2c0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e2c0b;
    default: break;
    }
E_101e2b60:
    if (arg1 != 0u)
    {
E_101e2b70:
        self->field_0x54 = (uint32_t)(arg3);
;
        self->field_0x58 = (void *)(uintptr_t)(arg1);
;
        self->field_0x50 = (uint32_t)(arg2);
;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t1 = (YkWndList_SetLine(XI_PTRP(unsigned char *, self), 0xbu), 0u);
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
        t4 = (*out_edx);
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (16))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
        self->field_0x16 = (uint16_t)((uint16_t)t6);
;
        self->field_0x30 = (uint32_t)(t3);
;
        self->field_0x26 = (uint16_t)(0x12u);
;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
        t9 = (*out_edx);
        self->field_0x40 = (uint32_t)(t8);
;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        *out_edx = t9;
        t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (8))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        if ((uint8_t)t11 == 0u)
        {
            eax = t11;
            edx = t13;
        }
        else
        {
            eax = t11;
            ecx = t12;
            edx = t13;
E_101e2bbe:
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x8u;
            t14 = (get_font_by_index(2u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t15 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14) + (0))) + (1712));
            self->field_0x49 = (uint8_t)(1u);
;
            self->field_0x34 = (uint32_t)(t15);
;
            self->field_0x2e = (uint8_t)(0u);
;
            self->field_0x2f = (uint8_t)(6u);
;
            eax = t14;
            edx = t15;
        }
E_101e2bdf:
        self->field_0x2c = (uint8_t)(0u);
;
        self->field_0x2d = (uint8_t)(3u);
;
        self->field_0x47 = (uint8_t)(1u);
;
        pnx_esp = pnx_sp0_src - 0x8u;
        CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037f2ecu, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x1037f2ecu, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        if ((self->field_0x8) != 0u)
        {
            esi = (self->field_0x8);
E_101e2c05:
            xi_st16(XI_PTR(unsigned char *, esi) + (56), (uint16_t)(0x81u));
        }
    }
E_101e2c0b:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
