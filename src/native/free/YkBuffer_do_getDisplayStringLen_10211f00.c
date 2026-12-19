/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10211f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkBuffer_do_getDisplayStringLen_10211f00.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"
#include "YkBuffer_wraps_mojishadow_do_next_char_to_sq_102173e0.h"
#include "menu_do_Draw_102167d0.h"
#include "menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step_10216c20.h"

void YkBuffer_do_getDisplayStringLen(unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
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
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-24)));
    t2 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (8))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    else
    {
        eax = t2;
        t5 = arg_0x8;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = arg1;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t6 = (uint32_t)(uintptr_t)((YkBuffer_wraps_mojishadow_do_next_char_to_sq((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u), eax, arg1, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
    }
    t9 = xi_ld16(self + (26));
    xi_st16(self + (44), (uint16_t)(0x10u));
    xi_st16(self + (46), (uint16_t)((uint16_t)t9));
    t10 = xi_ld16(self + (16));
    arg_0x8 = (uint32_t)(0u);
    xi_st16(self + (40), (uint16_t)((uint16_t)(t10 + 0x10u)));
    t11 = xi_ld16(self + (18));
    xi_st16(self + (42), (uint16_t)((uint16_t)((uint16_t)t9 + t11)));
    t12 = xi_ld16(self + (24));
    xi_st16(self + (48), (uint16_t)((uint16_t)t12));
    xi_st16(self + (50), (uint16_t)(0xeu));
    if ((uint8_t)arg3 == 0u)
    {
        eax = ((((eax | t9) & 0xffff0000u) | t12) & 0xffffff00u) | (uint8_t)arg3;
        ecx = (ecx & 0xffff0000u) | (uint16_t)(t10 + 0x10u);
        edx = (edx & 0xffff0000u) | (uint16_t)((uint16_t)t9 + t11);
    }
    else
    {
        eax = ((((eax | t9) & 0xffff0000u) | t12) & 0xffffff00u) | (uint8_t)arg3;
        ecx = (ecx & 0xffff0000u) | (uint16_t)(t10 + 0x10u);
        edx = (edx & 0xffff0000u) | (uint16_t)((uint16_t)t9 + t11);
        arg_0x8 = (uint32_t)(1u);
    }
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
    t13 = arg_0x8;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t13));
    t14 = xi_ld16(self + (48));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t14));
    t15 = (uint32_t)(int16_t)xi_ld16(self + (42));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t15));
    t16 = (uint32_t)(int16_t)xi_ld16(self + (40));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t16));
    t17 = xi_ld32(self + (36));
    *out_edx = t16;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
    t18 = XiTextInputContext_getDisplayStringLen(0u, XI_CAST(unsigned char *, t17), in_esi, in_esi, &pnx_callee_eax, &pnx_callee_esi);
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t18));
    *out_edx = t19;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-48)));
    t20 = XiTextInputContext_getDisplayString(t17, XI_CAST(unsigned char *, t18), 0u, 0u, &pnx_callee_eax, &pnx_callee_esi);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t20));
    *out_edx = t21;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-32)));
    t22 = pnx_gcall(0x101c60e0u, 0x2u, 0u, (uint32_t)(uintptr_t)(t17), 0u, 6u, (uint32_t)(uintptr_t)(t20), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-52))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))));
    t23 = (*out_edx);
    t24 = (menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))), 0u);
    t25 = (*out_ecx);
    t26 = xi_ld16(self + (40));
    t27 = xi_ld16(self + (42));
    xi_st16(pnx_sp0 + (-16), (uint16_t)((uint16_t)(t26 - 0x10u)));
    t28 = xi_ld8(self + (54));
    xi_st16(pnx_sp0 + (-12), (uint16_t)(0xfff0u));
    xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-14), (uint16_t)((uint16_t)t27));
    if (!(t28 & 1u))
    {
        eax = (((t24 & 0xffff0000u) | (uint16_t)(t26 - 0x10u)) & 0xffffff00u) | t28;
        ecx = (t25 & 0xffff0000u) | t27;
    }
    else
    {
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
        t29 = (XI_GLOBAL(uint32_t, 0x10664530u));
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-24)));
        t30 = menu_do_Draw(0u, XI_CAST(unsigned char *, t29), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), 0u, 1u, arg1, in_edi, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t31 = (*out_ecx);
        eax = t30;
        ecx = t31;
    }
    if ((xi_ld8(self + (54)) & 2u) == 0u) goto L_10212022;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t32 = menu_do_Draw(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664530u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), 1u, 0u, arg1, in_edi, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st16(self + (26), (uint16_t)((uint16_t)(xi_ld16(self + (26)) + xi_ld16(self + (50)))));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    return;
L_10212022: ;
    xi_st16(self + (26), (uint16_t)((uint16_t)(xi_ld16(self + (26)) + xi_ld16(self + (50)))));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    return;
}
