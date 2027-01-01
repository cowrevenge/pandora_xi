/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10135c40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFwFontSubA_OnKeyDown_step_moveCursor_10135c40.h"
#include "CTkEquipBase_moveCursor_10131810.h"
#include "CTkEquip_do_moveCursor_10131840.h"
#include "equip_slot_index_from_id_10131680.h"

void FFwFontSubA_OnKeyDown_step_moveCursor(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) != 2u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        goto L_10135c5f;
    }
    { pnx_callee_eax = (*out_eax); CTkEquip_do_moveCursor(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, &reg_edx); }
    return;
L_10135c5f: ;
    if (eax != 1u) goto L_10135d5d;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) != 0u) goto L_10135c84;
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    { pnx_callee_eax = (*out_eax); CTkEquip_do_moveCursor(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, &reg_edx); }
    return;
L_10135c84: ;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x58u)) < 0)
    {
        ebx = 0u;
        esi = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x58u));
    }
    else
    {
        eax = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
        esi = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x58u));
        eax = (uint32_t)(int16_t)eax;
        ebx = 0u;
L_10135c98: ;
        if (xi_ld8(XI_PTR(unsigned char *, 0x1036f744u + ebx)) == eax) goto L_10135ca9;
        if ((int32_t)(ebx + 1u) <= (int32_t)esi)
        {
            ebx = ebx + 1u;
            goto L_10135c98;
        }
        ebx = ebx + 1u;
    }
L_10135ca9: ;
    if ((uint16_t)arg1 != 4u) goto L_10135cfb;
    if ((int32_t)(ebx + esi - 1u) <= (int32_t)ebx) goto L_10135d5d;
    edi = ebx + esi - 1u;
L_10135cbf: ;
    t1 = xi_divs(edi, esi);
    t2 = xi_mods(edi, esi);
    t3 = (t1 & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, 0x1036f744u + t2));
    *out_eax = t3;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    t4 = equip_slot_index_from_id(t3, &reg_edx);
    t5 = (*out_ecx);
    if ((int16_t)t4 < 0) goto L_10135cef;
    eax = t4;
    ecx = t5;
    pf = PARITY((uint8_t)t4);
    zf = (uint16_t)t4 == 0u;
    sf = (int16_t)t4 < 0;
    if ((xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) & 1u << (eax & 0x1fu)) != 0u) goto L_10135d46;
L_10135cef: ;
    if ((int32_t)(edi - 1u) > (int32_t)ebx)
    {
        edi = edi - 1u;
        goto L_10135cbf;
    }
    return;
L_10135cfb: ;
    if ((uint16_t)arg1 != 3u) goto L_10135d5d;
    if ((int32_t)(ebx + 1u) >= (int32_t)(ebx + esi)) goto L_10135d5d;
    ecx = (uint32_t)(uintptr_t)(self);
    edi = ebx + 1u;
    ebx = ebx + esi;
L_10135d0a: ;
    t6 = xi_divs(edi, esi);
    t7 = xi_mods(edi, esi);
    t8 = (ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, 0x1036f744u + t7));
    *out_eax = t6;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    t9 = equip_slot_index_from_id(t8, &reg_edx);
    t10 = (*out_ecx);
    if ((int16_t)t9 < 0)
    {
        ecx = t10;
        goto L_10135d3a;
    }
    eax = t9;
    ecx = t10;
    pf = PARITY((uint8_t)t9);
    zf = (uint16_t)t9 == 0u;
    sf = (int16_t)t9 < 0;
    if ((xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) & 1u << (eax & 0x1fu)) != 0u) goto L_10135d46;
    ecx = (ecx & 0xffffff00u) | (uint8_t)eax;
L_10135d3a: ;
    if ((int32_t)(edi + 1u) < (int32_t)ebx)
    {
        edi = edi + 1u;
        goto L_10135d0a;
    }
    return;
L_10135d46: ;
    t11 = xi_divs(edi, esi);
    t12 = xi_mods(edi, esi);
    t13 = (t11 & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, 0x1036f744u + t12));
    CTkEquipBase_moveCursor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t13, 1u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, &reg_edx);
L_10135d5d: ;
    return;
}
