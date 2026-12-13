/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dbdb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMyroomBankCtrlMove_YkWndMyroomBankCtrlMove_DispFilter_101dbdb0.h"
#include "CTkEquip_IsEquipment_10131f10.h"
#include "CTkInspect_CTkInspect_do_GetSlotForEntry_101334c0.h"
#include "YkMyroom_fn_100f1080_100f1080.h"

uint32_t YkWndMyroomBankCtrlMove_YkWndMyroomBankCtrlMove_DispFilter(struct YkWndMyroomBankCtrlMove *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    if ((self->field_0x4) == 0u) goto L_101dbdd3;
    eax = (in_eax & 0xffffff00u) | (self->field_0x4);
    if ((self->field_0x6) != xi_ld8(XI_PTR(unsigned char *, arg1) + (2))) goto L_101dbdd3;
    return 0x80804020u;
L_101dbdd3: ;
    if ((self->field_0xc) > 0x10u)
    {
        edx = in_edx;
        goto L_101dbe08;
    }
    eax = (self->field_0xc);
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101dbeacu + xi_ld8(XI_PTR(unsigned char *, 0x101dbeb4u + eax)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x101dbdeau: goto L_101dbdea;
    case 0x101dbe08u: edx = in_edx; goto L_101dbe08;
    default: XI_TRAP(0x101dbde3u, "switch");
    }
    return 0;
L_101dbdea: ;
    t2 = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = CTkEquip_IsEquipment(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781a8u))), t2, eax, 0u, (XI_GLOBAL(uint32_t, 0x105781a8u)), t2, t2, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
    t4 = machine_edx;
    if ((uint8_t)t3 == 0u)
    {
        edx = t4;
        goto L_101dbe08;
    }
    edx = t4;
    *out_edx = edx;
    return 0x80509050u;
L_101dbe08: ;
    if ((self->field_0xc) != 2u) goto L_101dbe52;
    eax = (self->field_0xc) - 2u;
    t5 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
    *out_edx = edx;
    t6 = (XI_GLOBAL(uint32_t, 0x105781b8u));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = CTkInspect_CTkInspect_do_GetSlotForEntry(0u, XI_CAST(struct CTkInspect *, t6), t5, 0xffffffffu, 1u, in_ebp, in_ebx, t6, in_edi, machine_edx, esi, t5, in_ebp, in_ebx, in_edi, machine_edx, esi, 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t8 = in_ecx;
    t9 = machine_edx;
    if ((uint8_t)t7 == 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        goto L_101dbe31;
    }
    edx = t9;
    *out_edx = edx;
    return 0x80404040u;
L_101dbe31: ;
    t10 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t11 = CTkInspect_CTkInspect_do_GetSlotForEntry(0u, XI_CAST(struct CTkInspect *, (XI_GLOBAL(uint32_t, 0x105781b8u))), t10, 0xffffffffu, 9u, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x105781b8u)), in_edi, machine_edx, esi, eax, in_ebp, in_ebx, in_edi, machine_edx, esi, 9u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t12 = machine_edx;
    if ((uint8_t)t11 == 0u)
    {
        edx = t12;
        goto L_101dbe52;
    }
    edx = t12;
    *out_edx = edx;
    return 0x80404040u;
L_101dbe52: ;
    if ((self->field_0xc) == 1u) goto L_101dbe5d;
    esi = (self->field_0xc) - 1u;
    if (esi != 8u) goto L_101dbea1;
L_101dbe5d: ;
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (5300))) + (0)) == 0xau)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (5300));
        goto L_101dbe7b;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (5300))) + (0)) - 0xau;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (5300));
    if (eax == 2u) goto L_101dbe7b;
    eax = eax - 2u;
    if (eax != 2u)
    {
        edx = arg2;
        goto L_101dbea1;
    }
L_101dbe7b: ;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (17)) & 0x40u) == 0u)
    {
        edx = arg2;
        goto L_101dbea1;
    }
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t13 = (YkMyroom_fn_100f1080(&pnx_callee_eax), 0u);
    t14 = machine_edx;
    *out_edx = xi_ld8(XI_PTR(unsigned char *, arg1) + (17)) & 3u;
    return (-(t13 != (xi_ld8(XI_PTR(unsigned char *, arg1) + (17)) & 3u)) & 0x1fdfe0u) - 0x7fbfbfc0u;
L_101dbea1: ;
    *out_edx = edx;
    return 0x80808080u;
    return eax;
}
