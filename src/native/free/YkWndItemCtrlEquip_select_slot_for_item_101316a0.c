/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101316a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlEquip_select_slot_for_item_101316a0.h"
#include "CTkEquipBase_moveCursor_10131810.h"
#include "equip_slot_index_from_id_10131680.h"

void YkWndItemCtrlEquip_select_slot_for_item(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_esi = 0u;
    uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t zf;

    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint16_t)(0u));
    if (arg1 == 0u) goto L_10131766;
    if (arg2 == 0u) goto L_10131766;
    if (xi_ld32(XI_PTR(unsigned char *, arg2 + 0x14d4u)) == 0u) goto L_10131766;
    eax = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x14d4u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax))));
    ecx = 0u;
    edx = (arg1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + 2u));
L_101316e2: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)ecx + 0x22u)) != (uint8_t)edx) goto L_101316f5;
    eax = (uint16_t)ecx;
    if (xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x34u)) == arg3)
    {
        cf = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x34u)) < arg3;
        pf = PARITY((uint8_t)(xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x34u)) - arg3));
        zf = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x34u)) == arg3;
        sf = (int32_t)(xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x34u)) - arg3) < 0;
        of = ((xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x34u)) ^ arg3) & (xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x34u)) ^ xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x34u)) - arg3)) >> 0x1fu;
        goto L_101316fe;
    }
L_101316f5: ;
    if ((uint16_t)(ecx + 1u) < 0x10u)
    {
        ecx = ecx + 1u;
        goto L_101316e2;
    }
    ecx = ecx + 1u;
L_10131709: ;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) == 0u) goto L_10131766;
    ebx = (in_ebx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x58u)) < 0) goto L_10131766;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    ebp = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x58u));
    edi = 0u;
L_1013171f: ;
    t1 = (ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, 0x1036f744u + edi));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    t2 = equip_slot_index_from_id(t1, out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((int16_t)t2 < 0)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_10131748;
    }
    eax = t2;
    ecx = t3;
    pf = PARITY((uint8_t)t2);
    zf = (uint16_t)t2 == 0u;
    sf = (int16_t)t2 < 0;
    if (((uint16_t)ebx & 1u << (eax & 0x1fu)) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | (uint8_t)eax;
        edx = 1u << (eax & 0x1fu);
        eax = (uint16_t)ebx;
        goto L_10131754;
    }
    ecx = (ecx & 0xffffff00u) | (uint8_t)eax;
    edx = 1u << (eax & 0x1fu);
    eax = (uint16_t)ebx;
L_10131748: ;
    if ((int32_t)(edi + 1u) <= (int32_t)ebp)
    {
        edi = edi + 1u;
        goto L_1013171f;
    }
    *out_edi = in_edi;
    return;
L_101316fe: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint16_t)((uint16_t)(1u << (ecx & 0x1fu))));
    edx = 1u << (ecx & 0x1fu);
    goto L_10131709;
L_10131754: ;
    t5 = (ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, 0x1036f744u + edi));
    *out_edi = edi;
    CTkEquipBase_moveCursor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t5, 0u, 0u, 0u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx);
L_10131766: ;
    *out_edi = in_edi;
    return;
}
