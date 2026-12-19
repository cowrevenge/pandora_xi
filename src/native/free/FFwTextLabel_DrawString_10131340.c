/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10131340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFwTextLabel_DrawString_10131340.h"
#include "FFwTextLabel_ctor_10130fd0.h"
#include "FFwTextLabel_draw_temp_101310a0.h"
#include "FFwTextLabel_set_base_vtable_10130fc0.h"

void FFwTextLabel_DrawString(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if (xi_ld32(self + (16)) == 0u)
    {
        eax = xi_ld32(self + (16));
        goto L_101313f4;
    }
    eax = xi_ld32(self + (16));
    zf = xi_ld32(self + (16)) == 0u;
    sf = (int32_t)xi_ld32(self + (16)) < 0;
    if (zf || sf) goto L_10131435;
    if ((int32_t)eax > 2) goto L_10131435;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-16)));
    (FFwTextLabel_ctor((uint32_t)(uintptr_t)(pnx_sp0 + (-4)), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_edx);
    if (xi_ld32(self + (20)) != 0u)
    {
        edx = t1;
        edi = xi_ld32(self + (20));
    }
    else
    {
        edx = t1;
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t2 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(arg1));
    if (xi_ld32(self + (16)) != 2u)
    {
        eax = t3;
        ecx = xi_ld32(self + (16));
        edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        goto L_101313b5;
    }
    eax = t3;
    edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    t4 = (arg2 & 0xffff0000u) | xi_ld16(self + (6));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t4));
    t5 = ((t4 & 0xffff0000u) | (uint16_t)(xi_ld16(self + (12)) + xi_ld16(self + (4)))) - eax;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t5));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t6 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (4))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2));
    t7 = (*out_edx);
    (FFwTextLabel_set_base_vtable(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)))), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    return;
L_101313b5: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    t8 = (arg1 & 0xffff0000u) | xi_ld16(self + (6));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t8));
    t9 = (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(self + (4)) + (uint32_t)(int16_t)(xi_ld16(self + (12)) + xi_ld16(self + (4))) - (uint16_t)eax) >> 1u);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t9));
    *out_eax = (uint32_t)(int16_t)xi_ld16(self + (4));
    *out_edx = edx;
    t10 = xi_ld16(self + (4));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t11 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (4))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2));
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
    (FFwTextLabel_set_base_vtable(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)))), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    return;
L_101313f4: ;
    if (xi_ld32(self + (20)) == 0u) goto L_10131419;
    ecx = xi_ld32(self + (20));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    t13 = (arg1 & 0xffff0000u) | xi_ld16(self + (6));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t13));
    t14 = (t13 & 0xffff0000u) | xi_ld16(self + (4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2));
    return;
L_10131419: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    t15 = (eax & 0xffff0000u) | xi_ld16(self + (6));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t15));
    t16 = (arg2 & 0xffff0000u) | xi_ld16(self + (4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (FFwTextLabel_draw_temp(XI_CAST(unsigned char *, t16), t16, t15, arg1, arg2, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
L_10131435: ;
    return;
}
