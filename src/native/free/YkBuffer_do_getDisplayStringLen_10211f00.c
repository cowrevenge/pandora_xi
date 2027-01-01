/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10211f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkBuffer_do_getDisplayStringLen_10211f00.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"
#include "YkBuffer_wraps_mojishadow_do_next_char_to_sq_102173e0.h"
#include "menu_do_Draw_102167d0.h"
#include "menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step_10216c20.h"

void YkBuffer_do_getDisplayStringLen(unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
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

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t2 = pnx_gcall_at((pnx_sp0_src - 0x18u), xi_ld32(XI_PTR(unsigned char *, t1 + 8u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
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
        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self) + 0x10u; t6 = (YkBuffer_wraps_mojishadow_do_next_char_to_sq(eax, arg1, t5, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
    }
    t9 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint16_t)(0x10u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2eu), (uint16_t)((uint16_t)t9));
    t10 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u));
    arg_0x8 = (arg_0x8 & ~(0xffu << 0)) | ((uint32_t)(uint8_t)(0u) << 0);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint16_t)((uint16_t)(t10 + 0x10u)));
    t11 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2au), (uint16_t)((uint16_t)((uint16_t)t9 + t11)));
    t12 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint16_t)((uint16_t)t12));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u), (uint16_t)(0xeu));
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
        arg_0x8 = (arg_0x8 & ~(0xffu << 0)) | ((uint32_t)(uint8_t)(1u) << 0);
    }
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
    t13 = arg_0x8;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t13));
    t14 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t14));
    t15 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2au));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t15));
    t16 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t16));
    t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    *out_edx = t16;
    { xi_st32(pnx_sp0 + (-48), (uint32_t)(t16)); xi_st32(pnx_sp0 + (-44), (uint32_t)(t15)); xi_st32(pnx_sp0 + (-40), (uint32_t)(t14)); xi_st32(pnx_sp0 + (-36), (uint32_t)(t13)); pnx_callee_eax = t14; t18 = XiTextInputContext_getDisplayStringLen(0u, XI_CAST(unsigned char *, t17), (*out_esi), (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, &pnx_callee_esi); }
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t18));
    *out_edx = t19;
    { xi_st32(pnx_sp0 + (-52), (uint32_t)(t18)); pnx_callee_eax = t18; t20 = XiTextInputContext_getDisplayString(0u, XI_CAST(unsigned char *, t17), (*out_esi), (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, &pnx_callee_esi); }
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t20));
    *out_edx = t21;
    t22 = pnx_gcall_at((pnx_sp0_src - 0x20u), 0x101c60e0u, 0x2u, 0u, t17, 0u, 6u, t20, xi_ld32(pnx_sp0 + (-52)), xi_ld32(pnx_sp0 + (-48)), xi_ld32(pnx_sp0 + (-44)), xi_ld32(pnx_sp0 + (-40)), xi_ld32(pnx_sp0 + (-36)));
    t23 = (*out_edx);
    { pnx_callee_eax = (*out_eax); pnx_callee_ebx = reg_ebx; t24 = (menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), &pnx_callee_eax, &pnx_callee_ebx), pnx_callee_eax); }
    t25 = (*out_ecx);
    t26 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
    t27 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2au));
    xi_st16(pnx_sp0 + (-16), (uint16_t)((uint16_t)(t26 - 0x10u)));
    t28 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u));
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
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
        t29 = (XI_GLOBAL(uint32_t, 0x10664530u));
        { pnx_callee_eax = (*out_eax); t30 = menu_do_Draw(0u, XI_CAST(unsigned char *, t29), 0u, 1u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x2cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t31 = (*out_ecx);
        eax = t30;
        ecx = t31;
    }
    if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u)) & 2u) == 0u) goto L_10212022;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t32 = menu_do_Draw(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664530u))), 1u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x2cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au)) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u)))));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    return;
L_10212022: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au)) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u)))));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    return;
}
