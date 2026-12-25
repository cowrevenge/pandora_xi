/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024b9b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_init_globals_inner_step_c_step_forward_indirect_a_1024b9b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "LobbyThread_forward_indirect_a_102469b0.h"
#include "YmSoundElem_init_globals_inner_step_c_step_forward_indirect_a_inner_step_10246970.h"
#include "operator_delete_10311bf0.h"

uint32_t YmSoundElem_init_globals_inner_step_c_step_forward_indirect_a(unsigned char *self, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329184u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x106690ccu));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x106690ecu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x106690e4u) = (uint32_t)(0xffffffffu);
;
    XI_GLOBAL(uint32_t, 0x106690f8u) = (uint32_t)(0u);
;
    pnx_esp = pnx_sp0_src - 0x14u;
    t3 = Allocator_Generic(0x1314u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0xcu;
        t6 = (YmSoundElem_init_globals_inner_step_c_step_forward_indirect_a_inner_step(XI_CAST(uint32_t *, edx)), 0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x14u;
    t9 = Allocator_Generic(0x544u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0xcu;
        t12 = (YmSoundElem_init_globals_inner_step_c_step_forward_indirect_a_inner_step(XI_CAST(uint32_t *, edx)), 0u);
        t13 = (*out_ecx);
        t14 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x14u;
    t15 = Allocator_Generic(0x2000u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x106690e8u) = (uint32_t)(t15);
;
    pnx_esp = pnx_sp0_src - 0xcu;
    t18 = Allocator_Generic(0x1000u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x106690bcu) = (uint32_t)(t18);
;
    pnx_esp = pnx_sp0_src - 0x10u;
    t21 = Allocator_Generic(0x108u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x106690fcu) = (uint32_t)(t21);
;
    pnx_esp = pnx_sp0_src - 0x14u;
    t24 = Allocator_Generic(0x1080u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10669100u) = (uint32_t)(t24);
;
    pnx_esp = pnx_sp0_src - 0x18u;
    t27 = Allocator_Generic(0x1080u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10669108u) = (uint32_t)(t27);
;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t30 = Allocator_Generic(0x10u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t31 = (*out_ecx);
    t32 = (*out_edx);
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
            pnx_esp = pnx_sp0_src - 0x20u;
            t37 = (LobbyThread_forward_indirect_a(XI_CAST(uint32_t *, esi - 0xf4u), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t38 = (*out_ecx);
            t39 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x14u;
        *out_eax = operator_delete(ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t40 = (*out_ecx);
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
            pnx_esp = pnx_sp0_src - 0x14u;
            t41 = (LobbyThread_forward_indirect_a(XI_CAST(uint32_t *, esi - 0x1c0u), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t42 = (*out_ecx);
            t43 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x14u;
        *out_eax = operator_delete(ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t44 = (*out_ecx);
        t45 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106690b8u) = (uint32_t)(0u);
;
        ecx = t44;
        edx = t45;
    }
    if ((XI_GLOBAL(uint32_t, 0x106690e8u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106690e8u));
        pnx_esp = pnx_sp0_src - 0x14u;
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t46 = (*out_ecx);
        t47 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106690e8u) = (uint32_t)(0u);
;
        ecx = t46;
        edx = t47;
    }
    if ((XI_GLOBAL(uint32_t, 0x106690bcu)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106690bcu));
        pnx_esp = pnx_sp0_src - 0x14u;
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t48 = (*out_ecx);
        t49 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106690bcu) = (uint32_t)(0u);
;
        ecx = t48;
        edx = t49;
    }
    if ((XI_GLOBAL(uint32_t, 0x106690fcu)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106690fcu));
        pnx_esp = pnx_sp0_src - 0x14u;
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t50 = (*out_ecx);
        t51 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106690fcu) = (uint32_t)(0u);
;
        ecx = t50;
        edx = t51;
    }
    if ((XI_GLOBAL(uint32_t, 0x10669108u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10669108u));
        pnx_esp = pnx_sp0_src - 0x14u;
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t52 = (*out_ecx);
        t53 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10669108u) = (uint32_t)(0u);
;
        ecx = t52;
        edx = t53;
    }
    if ((XI_GLOBAL(uint32_t, 0x10669100u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10669100u));
        pnx_esp = pnx_sp0_src - 0x14u;
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t54 = (*out_ecx);
        t55 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10669100u) = (uint32_t)(0u);
;
        ecx = t54;
        edx = t55;
    }
    if ((XI_GLOBAL(uint32_t, 0x10669104u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10669104u));
        pnx_esp = pnx_sp0_src - 0x14u;
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        XI_GLOBAL(uint32_t, 0x10669104u) = (uint32_t)(0u);
;
    }
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
