/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024b9b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_init_globals_inner_step_c_step_forward_indirect_a_1024b9b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "LobbyThread_forward_indirect_a_102469b0.h"
#include "YmSoundElem_init_globals_inner_step_c_step_forward_indirect_a_inner_step_10246970.h"
#include "operator_delete_10311bf0.h"

uint32_t YmSoundElem_init_globals_inner_step_c_step_forward_indirect_a(unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(self + (0), (uint32_t)(1u));
    xi_st32(self + (8), (uint32_t)(0u));
    XI_GLOBAL(uint32_t, 0x1066910cu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x106690c0u) = (uint32_t)(0u);
;
    xi_st32(self + (4), (uint32_t)(0u));
    XI_GLOBAL(uint32_t, 0x106690b4u) = (uint32_t)(0u);
;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329184u))))((uint32_t)(uintptr_t)(self), 0x106690ccu);
    t1 = in_ecx;
    t2 = machine_edx;
    XI_GLOBAL(uint32_t, 0x106690ecu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x106690e4u) = (uint32_t)(0xffffffffu);
;
    XI_GLOBAL(uint32_t, 0x106690f8u) = (uint32_t)(0u);
;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t3 = Allocator_Generic(0x1314u, in_eax, t2, &pnx_callee_edx);
    t4 = in_ecx;
    t5 = machine_edx;
    if (t3 == 0u)
    {
        ecx = t4;
        edx = t5;
        XI_GLOBAL(uint32_t, 0x106690c8u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t3;
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x14u));
        edx = eax + 0x8cu;
        esi = 0x14u;
        edi = eax + 4u;
L_1024ba21: ;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
        t6 = (YmSoundElem_init_globals_inner_step_c_step_forward_indirect_a_inner_step(XI_CAST(uint32_t *, edx)), 0u);
        t7 = in_ecx;
        t8 = machine_edx;
        if (esi != 1u)
        {
            eax = t6;
            edx = t8 + 0xf4u;
            esi = esi - 1u;
            goto L_1024ba21;
        }
        ecx = t7;
        edx = t8 + 0xf4u;
        XI_GLOBAL(uint32_t, 0x106690c8u) = (uint32_t)(edi);
;
    }
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t9 = Allocator_Generic(0x544u, in_eax, edx, &pnx_callee_edx);
    t10 = in_ecx;
    t11 = machine_edx;
    if (t9 == 0u)
    {
        ecx = t10;
        edx = t11;
        XI_GLOBAL(uint32_t, 0x106690b8u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t9;
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(3u));
        edx = eax + 0x5cu;
        esi = 3u;
        edi = eax + 4u;
L_1024ba61: ;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
        t12 = (YmSoundElem_init_globals_inner_step_c_step_forward_indirect_a_inner_step(XI_CAST(uint32_t *, edx)), 0u);
        t13 = in_ecx;
        t14 = machine_edx;
        if (esi != 1u)
        {
            eax = t12;
            edx = t14 + 0x1c0u;
            esi = esi - 1u;
            goto L_1024ba61;
        }
        ecx = t13;
        edx = t14 + 0x1c0u;
        XI_GLOBAL(uint32_t, 0x106690b8u) = (uint32_t)(edi);
;
    }
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t15 = Allocator_Generic(0x2000u, in_eax, edx, &pnx_callee_edx);
    t16 = in_ecx;
    t17 = machine_edx;
    XI_GLOBAL(uint32_t, 0x106690e8u) = (uint32_t)(t15);
;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t18 = Allocator_Generic(0x1000u, in_eax, t17, &pnx_callee_edx);
    t19 = in_ecx;
    t20 = machine_edx;
    XI_GLOBAL(uint32_t, 0x106690bcu) = (uint32_t)(t18);
;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t21 = Allocator_Generic(0x108u, in_eax, t20, &pnx_callee_edx);
    t22 = in_ecx;
    t23 = machine_edx;
    XI_GLOBAL(uint32_t, 0x106690fcu) = (uint32_t)(t21);
;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    t24 = Allocator_Generic(0x1080u, in_eax, t23, &pnx_callee_edx);
    t25 = in_ecx;
    t26 = machine_edx;
    XI_GLOBAL(uint32_t, 0x10669100u) = (uint32_t)(t24);
;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
    t27 = Allocator_Generic(0x1080u, in_eax, t26, &pnx_callee_edx);
    t28 = in_ecx;
    t29 = machine_edx;
    XI_GLOBAL(uint32_t, 0x10669108u) = (uint32_t)(t27);
;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
    t30 = Allocator_Generic(0x10u, in_eax, t29, &pnx_callee_edx);
    t31 = in_ecx;
    t32 = machine_edx;
    t33 = (XI_GLOBAL(uint32_t, 0x106690c8u));
    XI_GLOBAL(uint32_t, 0x10669104u) = (uint32_t)(t30);
;
    if (t33 == 0u)
    {
        ecx = t31;
        goto L_1024bbd3;
    }
    eax = t30;
    ecx = t31;
    edx = t32;
    edi = t33;
    if ((XI_GLOBAL(uint32_t, 0x106690b8u)) == 0u) goto L_1024bbd3;
    if ((XI_GLOBAL(uint32_t, 0x106690e8u)) == 0u) goto L_1024bbd3;
    if ((XI_GLOBAL(uint32_t, 0x106690bcu)) == 0u) goto L_1024bbd3;
    if ((XI_GLOBAL(uint32_t, 0x106690fcu)) == 0u) goto L_1024bbd3;
    if ((XI_GLOBAL(uint32_t, 0x10669100u)) == 0u) goto L_1024bbd3;
    if ((XI_GLOBAL(uint32_t, 0x10669108u)) == 0u) goto L_1024bbd3;
    if (eax == 0u) goto L_1024bbd3;
    eax = 0u;
    ecx = 0x4c4u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edi = (XI_GLOBAL(uint32_t, 0x106690b8u));
    ecx = 0x150u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106690b8u))) + (148), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106690b8u))) + (596), (uint32_t)(0xffffffffu));
    edi = (XI_GLOBAL(uint32_t, 0x106690e8u));
    eax = 0u;
    ecx = 0x800u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t34 = (XI_GLOBAL(uint32_t, 0x106690e8u));
    t35 = (XI_GLOBAL(uint32_t, 0x106690bcu));
    XI_GLOBAL(uint32_t, 0x106690c4u) = (uint32_t)(t34);
;
    XI_GLOBAL(uint32_t, 0x106690f0u) = (uint32_t)(t34);
;
    edi = t35;
    eax = 0u;
    ecx = 0x400u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edi = (XI_GLOBAL(uint32_t, 0x106690fcu));
    ecx = 0x42u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edi = (XI_GLOBAL(uint32_t, 0x10669108u));
    ecx = 0x420u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edi = (XI_GLOBAL(uint32_t, 0x10669100u));
    ecx = 0x420u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t36 = (XI_GLOBAL(uint32_t, 0x10669104u));
    xi_st32(XI_PTR(unsigned char *, t36) + (0), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, t36) + (4), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, t36) + (8), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, t36) + (12), (uint32_t)(0xffffffffu));
    return (uint32_t)(uintptr_t)(self);
L_1024bbd3: ;
    xi_st32(self + (0), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x106690c8u)) != 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x106690c8u));
        if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (-4)) - 1u) < 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edx) + (-4)) - 1u;
            ecx = edx + xi_ld32(XI_PTR(unsigned char *, edx) + (-4)) * 0xf4u;
            ebx = edx - 4u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edx) + (-4)) - 1u;
            ecx = edx + xi_ld32(XI_PTR(unsigned char *, edx) + (-4)) * 0xf4u;
            ebx = edx - 4u;
            esi = ecx + 0x88u;
            edi = eax + 1u;
L_1024bbfd: ;
            *out_eax = eax;
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-20)));
            t37 = (LobbyThread_forward_indirect_a(XI_CAST(uint32_t *, esi - 0xf4u), eax, esi - 0xf4u, edx), 0u);
            t38 = in_ecx;
            t39 = machine_edx;
            if (edi != 1u)
            {
                eax = t37;
                edx = t39;
                esi = esi - 0xf4u;
                edi = edi - 1u;
                goto L_1024bbfd;
            }
            eax = t37;
            ecx = t38;
            edx = t39;
        }
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        operator_delete(ebx, in_eax);
        t40 = in_ecx;
        XI_GLOBAL(uint32_t, 0x106690c8u) = (uint32_t)(0u);
;
        ecx = t40;
    }
    if ((XI_GLOBAL(uint32_t, 0x106690b8u)) == 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x106690b8u));
    }
    else
    {
        edx = (XI_GLOBAL(uint32_t, 0x106690b8u));
        if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (-4)) - 1u) < 0)
        {
            eax = edx + xi_ld32(XI_PTR(unsigned char *, edx) + (-4)) * 0x1c0u;
            ecx = xi_ld32(XI_PTR(unsigned char *, edx) + (-4)) - 1u;
            ebx = edx - 4u;
        }
        else
        {
            eax = edx + xi_ld32(XI_PTR(unsigned char *, edx) + (-4)) * 0x1c0u;
            ecx = xi_ld32(XI_PTR(unsigned char *, edx) + (-4)) - 1u;
            ebx = edx - 4u;
            esi = eax + 0x58u;
            edi = ecx + 1u;
L_1024bc47: ;
            *out_eax = eax;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            t41 = (LobbyThread_forward_indirect_a(XI_CAST(uint32_t *, esi - 0x1c0u), eax, esi - 0x1c0u, edx), 0u);
            t42 = in_ecx;
            t43 = machine_edx;
            if (edi != 1u)
            {
                eax = t41;
                edx = t43;
                esi = esi - 0x1c0u;
                edi = edi - 1u;
                goto L_1024bc47;
            }
            eax = t41;
            ecx = t42;
            edx = t43;
        }
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        operator_delete(ebx, in_eax);
        t44 = in_ecx;
        t45 = machine_edx;
        XI_GLOBAL(uint32_t, 0x106690b8u) = (uint32_t)(0u);
;
        ecx = t44;
        edx = t45;
    }
    if ((XI_GLOBAL(uint32_t, 0x106690e8u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106690e8u));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        operator_delete(eax, in_eax);
        t46 = in_ecx;
        t47 = machine_edx;
        XI_GLOBAL(uint32_t, 0x106690e8u) = (uint32_t)(0u);
;
        ecx = t46;
        edx = t47;
    }
    if ((XI_GLOBAL(uint32_t, 0x106690bcu)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106690bcu));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        operator_delete(eax, in_eax);
        t48 = in_ecx;
        t49 = machine_edx;
        XI_GLOBAL(uint32_t, 0x106690bcu) = (uint32_t)(0u);
;
        ecx = t48;
        edx = t49;
    }
    if ((XI_GLOBAL(uint32_t, 0x106690fcu)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106690fcu));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        operator_delete(eax, in_eax);
        t50 = in_ecx;
        t51 = machine_edx;
        XI_GLOBAL(uint32_t, 0x106690fcu) = (uint32_t)(0u);
;
        ecx = t50;
        edx = t51;
    }
    if ((XI_GLOBAL(uint32_t, 0x10669108u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10669108u));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        operator_delete(eax, in_eax);
        t52 = in_ecx;
        t53 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10669108u) = (uint32_t)(0u);
;
        ecx = t52;
        edx = t53;
    }
    if ((XI_GLOBAL(uint32_t, 0x10669100u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10669100u));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        operator_delete(eax, in_eax);
        t54 = in_ecx;
        t55 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10669100u) = (uint32_t)(0u);
;
        ecx = t54;
        edx = t55;
    }
    if ((XI_GLOBAL(uint32_t, 0x10669104u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10669104u));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        operator_delete(eax, in_eax);
        XI_GLOBAL(uint32_t, 0x10669104u) = (uint32_t)(0u);
;
    }
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
