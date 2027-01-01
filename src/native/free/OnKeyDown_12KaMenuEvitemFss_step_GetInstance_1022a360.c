/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022a360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnKeyDown_12KaMenuEvitemFss_step_GetInstance_1022a360.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkSocial_fn_10153ff0_10153ff0.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaListBox_free_buffers_wrapper_a_10229740.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "KaMenuYN_store_members_indirect_a_102295a0.h"
#include "MenuPanels_TestBitForId_1022af80.h"
#include "OnKeyDown_12KaMenuEvitemFss_step_GetInstance_step_ctor_10233380.h"
#include "OnKeyDown_OnCreate_return_constant_helper_102295c0.h"
#include "TargetMenu_GetCount_101549e0.h"
#include "TargetMenu_GetEntryOrEmpty_10154550.h"

void OnKeyDown_12KaMenuEvitemFss_step_GetInstance(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1022a398u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_1022a398;
    case 0x1022a39fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_1022a39f;
    case 0x1022a3a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_1022a3a1;
    case 0x1022a410u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1022a410;
    case 0x1022a428u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1022a428;
    case 0x1022a434u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1022a434;
    case 0x1022a439u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1022a439;
    case 0x1022a442u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1022a442;
    case 0x1022a44eu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1022a44e;
    case 0x1022a45cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022a45c;
    case 0x1022a460u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022a460;
    case 0x1022a465u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022a465;
    case 0x1022a46du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022a46d;
    case 0x1022a46fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022a46f;
    case 0x1022a479u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022a479;
    case 0x1022a4aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022a4aa;
    case 0x1022a4aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022a4ae;
    case 0x1022a4bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1022a4bc;
    case 0x1022a4c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1022a4c4;
    case 0x1022a4d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1022a4d1;
    case 0x1022a4dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1022a4db;
    case 0x1022a4e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1022a4e7;
    default: break;
    }

    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi));
    { pnx_callee_eax = in_eax; *out_ecx = (uint32_t)(uintptr_t)(self); *out_edx = in_edx; t1 = (CTkSocial_fn_10153ff0((pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_edx);
    *out_edx = t2;
    { pnx_callee_eax = (*out_eax); t3 = (TargetMenu_GetCount(XI_CAST(uint32_t *, t1), &pnx_callee_eax), pnx_callee_eax); }
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t3));
    (KaListBox_free_buffers_wrapper_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t4, (pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    t7 = t3 * 8u + 4u;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t7));
    *out_eax = t7;
    { xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = t6; t8 = Allocator_Generic(t7, (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_ecx, out_edx); }
    t9 = (*out_edx);
    if (t8 == 0u)
    {
        edx = t9;
        ebx = t3;
    E_1022a39f: ;
        eax = 0u;
    }
    else
    {
        eax = t8;
        edx = t9;
        ebx = t3;
    E_1022a398: ;
        xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(ebx));
        eax = eax + 4u;
    }
    E_1022a3a1: ;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t10 = (KaMenuMagicSel_fn_10221900(0u, ebx, 0u, 8u, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x4cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(0x1022af40u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (uint32_t)(1u));
    xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    *out_ebx = ebx;
    *out_edi = 0u;
    CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, t12), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 1u, 1u, (*out_ebx), (*out_edi), (*out_edx), (pnx_sp0_src - 0x4cu), out_edx);
    t13 = (uint32_t)(int16_t)(xi_ld32(pnx_sp0 + (-6)) - xi_ld32(pnx_sp0 + (-10)));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    if ((int32_t)ebx <= 0)
    {
        eax = t13;
        edx = xi_ld32(pnx_sp0 + (-6)) - xi_ld32(pnx_sp0 + (-10));
        edi = 0u;
        loc_18 = 0u;
        goto L_1022a4d1;
    }
    eax = t13;
    ecx = xi_ld32(pnx_sp0 + (-10));
    edx = xi_ld32(pnx_sp0 + (-6)) - xi_ld32(pnx_sp0 + (-10));
    ebp = 0u;
    edi = 0u;
    loc_10 = t13;
    loc_28 = 0u;
    loc_20 = 0u;
    loc_18 = 0u;
    loc_24 = 0u;
L_1022a410: ;
    E_1022a410: ;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(ebp));
    { xi_st32(pnx_sp0 + (-60), (uint32_t)(ebp)); pnx_callee_eax = eax; *out_ecx = ecx; *out_edx = edx; t14 = (CTkSocial_fn_10153ff0((pnx_sp0_src - 0x40u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t15 = (*out_edx);
    t16 = TargetMenu_GetEntryOrEmpty(XI_CAST(unsigned char *, t14), xi_ld32(pnx_sp0 + (-60)), (*out_eax), t14, (*out_edx), (pnx_sp0_src - 0x40u), xi_ld32(pnx_sp0 + (-60)), out_edx);
    t17 = (*out_ecx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t16));
    if (xi_ld8(XI_PTR(unsigned char *, t16)) != 0x2du)
    {
        ecx = (t17 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t16));
        loc_14 = t16;
    E_1022a442: ;
        if (xi_ld32(pnx_sp0 + (-40)) != arg1)
        {
            eax = arg1;
            edx = xi_ld32(pnx_sp0 + (-40));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
        }
        else
        {
            edx = xi_ld32(pnx_sp0 + (-40));
    E_1022a44e: ;
            xi_st32(pnx_sp0 + (-60), (uint32_t)(ebp));
            *out_eax = arg1;
            *out_edx = edx;
            t19 = MenuPanels_TestBitForId(XI_CAST(unsigned char *, ecx), ebp, (*out_eax), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x40u), out_edx);
            t20 = (*out_ecx);
            t21 = (*out_edx);
            if (t19 != 1u)
            {
                eax = t19;
                ecx = t20;
                edx = t21;
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
            }
            else
            {
                eax = t19;
                edx = t21;
    E_1022a45c: ;
                if ((int32_t)edi < 0) goto L_1022a46d;
    E_1022a460: ;
                if ((int32_t)edi >= (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u))) goto L_1022a46d;
    E_1022a465: ;
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
                ebp = edi * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
L_1022a46f: ;
    E_1022a46f: ;
                if (ebp == 0u)
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u));
                    loc_20 = xi_ld32(pnx_sp0 + (-32));
                }
                else
                {
                    ebx = edi * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u));
    E_1022a479: ;
                    t22 = xi_ld32(pnx_sp0 + (-36));
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(t22));
                    *out_eax = eax;
                    *out_edx = t22;
                    KaMenuYN_store_members_indirect_a(XI_CAST(unsigned char *, ebx), t22); t23 = 0u;
                    t24 = (*out_ecx);
                    t25 = (*out_edx);
                    *out_edx = t25;
                    { pnx_callee_eax = (*out_eax); t26 = (OnKeyDown_OnCreate_return_constant_helper(t24, &pnx_callee_eax), pnx_callee_eax); }
                    t27 = (*out_ecx);
                    t28 = (*out_edx);
                    t29 = xi_ld32(pnx_sp0 + (-20));
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(t29));
                    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x12u));
                    xi_st32(pnx_sp0 + (-72), (uint32_t)(t26));
                    *out_edx = t28;
                    (OnKeyDown_12KaMenuEvitemFss_step_GetInstance_step_ctor(t29, t26, 0x12u, 0u, (*out_edx), (*out_esi), (pnx_sp0_src - 0x4cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                    t30 = (*out_edx);
                    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, t26 + 2u)) >= (int32_t)xi_ld32(pnx_sp0 + (-16)))
                    {
                        ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t26 + 2u));
                        edx = t30;
                    }
                    else
                    {
                        eax = xi_ld32(pnx_sp0 + (-16));
                        ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t26 + 2u));
                        edx = t30;
                        edi = t26;
    E_1022a4aa: ;
                        xi_st16(XI_PTR(unsigned char *, edi + 2u), (uint16_t)((uint16_t)eax));
                    }
    E_1022a4ae: ;
                    t31 = xi_ld32(pnx_sp0 + (-32));
                    xi_st32(XI_PTR(unsigned char *, ebp), (uint32_t)(ebx));
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(t31 + 1u));
                    eax = t31 + 1u;
                    edi = t31 + 1u;
                    loc_20 = t31 + 1u;
                }
    E_1022a4bc: ;
                ebx = xi_ld32(pnx_sp0 + (-28));
                ebp = xi_ld32(pnx_sp0 + (-36));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
            }
        }
    }
    else
    {
        eax = t16;
    E_1022a428: ;
        if (xi_ld32(pnx_sp0 + (-40)) != arg1)
        {
            ecx = xi_ld32(pnx_sp0 + (-40));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
        else
        {
            ecx = xi_ld32(pnx_sp0 + (-40));
    E_1022a434: ;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(eax + 1u));
            loc_18 = eax + 1u;
            eax = eax + 1u;
        }
    E_1022a439: ;
        t18 = xi_ld32(pnx_sp0 + (-40)) + 1u;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t18));
        edx = arg1;
        loc_28 = t18;
        loc_20 = xi_ld32(pnx_sp0 + (-32));
    }
    E_1022a4c4: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebp + 1u));
    if ((int32_t)(ebp + 1u) < (int32_t)ebx)
    {
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_24 = ebp + 1u;
        ebp = ebp + 1u;
        goto L_1022a410;
    }
L_1022a4d1: ;
    E_1022a4d1: ;
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105781f8u));
    E_1022a4db: ;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(loc_18));
        *out_edx = loc_18;
        { *out_ecx = ecx; CTkHelp_SetHelpString((*out_eax), (pnx_sp0_src - 0x44u), loc_18, 2u, out_ecx, out_edx); }
        t32 = (*out_edx);
        edx = t32;
    }
    E_1022a4e7: ;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    *out_ebx = ebx;
    *out_edi = edi;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    t33 = CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 2u, 1u, (*out_ebx), (*out_edi), (*out_edx), (pnx_sp0_src - 0x4cu), out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
    t34 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-10));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u), (uint32_t)(t34));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    *out_ebx = ebx;
    *out_edi = edi;
    t35 = CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 1u, 1u, (*out_ebx), (*out_edi), (*out_edx), (pnx_sp0_src - 0x4cu), out_edx);
    t36 = xi_ld16(pnx_sp0 + (-6));
    xi_st16(pnx_sp0 + (-10), (uint16_t)((uint16_t)(xi_ld16(pnx_sp0 + (-10)) - 1u)));
    t37 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)((uint16_t)((uint16_t)t36 - 1u)));
    t38 = t37 - (uint32_t)(int16_t)((uint16_t)t36 - 1u);
    t39 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u), (uint32_t)(t38));
    t40 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7cu), (uint32_t)(t40));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    t41 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u), (uint32_t)(t39));
    t42 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t41), (*out_edi), (*out_esi), (pnx_sp0_src - 0x40u), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
    t43 = (*out_ecx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(edi));
    t44 = xi_ld32(pnx_sp0 + (-10));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x82u), (uint16_t)((uint16_t)(t44 + ((t43 & 0xffff0000u) | (uint16_t)(xi_ld16(pnx_sp0 + (-6)) - xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7eu)))))));
    KaListBox_SetListCnt(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), edi, 1u, (*out_edi), t44, (*out_esi), (pnx_sp0_src - 0x44u), &pnx_callee_eax, out_ecx, out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-44));
    *out_esi = xi_ld32(pnx_sp0 + (-52));
    *out_edi = xi_ld32(pnx_sp0 + (-56));
    *out_ebp = xi_ld32(pnx_sp0 + (-48));
    return;
L_1022a46d: ;
    E_1022a46d: ;
    ebp = 0u;
    goto L_1022a46f;
    return;
}
