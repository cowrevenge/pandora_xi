/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a67c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MacroBookOptionsMenu_OnDrawPrimitive_101a67c0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "FsTinyString_drawStringSegment_101b9760.h"
#include "TextInputFiles_GetEntryPtr_101a29f0.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"
#include "YmMenuShape_Draw_1011fb60.h"

uint32_t MacroBookOptionsMenu_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_c;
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
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    t2 = xi_ld32(XI_PTR(unsigned char *, t1 + 0x1dc0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t2));
    edi = 0u;
    loc_c = t2;
L_101a67ec: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi + 1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_ebx = edi + xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu)) * 0x14u;
    *out_edi = edi;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_edx = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu)) * 5u;
    t3 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu));
    t4 = CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), edi + 1u, 1u, (*out_ebx), (*out_edi), (*out_edx), (pnx_sp0_src - 0x30u), out_edx);
    t5 = (*out_edx);
    if (edi + t3 * 0x14u != xi_ld32(pnx_sp0 + (-12)))
    {
        eax = t4;
        edx = t5;
        ebx = edi + t3 * 0x14u;
        ebp = edi + 1u;
    }
    else
    {
        eax = t4;
        ebx = edi + t3 * 0x14u;
        ebp = edi + 1u;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
        t6 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t6));
        t7 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t7));
        *out_eax = eax;
        *out_edx = t7;
        { pnx_callee_eax = (*out_eax); t8 = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u))), 0u, t7, t6, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x34u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) == 0u) goto L_101a686a;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) != edi) goto L_101a686a;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x4bu));
    t10 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6)) + 2u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t10));
    t11 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) + 8u;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t11));
    *out_edx = t11;
    { xi_st32(pnx_sp0 + (-44), (uint32_t)(t11)); xi_st32(pnx_sp0 + (-40), (uint32_t)(t10)); xi_st32(pnx_sp0 + (-36), (uint32_t)(0x4bu)); xi_st32(pnx_sp0 + (-32), (uint32_t)(1u)); pnx_callee_eax = t10; t12 = XiTextInputContext_getDisplayStringLen(0u, XI_CAST(unsigned char *, ecx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, &pnx_callee_esi); }
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t12));
    *out_edx = t13;
    { xi_st32(pnx_sp0 + (-48), (uint32_t)(t12)); pnx_callee_eax = t12; t14 = XiTextInputContext_getDisplayString(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u))), (*out_esi), (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, &pnx_callee_esi); }
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t14));
    *out_edx = t15;
    t16 = pnx_gcall_at((pnx_sp0_src - 0x1cu), 0x101c60e0u, 0x2u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)), 0u, 6u, t14, xi_ld32(pnx_sp0 + (-48)), xi_ld32(pnx_sp0 + (-44)), xi_ld32(pnx_sp0 + (-40)), 0x4bu, 1u);
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
L_101a68a2: ;
    if ((int32_t)ebp < 20)
    {
        edi = ebp;
        goto L_101a67ec;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return eax;
L_101a686a: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t18 = (TextInputFiles_GetEntryPtr(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)), ebx, &pnx_callee_eax), pnx_callee_eax); }
    t19 = (*out_edx);
    if (t18 == 0u)
    {
        eax = t18;
        edx = t19;
    }
    else
    {
        eax = t18;
        edx = t19;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x4bu));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t20 = (TextInputFiles_GetEntryPtr(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)), ebx, &pnx_callee_eax), pnx_callee_eax); }
        t21 = (*out_edx);
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t20));
        t22 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6)) + 2u;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t22));
        t23 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) + 8u;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t23));
        *out_eax = t22;
        *out_edx = t21;
        t24 = FsTinyString_drawStringSegment(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u))), 0x80808080u, 0x4bu, t23, t22, t20, (*out_ebx), (*out_edx), in_fswx, (pnx_sp0_src - 0x34u));
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
    }
    goto L_101a68a2;
    return 0u;
}
