/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013ff90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuWind_OnDrawPrimitive_1013ff90.h"
#include "CTkMenuCtrlData_Blur4Draw_10119f80.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"

uint32_t CTkMenuWind_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    *out_ebx = 0u;
    *out_edx = in_edx;
    CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, t1), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0xcu, 1u, (*out_ebx), reg_edi, (*out_edx), (pnx_sp0_src - 0x24u), out_edx);
    t2 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25u)) == 0u)
    {
        edx = t2;
        eax = 2u;
    }
    else
    {
        edx = t2;
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) != 0xcu) goto L_1014002c;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, ecx + 0x5eu)) <= 0) goto L_1013ffff;
    edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx + 0x5eu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1eu));
    t3 = xi_ld32(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t3));
    t4 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t5));
    *out_eax = t5;
    *out_edx = t4;
    { pnx_callee_eax = (*out_eax); reg_ecx = ecx; t6 = (CTkMenuCtrlData_Blur4Draw(t5, t4, t3, 0x1eu, edx, reg_esi, (pnx_sp0_src - 0x28u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    t7 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t7;
    return t6;
L_1013ffff: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x80805020u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
    t8 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t8));
    t9 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t9));
    *out_eax = eax;
    *out_edx = t9;
    { pnx_callee_eax = (*out_eax); t10 = YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x18u))), 0x3f800000u, 0x80805020u, 0u, 0u, t9, t8, 0x3f800000u, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x34u), xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t11 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t11;
    return t10;
L_1014002c: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x80808080u));
    t12 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t12));
    t13 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t13));
    *out_eax = eax;
    *out_edx = t13;
    { pnx_callee_eax = (*out_eax); t14 = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x18u))), 0u, t13, t12, 0x80808080u, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x28u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t15 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t15;
    return t14;
}
