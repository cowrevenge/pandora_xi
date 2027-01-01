/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022e6d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubC_OnDrawPrimitive_1022e6d0.h"
#include "MenuPanelsSubC_OnDrawPrimitive_forward_helper_1022f140.h"
#include "MenuPanelsSubC_OnDrawPrimitive_shared_step_1022df70.h"
#include "MenuPanelsSubC_OnDrawPrimitive_step_GetXY_1022de70.h"
#include "MenuPanelsSubC_do_GetEntryPtr_method_1022f150.h"
#include "MenuPanelsSubC_do_GetTableEntry_10233190.h"
#include "MenuPanelsSubC_do_ctor_10233130.h"
#include "MenuPanelsSubC_wraps_menu_button_draw_text_shadow_1022f5c0.h"
#include "forward_to_XiString_dtor_stub_10233120.h"
#include "menu_abisortw_fn_10221f50_10221f50.h"

uint32_t MenuPanelsSubC_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_40;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1022dec0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_1022dec0;
    case 0x1022dedcu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_1022dedc;
    case 0x1022def8u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_1022def8;
    case 0x1022df01u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-56)); goto E_1022df01;
    case 0x1022df0au: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-56)); goto E_1022df0a;
    case 0x1022df4au: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_1022df4a;
    case 0x1022df51u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_1022df51;
    case 0x1022df52u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_1022df52;
    case 0x1022df62u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1022df62;
    case 0x1022e6dbu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022e6db;
    case 0x1022e6deu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022e6de;
    case 0x1022e6e1u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022e6e1;
    case 0x1022e6e7u: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022e6e7;
    case 0x1022e6f6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022e6f6;
    case 0x1022e707u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022e707;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u)) == 0u) goto L_1022e6f6;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
    E_1022e6db: ;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_1022e6e7;
    }
    eax = eax - 1u;
    E_1022e6de: ;
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = in_edx;
        goto L_1022e707;
    }
    E_1022e6e1: ;
    E_1022dec0: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t1));
    *out_eax = t1;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t2 = (MenuPanelsSubC_OnDrawPrimitive_shared_step(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), t1, &pnx_callee_eax), pnx_callee_eax); }
    t3 = (*out_edx);
    if (t2 == 0xfffffffau)
    {
        eax = t2;
        edx = t3;
        edi = in_edi;
    }
    else
    {
        ebp = t2;
    E_1022dedc: ;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(ebp));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu)) * 0x25u;
        t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu));
        { *out_ecx = 0x10667a90u + t4 * 0x94u; MenuPanelsSubC_OnDrawPrimitive_forward_helper((*out_eax), out_ecx, out_edx); t5 = 0u; }
        t6 = (*out_edx);
        if (t5 == 0u)
        {
            eax = t5;
            edx = t6;
            edi = in_edi;
        }
        else
        {
            eax = t5;
            edx = t6;
            esi = t5;
    E_1022def8: ;
            xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi));
            if (xi_ld8(XI_PTR(unsigned char *, esi)) != 0x5fu)
            {
                edi = 0u;
                goto L_1022df0a;
            }
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi));
            edi = 0u;
L_1022df01: ;
    E_1022df01: ;
            if (xi_ld8(XI_PTR(unsigned char *, edi + esi + 1u)) == 0x5fu)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + esi + 1u));
                edi = edi + 1u;
                goto L_1022df01;
            }
            edi = edi + 1u;
L_1022df0a: ;
    E_1022df0a: ;
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(0x10u));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0x32u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(0x28u));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(0x14u));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(0x20u));
            t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0xc4u;
            xi_st32(pnx_sp0 + (-84), (uint32_t)(t7));
            { pnx_callee_eax = (*out_eax); (MenuPanelsSubC_do_ctor((uint32_t)(pnx_sp0_src + (uint32_t)(-40)), t7, 0x20u, 0x14u, 0x28u, 0x32u, 0x10u, 0u, (*out_edi), (*out_esi), (pnx_sp0_src - 0x58u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
            xi_st32(pnx_sp0 + (-60), (uint32_t)(ebp));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu)) * 0x25u;
            t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu));
            { pnx_callee_eax = (*out_eax); t9 = MenuPanelsSubC_do_GetEntryPtr_method(0u, XI_CAST(unsigned char *, 0x10667a90u + t8 * 0x94u), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_esi), (pnx_sp0_src - 0x40u), ebp, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t10 = (*out_edx);
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
            if (t9 != 0u)
            {
                eax = t9;
                edx = t10;
                edi = edi + esi;
    E_1022df51: ;
                xi_st32(pnx_sp0 + (-64), (uint32_t)(eax));
                loc_40 = eax;
            }
            else
            {
                eax = t9;
                edx = t10;
                edi = edi + esi;
    E_1022df4a: ;
                xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103d3c84u));
                loc_40 = 0x103d3c84u;
            }
    E_1022df52: ;
            xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t11 = (MenuPanelsSubC_do_GetTableEntry(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-40))), edi, loc_40, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x48u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
            t12 = (*out_edx);
            *out_edx = t12;
            t13 = forward_to_XiString_dtor_stub(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-40))), (*out_eax), (*out_edx), (pnx_sp0_src - 0x3cu));
            t14 = (*out_edx);
            eax = t13;
            edx = t14;
            edi = xi_ld32(pnx_sp0 + (-56));
        }
    }
    E_1022df62: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-44));
    *out_esi = xi_ld32(pnx_sp0 + (-52));
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-48));
    *out_edx = edx;
    return eax;
L_1022e6e7: ;
    E_1022e6e7: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t15 = MenuPanelsSubC_OnDrawPrimitive_step_GetXY(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_esi), (*out_esi), (pnx_sp0_src - 0x8u), &pnx_callee_esi);
    t16 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t16;
    { pnx_callee_eax = t15; *out_edx = t16; return (menu_abisortw_fn_10221f50(0u, XI_CAST(struct menu_abisortw *, (uint32_t)(uintptr_t)(self)), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x0u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
L_1022e6f6: ;
    E_1022e6f6: ;
    t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0xc4u;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t17));
    *out_eax = t17;
    *out_edx = in_edx;
    t18 = MenuPanelsSubC_wraps_menu_button_draw_text_shadow(XI_CAST(unsigned char *, (*out_ecx)), t17, (*out_edi), (*out_edx), (pnx_sp0_src - 0xcu), out_ecx, &pnx_callee_edi, out_edx);
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
L_1022e707: ;
    E_1022e707: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}
