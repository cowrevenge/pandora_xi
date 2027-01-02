/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a87a0 */
#define XI_TYPED
#include "EquipSetMenu_wraps_macro_set_default_name_101a87a0.h"
#include "macro_set_default_name_101a7530.h"

uintptr_t EquipSetMenu_wraps_macro_set_default_name(uintptr_t self, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_esi = 0u;
    uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t of;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (((uint8_t)arg_0x4) < 0xau)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg_0x4);
        cf = ((uint8_t)arg_0x4) < 0xau;
        of = ((((uint8_t)arg_0x4) ^ 0xau) & (((uint8_t)arg_0x4) ^ ((uint8_t)(((uint8_t)arg_0x4) - 0xau)))) >> 7u;
        ecx = ((uint32_t)self & 0xffffff00u) | 0x14u;
        {
            {
                int32_t p = ((int32_t)((int8_t)eax)) * ((int32_t)((int8_t)((uint8_t)ecx)));
                eax = (eax & 0xFFFF0000u) | (p & 0xFFFFu);
                cf = of = p != ((int32_t)((int8_t)p));
            }
        }
        arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)eax))) << 0);
        edx = in_edx;
        ebx = 0u;
        esi = 0u;
    L_101a87b9:;
        t1 = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(((uint8_t)ebx) + ((uint8_t)((uint32_t)arg_0x4))));
        t2 = (esi + (uint32_t)((struct o_1001af60_v5 *)self)->f_4) + 4u;
        *out_ebx = ebx;
        *out_edx = t1;
        ((XI_AT(-24) macro_set_default_name(t2, t1, reg_ebp, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t3 = (*out_edx);
        if (((int32_t)(esi + 0x50u)) < 1600)
        {
            edx = t3;
            ebx = ebx + 1u;
            esi = esi + 0x50u;
            goto L_101a87b9;
        }
    }
    *out_ebx = in_ebx;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EquipSetMenu_wraps_macro_set_default_name(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) EquipSetMenu_wraps_macro_set_default_name((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
