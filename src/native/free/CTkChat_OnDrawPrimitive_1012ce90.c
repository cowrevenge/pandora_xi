/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012ce90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkChat_OnDrawPrimitive_1012ce90.h"
#include "draw_string_101c9780.h"
#include "CTkChat_OnDrawPrimitive_call_helper_helper_100a3610.h"
#include "CTkChat_OnDrawPrimitive_shared_step_100a3740.h"
#include "CTkChat_OnDrawPrimitive_shared_step_a_101cb860.h"
#include "CTkChat_OnDrawPrimitive_shared_step_c_101c8fb0.h"
#include "CTkChat_draw_chat_mode_label_100a3800.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "CTkItemData_IsLoaded_1015bd70.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "FsAcquaintanceContainer_fn_1018d9f0_1018d9f0.h"
#include "FsAcquaintanceContainer_getTellPerson_1018d950.h"

uint32_t CTkChat_OnDrawPrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        ebx = in_ebx;
        goto L_1012d1ba;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, ecx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x34u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
    t1 = xi_ld32(pnx_sp0 + (-8));
    t2 = xi_ld32(pnx_sp0 + (-6));
    { pnx_callee_eax = (*out_eax); t3 = (CTkChat_draw_chat_mode_label(1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), (pnx_sp0_src - 0x44u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t4 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        edx = t4;
        esi = t1 + 0x4fu;
        edi = t2 + 0x36u;
        if (xi_ld32(pnx_sp0 + (-24)) != 0u)
        {
            ecx = xi_ld32(pnx_sp0 + (-24));
            t6 = xi_ld32(pnx_sp0 + (-28));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t6));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(ecx + 9u));
            *out_eax = eax;
            *out_edx = t6;
            { *out_ecx = ecx + 9u; t7 = (CTkChat_OnDrawPrimitive_shared_step_c(ecx + 9u, (*out_ebx), (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t8 = (*out_ecx);
            t9 = (*out_edx);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t7));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(esi + 0x10u));
            { xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = (*out_eax); (draw_string(esi + 0x10u, edi, t7, xi_ld32(pnx_sp0 + (-48)), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
            t10 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-24)) + 6u));
            t11 = (xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-24)) + 7u)) & 0xfu) * 0xdu + 0x38u | (t10 >> 4u & 0xfu) * 0xd00u + 0x3800u | ((t10 & 0xfu) * 0xdu << 0x10u) + 0x380000u | 0x80000000u;
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t11));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0x3f000000u));
            t12 = xi_ld32(pnx_sp0 + (-6)) + 0x34u;
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t12));
            t13 = xi_ld32(pnx_sp0 + (-8)) + 0x4fu;
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t13));
            t14 = (uint8_t)xi_ld32(pnx_sp0 + (-20));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(t14));
            t15 = xi_ld32(pnx_sp0 + (-16));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t15));
            *out_eax = ((t10 & 0xfu) * 0xdu << 0x10u) + 0x380000u;
            *out_edx = t15;
            t16 = CTkChat_OnDrawPrimitive_shared_step_a(t15, t14, (*out_eax));
            t17 = (*out_edx);
            xi_st32(pnx_sp0 + (-72), (uint32_t)(t16));
            { pnx_callee_eax = (*out_eax); *out_ecx = (XI_GLOBAL(uint32_t, 0x10621808u)); (CTkItemData_IsLoaded(t16, xi_ld32(pnx_sp0 + (-68)), xi_ld32(pnx_sp0 + (-64)), 0x3f000000u, 0u, xi_ld32(pnx_sp0 + (-52)), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x4cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        }
        else
        {
            t5 = xi_ld32(pnx_sp0 + (-28));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t5));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(esi));
            { xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = (*out_eax); (draw_string(esi, edi, eax, t5, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        }
    }
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(2u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
    t18 = xi_ld32(pnx_sp0 + (-8));
    t19 = xi_ld32(pnx_sp0 + (-6));
    { pnx_callee_eax = (*out_eax); t20 = (CTkChat_draw_chat_mode_label(2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), (pnx_sp0_src - 0x44u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t21 = (*out_edx);
    if (t20 == 0u)
    {
        edx = t21;
    }
    else
    {
        eax = t20;
        edx = t21;
        esi = t18 + 0x4fu;
        edi = t19 + 0x46u;
        if (xi_ld32(pnx_sp0 + (-24)) != 0u)
        {
            ecx = xi_ld32(pnx_sp0 + (-24));
            t24 = xi_ld32(pnx_sp0 + (-28));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t24));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(ecx + 9u));
            *out_eax = eax;
            *out_edx = t24;
            { *out_ecx = ecx + 9u; t25 = (CTkChat_OnDrawPrimitive_shared_step_c(ecx + 9u, (*out_ebx), (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t26 = (*out_ecx);
            t27 = (*out_edx);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t25));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(esi + 0x10u));
            { xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = (*out_eax); (draw_string(esi + 0x10u, edi, t25, xi_ld32(pnx_sp0 + (-48)), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
            t28 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-24)) + 6u));
            t29 = (xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-24)) + 7u)) & 0xfu) * 0xdu + 0x38u | (t28 >> 4u & 0xfu) * 0xd00u + 0x3800u | ((t28 & 0xfu) * 0xdu << 0x10u) + 0x380000u | 0x80000000u;
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t29));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0x3f000000u));
            t30 = xi_ld32(pnx_sp0 + (-6)) + 0x44u;
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t30));
            t31 = xi_ld32(pnx_sp0 + (-8)) + 0x4fu;
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t31));
            t32 = (uint8_t)xi_ld32(pnx_sp0 + (-20));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(t32));
            t33 = xi_ld32(pnx_sp0 + (-16));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t33));
            *out_eax = ((t28 & 0xfu) * 0xdu << 0x10u) + 0x380000u;
            *out_edx = t33;
            t34 = CTkChat_OnDrawPrimitive_shared_step_a(t33, t32, (*out_eax));
            t35 = (*out_edx);
            xi_st32(pnx_sp0 + (-72), (uint32_t)(t34));
            *out_edx = t35;
            { pnx_callee_eax = (*out_eax); *out_ecx = (XI_GLOBAL(uint32_t, 0x10621808u)); (CTkItemData_IsLoaded(t34, xi_ld32(pnx_sp0 + (-68)), xi_ld32(pnx_sp0 + (-64)), 0x3f000000u, 0u, xi_ld32(pnx_sp0 + (-52)), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x4cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t36 = (*out_edx);
            edx = t36;
        }
        else
        {
            t22 = xi_ld32(pnx_sp0 + (-28));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t22));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(esi));
            *out_edx = edx;
            { xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = (*out_eax); (draw_string(esi, edi, eax, t22, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t23 = (*out_edx);
            edx = t23;
        }
    }
    *out_eax = xi_ld32(pnx_sp0 + (-8));
    t37 = xi_ld32(pnx_sp0 + (-8));
    t38 = xi_ld32(pnx_sp0 + (-6));
    { pnx_callee_eax = (*out_eax); *out_ecx = t38; t39 = (CTkChat_OnDrawPrimitive_call_helper_helper(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t40 = (*out_ecx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
    t41 = CTkChat_OnDrawPrimitive_shared_step(XI_CAST(unsigned char *, t40), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), (*out_edx), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx);
    t42 = (*out_edx);
    if (t41 == 0u)
    {
        ebx = xi_ld32(pnx_sp0 + (-44));
    }
    else
    {
        eax = t41;
        edx = t42;
        ebx = xi_ld32(pnx_sp0 + (-44));
        esi = t37 + 0x50u;
        edi = t38 + 0x56u;
        t43 = xi_ld32(pnx_sp0 + (-28));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t43));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
        { xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); pnx_callee_eax = (*out_eax); (draw_string(esi, edi, eax, t43, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    }
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-12)) + 0x14u)) == 0xfffffffdu)
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-12)) + 0x14u));
        edx = xi_ld32(pnx_sp0 + (-8));
        goto L_1012d1ba;
    }
    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-12)) + 0x14u));
    edx = xi_ld32(pnx_sp0 + (-8));
    esi = xi_ld32(pnx_sp0 + (-8)) + 0x64u;
    edi = xi_ld32(pnx_sp0 + (-6)) + 0x17u;
    if (eax == 0xfffffffeu) goto L_1012d190;
    if (eax == 0xffffffffu) goto L_1012d137;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    t44 = (XI_GLOBAL(uint32_t, 0x1066268cu));
    { pnx_callee_eax = (*out_eax); t45 = (FsAcquaintanceContainer_getTellPerson(t44, eax, &pnx_callee_eax), pnx_callee_eax); }
    t46 = (*out_ecx);
    t47 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t45));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
    *out_edx = t47;
    { xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); pnx_callee_eax = (*out_eax); t48 = (draw_string(esi, edi, t45, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t49 = (*out_edx);
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-32));
    *out_edx = t49;
    return t48;
L_1012d137: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t50 = (CTkInputCtrl_fn_101598b0(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1057876cu))), &pnx_callee_eax), pnx_callee_eax); }
    t51 = (*out_edx);
    if (t50 == 0u)
    {
        eax = t50;
        edx = t51;
        goto L_1012d1ba;
    }
    eax = t50;
    edx = t51;
    *out_eax = eax;
    *out_edx = edx;
    t52 = (XI_GLOBAL(uint32_t, 0x1057876cu));
    { pnx_callee_eax = (*out_eax); t53 = (CTkInputCtrl_fn_101598b0(XI_CAST(uint32_t *, t52), &pnx_callee_eax), pnx_callee_eax); }
    t54 = (*out_ecx);
    t55 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, t53 + 0x210u)) == 0u)
    {
        eax = t53;
        ecx = t54;
        edx = t55;
        goto L_1012d176;
    }
    eax = t53;
    ecx = t54;
    edx = t55;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80909040u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax + 0x214u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
    *out_eax = eax + 0x214u;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); pnx_callee_eax = (*out_eax); t56 = (draw_string(esi, edi, eax + 0x214u, 0x80909040u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t57 = (*out_edx);
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-32));
    *out_edx = t57;
    return t56;
L_1012d176: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80909040u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax + 0x7cu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
    *out_eax = eax + 0x7cu;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); pnx_callee_eax = (*out_eax); t58 = (draw_string(esi, edi, eax + 0x7cu, 0x80909040u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t59 = (*out_edx);
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-32));
    *out_edx = t59;
    return t58;
L_1012d190: ;
    *out_eax = eax;
    *out_edx = edx;
    t60 = (FsAcquaintanceContainer_fn_1018d9f0((XI_GLOBAL(uint32_t, 0x1066268cu)), &pnx_callee_eax), pnx_callee_eax);
    t61 = (*out_edx);
    if (t60 == 0u)
    {
        eax = t60;
        edx = t61;
    }
    else
    {
        eax = t60;
        edx = t61;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80509050u));
        *out_eax = eax;
        *out_edx = edx;
        t62 = (XI_GLOBAL(uint32_t, 0x1066268cu));
        t63 = (FsAcquaintanceContainer_fn_1018d9f0(t62, &pnx_callee_eax), pnx_callee_eax);
        t64 = (*out_ecx);
        t65 = (*out_edx);
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t63));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
        *out_edx = t65;
        { xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); pnx_callee_eax = (*out_eax); t66 = (draw_string(esi, edi, t63, 0x80509050u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t67 = (*out_edx);
        eax = t66;
        edx = t67;
    }
L_1012d1ba: ;
    *out_ebx = ebx;
    *out_edx = edx;
    return eax;
}
