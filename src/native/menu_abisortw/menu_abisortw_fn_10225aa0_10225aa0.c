/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10225aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_abisortw_fn_10225aa0_10225aa0.h"
#include "menu_abisortw_fn_10225370_10225370.h"
#include "menu_abisortw_fn_102258b0_102258b0.h"

uint32_t menu_abisortw_fn_10225aa0(struct menu_abisortw *self, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    menu_abisortw_fn_10225370(t1, (*out_edx), out_edx);
    t2 = (*out_ecx);
    if ((int32_t)t1 < 0) goto L_10225af5;
    ecx = t2;
    edi = t1;
    if ((int32_t)edi >= (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u))) goto L_10225af5;
    if (edi * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) == 0u) goto L_10225af5;
    eax = edi * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    t3 = xi_ld32(XI_PTR(unsigned char *, eax));
    t4 = (XI_GLOBAL(uint8_t, 0x1066716eu));
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
    XI_GLOBAL(uint8_t, 0x1066716eu) = (uint8_t)((uint8_t)(t4 + 1u));
    t6 = xi_ld16(XI_PTR(unsigned char *, t3 * 0x20u + t5 + 4u));
    xi_st16(XI_PTR(unsigned char *, 0x10666eacu + (uint8_t)(t4 + 1u) * 2u), (uint16_t)((uint16_t)t6));
    *out_edx = (uint8_t)(t4 + 1u);
    { pnx_callee_eax = (t3 << 5u & 0xffff0000u) | t6; *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)); *out_edx = (uint8_t)(t4 + 1u); reg_eax = (menu_abisortw_fn_102258b0((pnx_sp0_src - 0x0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    return reg_eax;
L_10225af5: ;
    return reg_eax;
}
