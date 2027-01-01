/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023fa80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHnName_OnDrawPrimitive_1023fa80.h"
#include "draw_string_101c9780.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "ShapeMng_FindShape_10120450.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "YmMenuShape_Draw_1011fb60.h"

uint32_t CIwHnName_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_esi = in_esi;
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
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    *out_ebx = 0u;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_edx = in_edx;
    t2 = CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, t1), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 1u, 1u, (*out_ebx), (*out_edi), (*out_edx), (pnx_sp0_src - 0x28u), out_edx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
    t5 = XiTextInputContext_getString(XI_CAST(unsigned char *, t4), 0u, 0u, t2, (*out_edx), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_edx);
    t6 = (*out_ecx);
    eax = t5;
    ecx = t6;
    edx = (uint32_t)(uintptr_t)(self) + 0x14u;
L_1023fabf: ;
    t7 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, edx), (uint8_t)((uint8_t)t7));
    if ((uint8_t)t7 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t7;
        edx = edx + 1u;
        goto L_1023fabf;
    }
    eax = eax + 1u;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x14u));
    t8 = xi_ld32(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t8));
    t9 = xi_ld32(pnx_sp0 + (-8)) + 4u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t9));
    *out_edx = t9;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(pnx_sp0 + (-8)))); xi_st32(pnx_sp0 + (-4), (uint32_t)(xi_ld32(pnx_sp0 + (-4)))); pnx_callee_eax = (*out_eax); (draw_string(t9, t8, (uint32_t)(uintptr_t)(self) + 0x14u, 0x80808080u, reg_ebp, (*out_ebx), (*out_edi), reg_esi, in_fswx, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) + 1u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_ebx = 0u;
    *out_edi = (uint32_t)(uintptr_t)(self) + 0x14u;
    *out_eax = t11;
    *out_edx = t10;
    t12 = CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t11, 1u, (*out_ebx), (*out_edi), (*out_edx), (pnx_sp0_src - 0x28u), out_edx);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1037d46cu));
    t14 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1037d46cu, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x80808080u));
    t15 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t15));
    t16 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t16));
    t17 = xi_divs((uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) + ((uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) >> 0x1fu) & 3u)) >> 2u), 6u);
    t18 = xi_mods((uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) + ((uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) >> 0x1fu) & 3u)) >> 2u), 6u);
    *out_edx = t18;
    { pnx_callee_eax = (*out_eax); YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t18 * 4u + xi_ld32(XI_PTR(unsigned char *, t14))))), 0u, t16, t15, 0x80808080u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, reg_ebp, (*out_ebx), (*out_edi), reg_esi, (pnx_sp0_src - 0x2cu), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t19 = (*out_edx);
    t20 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(t20));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t19;
    return t20;
}
