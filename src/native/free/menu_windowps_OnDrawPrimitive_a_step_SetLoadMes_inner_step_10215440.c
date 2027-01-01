/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10215440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_10215440.h"
#include "game_call_helper_indirect_h_shared_step_shared_step_10211ec0.h"
#include "game_call_helper_indirect_h_shared_step_shared_step_a_10215050.h"
#include "game_call_helper_indirect_h_shared_step_shared_step_b_10215030.h"
#include "game_do_menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step_10212050.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_inner_step_10215700.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_inner_step_a_10214860.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_step_C_10214cd0.h"

void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10215456u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10215456;
    case 0x10215487u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10215487;
    case 0x10215566u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10215566;
    case 0x10215578u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10215578;
    case 0x10215585u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10215585;
    case 0x1021558au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1021558a;
    case 0x1021558du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1021558d;
    case 0x102155a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102155a4;
    case 0x1021561fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1021561f;
    case 0x10215682u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10215682;
    case 0x10215688u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10215688;
    case 0x102156a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102156a8;
    case 0x102156acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102156ac;
    case 0x102156b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102156b2;
    case 0x102156c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102156c1;
    case 0x102156dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102156da;
    case 0x102156e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102156e3;
    case 0x102156e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102156e8;
    case 0x102156f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102156f6;
    default: break;
    }

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        ecx = (uint32_t)(uintptr_t)(self);
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    E_10215456: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        t2 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t2));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
        t3 = game_call_helper_indirect_h_shared_step_shared_step_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        t6 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x178u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x178u), (uint16_t)((uint16_t)(((t6 ^ t3) & 0xfu) ^ t6)));
        eax = t3;
        ecx = (t4 & 0xffff0000u) | t6;
    }
    E_10215487: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    t7 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16au));
    t8 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17au));
    t9 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x166u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18eu), (uint16_t)((uint16_t)t9));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x190u), (uint16_t)((uint16_t)(t7 + t8)));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x80808000u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x17cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18au), (uint16_t)((uint16_t)((uint16_t)t9 + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17cu)))));
    t10 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17eu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18cu), (uint16_t)((uint16_t)(t10 + (uint16_t)(t7 + t8))));
    t11 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16au));
    t12 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x186u));
    t13 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16cu));
    t14 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x184u));
    t15 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x168u));
    t16 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x166u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x194u), (uint16_t)((uint16_t)(t11 + (uint16_t)(t12 - t13))));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x192u), (uint16_t)((uint16_t)((uint16_t)(t14 - t15) - t16)));
    t17 = (in_ebp & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x166u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t17));
    t18 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16au));
    t19 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st16(XI_PTR(unsigned char *, t19 + 0x14u), (uint16_t)((uint16_t)t17));
    xi_st16(XI_PTR(unsigned char *, t19 + 0x16u), (uint16_t)((uint16_t)t18));
    t20 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18au));
    xi_st16(XI_PTR(unsigned char *, t19 + 0x10u), (uint16_t)((uint16_t)((uint16_t)t17 + t20)));
    xi_st16(XI_PTR(unsigned char *, t19 + 0x12u), (uint16_t)((uint16_t)((uint16_t)t18 + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18cu)))));
    t21 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x192u));
    xi_st16(XI_PTR(unsigned char *, t19 + 0x18u), (uint16_t)((uint16_t)t21));
    xi_st16(XI_PTR(unsigned char *, t19 + 0x1au), (uint16_t)(0u));
    { *out_edx = (uint32_t)(uintptr_t)(self) + 0x17cu; game_call_helper_indirect_h_shared_step_shared_step(t19, (uint32_t)(uintptr_t)(self) + 0x17cu, 0x80808000u, (*out_eax), (*out_esi), (pnx_sp0_src - 0x2cu), out_ecx, out_edx, &pnx_callee_esi); }
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    eax = 0u;
    ecx = t19 + 0x10u;
    ebx = 0u;
    edi = t19 + 0x10u;
    loc_c = 0u;
    loc_10 = 0u;
L_10215566: ;
    E_10215566: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)eax * 4u + 0x8cu)) == 0u)
    {
        edx = (uint32_t)(int16_t)eax;
    }
    else
    {
        edx = (uint32_t)(int16_t)eax;
        ebp = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)eax * 4u + 0x8cu));
    E_10215578: ;
        if (edx != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x148u)))
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp + 0x28u));
    E_1021558a: ;
            edx = (edx & 0xffffff00u) | (edx & 0xfdu);
        }
        else
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp + 0x28u));
    E_10215585: ;
            edx = (edx & 0xffffff00u) | (uint8_t)(edx | 2u);
        }
    E_1021558d: ;
        xi_st8(XI_PTR(unsigned char *, ebp + 0x28u), (uint8_t)((uint8_t)edx));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x80808080u));
        if ((uint16_t)eax != 0u)
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x174u));
            edi = ebp + 0x10u;
    E_1021561f: ;
            t32 = xi_ld16(XI_PTR(unsigned char *, ecx + 6u));
            t33 = xi_ld16(XI_PTR(unsigned char *, ecx + 0xau));
            t34 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
            xi_st16(XI_PTR(unsigned char *, edi + 4u), (uint16_t)((uint16_t)t34));
            xi_st16(XI_PTR(unsigned char *, edi + 6u), (uint16_t)((uint16_t)(t32 + (uint16_t)((uint16_t)eax + t33))));
            t35 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18au));
            xi_st16(XI_PTR(unsigned char *, edi), (uint16_t)((uint16_t)((uint16_t)t34 + t35)));
            xi_st16(XI_PTR(unsigned char *, edi + 2u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18cu)) + (uint16_t)(t32 + (uint16_t)((uint16_t)eax + t33)))));
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x17cu));
            t36 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x192u));
            t37 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x172u));
            t38 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
            xi_st16(XI_PTR(unsigned char *, edi + 0xau), (uint16_t)(0u));
            xi_st16(XI_PTR(unsigned char *, edi + 8u), (uint16_t)((uint16_t)((uint16_t)(t36 - t37) - t38)));
            *out_eax = (uint32_t)(uintptr_t)(self) + 0x17cu;
            t39 = game_do_menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step(XI_CAST(unsigned char *, ebp), (uint32_t)(uintptr_t)(self) + 0x17cu, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (edx & 0xffff0000u) | (uint16_t)((uint16_t)(t36 - t37) - t38), (*out_esi), 0u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t40 = (*out_edx);
            if ((uint8_t)t39 != 1u)
            {
                edx = t40;
                goto L_102156a8;
            }
            edx = t40;
    E_10215682: ;
            if (xi_ld8(XI_PTR(unsigned char *, ebp + 0x29u)) & 1u) goto L_102156a8;
    E_10215688: ;
            t41 = xi_ld32(pnx_sp0 + (-12));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t41));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
            t42 = xi_ld32(pnx_sp0 + (-16));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t42));
            *out_eax = t41;
            *out_edx = t42;
            t43 = menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_step_C(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), edi, t41, edi, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x38u), t42, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), &pnx_callee_eax, out_edx);
            t44 = (*out_edx);
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t43));
            edx = t44;
            ebx = t43;
            loc_10 = t43;
        }
        else
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x174u));
            edi = ebp + 0x10u;
    E_102155a4: ;
            t22 = xi_ld16(XI_PTR(unsigned char *, ecx + 6u));
            t23 = xi_ld16(XI_PTR(unsigned char *, ecx + 0xau));
            t24 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
            xi_st16(XI_PTR(unsigned char *, edi + 4u), (uint16_t)((uint16_t)t24));
            xi_st16(XI_PTR(unsigned char *, edi + 6u), (uint16_t)((uint16_t)(t22 + (uint16_t)((uint16_t)eax + t23))));
            t25 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18au));
            xi_st16(XI_PTR(unsigned char *, edi), (uint16_t)((uint16_t)((uint16_t)t24 + t25)));
            xi_st16(XI_PTR(unsigned char *, edi + 2u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18cu)) + (uint16_t)(t22 + (uint16_t)((uint16_t)eax + t23)))));
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x17cu));
            t26 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x192u));
            t27 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x172u));
            t28 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
            xi_st16(XI_PTR(unsigned char *, edi + 0xau), (uint16_t)(0u));
            xi_st16(XI_PTR(unsigned char *, edi + 8u), (uint16_t)((uint16_t)((uint16_t)(t26 - t27) - t28)));
            game_do_menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step(XI_CAST(unsigned char *, ebp), (uint32_t)(uintptr_t)(self) + 0x17cu, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (edx & 0xffff0000u) | (uint16_t)((uint16_t)(t26 - t27) - t28), (*out_esi), 0u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t29 = (*out_edx);
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
            *out_edx = t29;
            t30 = menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_step_C(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), edi, 0u, edi, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x38u), ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), &pnx_callee_eax, out_edx);
            t31 = (*out_edx);
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t30));
            edx = t31;
            ebx = t30;
            loc_10 = t30;
        }
L_102156ac: ;
    E_102156ac: ;
        eax = xi_ld32(pnx_sp0 + (-12));
        ecx = edi;
    }
    E_102156b2: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax + 1u));
    if ((int16_t)(eax + 1u) < 31)
    {
        loc_c = eax + 1u;
        eax = eax + 1u;
        goto L_10215566;
    }
    eax = eax + 1u;
    E_102156c1: ;
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edi = edi;
    *out_edx = edx;
    menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_inner_step((uint32_t)(uintptr_t)(self)); t45 = 0u;
    t46 = (*out_edx);
    *out_edx = t46;
    menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_inner_step_a((uint32_t)(uintptr_t)(self), (*out_eax), out_edx);
    t47 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
    {
        ebp = xi_ld32(pnx_sp0 + (-28));
        edi = xi_ld32(pnx_sp0 + (-32));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        edx = t47;
        ebp = xi_ld32(pnx_sp0 + (-28));
        edi = xi_ld32(pnx_sp0 + (-32));
    E_102156da: ;
        if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x178u)) & 0xfu) != 0u)
        {
    E_102156e3: ;
            if ((uint16_t)ebx == 0u)
            {
    E_102156e8: ;
                game_call_helper_indirect_h_shared_step_shared_step_b(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)));
                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x178u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x178u)) & 0xf0u));
            }
        }
    }
    E_102156f6: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = edi;
    *out_ebp = ebp;
    return;
L_102156a8: ;
    E_102156a8: ;
    ebx = xi_ld32(pnx_sp0 + (-16));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    goto L_102156ac;
    return;
}
