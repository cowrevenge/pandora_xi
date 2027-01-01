/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102157c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset_102157c0.h"
#include "CTkHelp_SetHelpString_wrapper_shared_step_10216a50.h"
#include "KaHelpMes_ClearHelpMes_wrapper_102169c0.h"
#include "XiTextInputContext_do_quest_number_format_reset_shared_step_10212120.h"
#include "quest_number_format_reset_10212100.h"

void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x102157d0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102157d0;
    case 0x102157dau: self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102157da;
    case 0x102157ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-4300)); in_esi = xi_ld32(pnx_sp0 + (-4296)); in_ebp = xi_ld32(pnx_sp0 + (-4292)); in_ebx = xi_ld32(pnx_sp0 + (-4288)); *out_ebp = xi_ld32(pnx_sp0 + (-4292)); *out_ebx = xi_ld32(pnx_sp0 + (-4288)); *out_edi = xi_ld32(pnx_sp0 + (-4300)); *out_esi = xi_ld32(pnx_sp0 + (-4296)); goto E_102157ec;
    case 0x102157f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-4300)); in_esi = xi_ld32(pnx_sp0 + (-4296)); in_ebp = xi_ld32(pnx_sp0 + (-4292)); in_ebx = xi_ld32(pnx_sp0 + (-4288)); *out_ebp = xi_ld32(pnx_sp0 + (-4292)); *out_ebx = xi_ld32(pnx_sp0 + (-4288)); *out_edi = xi_ld32(pnx_sp0 + (-4300)); *out_esi = xi_ld32(pnx_sp0 + (-4296)); goto E_102157f2;
    case 0x102157f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-4300)); in_esi = xi_ld32(pnx_sp0 + (-4296)); in_ebp = xi_ld32(pnx_sp0 + (-4292)); in_ebx = xi_ld32(pnx_sp0 + (-4288)); *out_ebp = xi_ld32(pnx_sp0 + (-4292)); *out_ebx = xi_ld32(pnx_sp0 + (-4288)); *out_edi = xi_ld32(pnx_sp0 + (-4300)); *out_esi = xi_ld32(pnx_sp0 + (-4296)); goto E_102157f7;
    case 0x102157fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-4300)); in_esi = xi_ld32(pnx_sp0 + (-4296)); in_ebp = xi_ld32(pnx_sp0 + (-4292)); in_ebx = xi_ld32(pnx_sp0 + (-4288)); *out_ebp = xi_ld32(pnx_sp0 + (-4292)); *out_ebx = xi_ld32(pnx_sp0 + (-4288)); *out_edi = xi_ld32(pnx_sp0 + (-4300)); *out_esi = xi_ld32(pnx_sp0 + (-4296)); goto E_102157fd;
    case 0x10215856u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10215856;
    case 0x1021585au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021585a;
    case 0x10215864u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10215864;
    case 0x1021587au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021587a;
    case 0x102158a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102158a3;
    case 0x102158a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102158a7;
    case 0x102158b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102158b1;
    case 0x102158c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102158c7;
    case 0x102158f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102158f0;
    case 0x102158f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102158f4;
    case 0x102158feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102158fe;
    case 0x10215914u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10215914;
    case 0x1021593du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021593d;
    case 0x10215941u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10215941;
    case 0x1021594bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021594b;
    case 0x10215961u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10215961;
    case 0x102159bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102159ba;
    case 0x102159beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102159be;
    case 0x102159c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102159c8;
    case 0x102159deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102159de;
    case 0x102159feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102159fe;
    case 0x10215a03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10215a03;
    default: break;
    }

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x154u), (uint32_t)(0u));
    E_102157d0: ;
    E_102157da: ;
    xi_st32(pnx_sp0 + (-4288), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-4292), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-4296), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-4300), (uint32_t)(in_edi));
    eax = 0x10bcu;
    edx = (uint32_t)(uintptr_t)(self) + 0x10u;
    ebp = 0x1fu;
L_102157ec: ;
    E_102157ec: ;
    if (xi_ld32(XI_PTR(unsigned char *, edx)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edx));
    E_102157f2: ;
        *out_edx = edx;
        t1 = quest_number_format_reset(XI_CAST(uint32_t *, ecx));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    E_102157f7: ;
    if (ebp != 1u)
    {
        edx = edx + 4u;
        ebp = ebp - 1u;
        goto L_102157ec;
    }
    edx = edx + 4u;
    E_102157fd: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x154u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150u), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17au), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-4304), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-4284), (uint32_t)(0x1033bcf0u));
    xi_st32(pnx_sp0 + (-4276), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4268), (uint32_t)(0u));
    t3 = (XI_GLOBAL(uint32_t, 0x10664530u));
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u));
    xi_st16(pnx_sp0 + (-4264), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4262), (uint16_t)(0u));
    xi_st8(pnx_sp0 + (-4260), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-4004), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(0u));
    *out_eax = eax;
    *out_ecx = t3;
    t5 = CTkHelp_SetHelpString_wrapper_shared_step(XI_CAST(unsigned char *, (*out_ecx)), 9u, (*out_edx), (pnx_sp0_src - 0x10d4u), out_ecx, out_edx);
    t6 = (*out_ecx);
    eax = t5;
    ecx = t6;
    edi = t4;
    E_10215856: ;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4260));
L_1021585a: ;
    E_1021585a: ;
    t7 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, edx), (uint8_t)((uint8_t)t7));
    if ((uint8_t)t7 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t7;
        edx = edx + 1u;
        goto L_1021585a;
    }
    edx = edx + 1u;
    E_10215864: ;
    xi_st32(pnx_sp0 + (-4304), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4284))));
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150u));
    xi_st32(pnx_sp0 + (-4280), (uint32_t)(t8));
    *out_edx = edx;
    XiTextInputContext_do_quest_number_format_reset_shared_step(edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-4284)));
    t9 = (*out_edx);
    edx = t9;
    E_1021587a: ;
    xi_st32(pnx_sp0 + (-4304), (uint32_t)(0xau));
    t10 = xi_ld8(XI_PTR(unsigned char *, edi + 0x28u));
    xi_st8(XI_PTR(unsigned char *, edi + 0x28u), (uint8_t)((uint8_t)(t10 | 1u)));
    t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150u), (uint32_t)(t11));
    *out_eax = t11;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
    t12 = (XI_GLOBAL(uint32_t, 0x10664530u));
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t11 * 4u + 0x10u));
    t14 = CTkHelp_SetHelpString_wrapper_shared_step(XI_CAST(unsigned char *, (*out_ecx)), 0xau, (*out_edx), (pnx_sp0_src - 0x10d4u), out_ecx, out_edx);
    t15 = (*out_ecx);
    eax = t14;
    ecx = t15;
    edi = t13;
    E_102158a3: ;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4260));
L_102158a7: ;
    E_102158a7: ;
    t16 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, edx), (uint8_t)((uint8_t)t16));
    if ((uint8_t)t16 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t16;
        edx = edx + 1u;
        goto L_102158a7;
    }
    E_102158b1: ;
    xi_st32(pnx_sp0 + (-4304), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4284))));
    t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150u));
    xi_st32(pnx_sp0 + (-4280), (uint32_t)(t17));
    *out_edx = t17;
    XiTextInputContext_do_quest_number_format_reset_shared_step(edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-4284)));
    t18 = (*out_edx);
    edx = t18;
    E_102158c7: ;
    xi_st32(pnx_sp0 + (-4304), (uint32_t)(0xbu));
    t19 = xi_ld8(XI_PTR(unsigned char *, edi + 0x28u));
    xi_st8(XI_PTR(unsigned char *, edi + 0x28u), (uint8_t)((uint8_t)(t19 | 1u)));
    t20 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150u), (uint32_t)(t20));
    *out_eax = t20;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
    t21 = (XI_GLOBAL(uint32_t, 0x10664530u));
    t22 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t20 * 4u + 0x10u));
    t23 = CTkHelp_SetHelpString_wrapper_shared_step(XI_CAST(unsigned char *, (*out_ecx)), 0xbu, (*out_edx), (pnx_sp0_src - 0x10d4u), out_ecx, out_edx);
    t24 = (*out_ecx);
    eax = t23;
    ecx = t24;
    edi = t22;
    E_102158f0: ;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4260));
L_102158f4: ;
    E_102158f4: ;
    t25 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, edx), (uint8_t)((uint8_t)t25));
    if ((uint8_t)t25 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t25;
        edx = edx + 1u;
        goto L_102158f4;
    }
    eax = eax + 1u;
    E_102158fe: ;
    t26 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150u));
    xi_st32(pnx_sp0 + (-4280), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-4304), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4284))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4284));
    XiTextInputContext_do_quest_number_format_reset_shared_step(edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-4284)));
    t27 = (*out_edx);
    edx = t27;
    E_10215914: ;
    xi_st32(pnx_sp0 + (-4304), (uint32_t)(0xeu));
    t28 = xi_ld8(XI_PTR(unsigned char *, edi + 0x28u));
    xi_st8(XI_PTR(unsigned char *, edi + 0x28u), (uint8_t)((uint8_t)(t28 | 1u)));
    t29 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150u), (uint32_t)(t29));
    *out_eax = t29;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
    t30 = (XI_GLOBAL(uint32_t, 0x10664530u));
    t31 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t29 * 4u + 0x10u));
    t32 = CTkHelp_SetHelpString_wrapper_shared_step(XI_CAST(unsigned char *, (*out_ecx)), 0xeu, (*out_edx), (pnx_sp0_src - 0x10d4u), out_ecx, out_edx);
    t33 = (*out_ecx);
    eax = t32;
    ecx = t33;
    edi = t31;
    E_1021593d: ;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4260));
L_10215941: ;
    E_10215941: ;
    t34 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, edx), (uint8_t)((uint8_t)t34));
    if ((uint8_t)t34 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t34;
        edx = edx + 1u;
        goto L_10215941;
    }
    edx = edx + 1u;
    E_1021594b: ;
    xi_st32(pnx_sp0 + (-4304), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4284))));
    t35 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150u));
    xi_st32(pnx_sp0 + (-4280), (uint32_t)(t35));
    *out_edx = edx;
    XiTextInputContext_do_quest_number_format_reset_shared_step(edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-4284)));
    t36 = (*out_edx);
    edx = t36;
    E_10215961: ;
    xi_st32(pnx_sp0 + (-4304), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-4284), (uint32_t)(0x1033bcf0u));
    t37 = xi_ld8(XI_PTR(unsigned char *, edi + 0x28u));
    xi_st8(XI_PTR(unsigned char *, edi + 0x28u), (uint8_t)(t37 & 0xfeu));
    xi_st32(pnx_sp0 + (-4276), (uint32_t)(0u));
    t38 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150u), (uint32_t)(t38));
    xi_st32(pnx_sp0 + (-4272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4268), (uint32_t)(0u));
    t39 = (XI_GLOBAL(uint32_t, 0x10664530u));
    t40 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t38 * 4u + 0x10u));
    xi_st16(pnx_sp0 + (-4264), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4262), (uint16_t)(0u));
    xi_st8(pnx_sp0 + (-4260), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-4004), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(0u));
    *out_eax = t38;
    *out_ecx = t39;
    t41 = CTkHelp_SetHelpString_wrapper_shared_step(XI_CAST(unsigned char *, (*out_ecx)), 4u, (*out_edx), (pnx_sp0_src - 0x10d4u), out_ecx, out_edx);
    t42 = (*out_ecx);
    eax = t41;
    ecx = t42;
    ebp = t40;
    E_102159ba: ;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-4260));
L_102159be: ;
    E_102159be: ;
    t43 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)((uint8_t)t43));
    if ((uint8_t)t43 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t43;
        edi = edi + 1u;
        goto L_102159be;
    }
    E_102159c8: ;
    xi_st32(pnx_sp0 + (-4304), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4284))));
    t44 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150u));
    xi_st32(pnx_sp0 + (-4280), (uint32_t)(t44));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4284));
    *out_edx = t44;
    t45 = XiTextInputContext_do_quest_number_format_reset_shared_step(ebp, (uint32_t)(pnx_sp0_src + (uint32_t)(-4284)));
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
    E_102159de: ;
    t47 = xi_ld8(XI_PTR(unsigned char *, ebp + 0x28u));
    xi_st8(XI_PTR(unsigned char *, ebp + 0x28u), (uint8_t)((uint8_t)(t47 | 1u)));
    t48 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150u), (uint32_t)(t48));
    if ((XI_GLOBAL(uint32_t, 0x10664530u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
        edx = (edx & 0xffffff00u) | t47 | 1u;
    E_102159fe: ;
        (KaHelpMes_ClearHelpMes_wrapper(XI_CAST(unsigned char *, ecx), (pnx_sp0_src - 0x10d0u), &pnx_callee_eax), pnx_callee_eax);
    }
    E_10215a03: ;
    t49 = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x11cu)) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x11cu)) & 0xfcu);
    t50 = xi_ld32(pnx_sp0 + (-4300));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x11cu), (uint32_t)(t49));
    *out_ebx = xi_ld32(pnx_sp0 + (-4288));
    *out_esi = xi_ld32(pnx_sp0 + (-4296));
    *out_edi = t50;
    *out_ebp = xi_ld32(pnx_sp0 + (-4292));
    return;
}
