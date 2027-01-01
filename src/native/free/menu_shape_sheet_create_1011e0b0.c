/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011e0b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_shape_sheet_create_1011e0b0.h"
#include "menu_shape_sheet_create_inner_step_1011e200.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuMng_fn_10126480_10126480.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "menu_do_GetHeadPosition_1011e2f0.h"
#include "menu_shape_sheet_create_step_ClearWords_1011e2d0.h"
#include "menu_shape_sheet_load_1011e360.h"
#include "operator_delete_10311bf0.h"

uint32_t menu_shape_sheet_create(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1011e0c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011e0c7;
    case 0x1011e0d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011e0d4;
    case 0x1011e0e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011e0e7;
    case 0x1011e0eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011e0ee;
    case 0x1011e0f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011e0f7;
    case 0x1011e0feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011e0fe;
    case 0x1011e137u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011e137;
    case 0x1011e14eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011e14e;
    case 0x1011e15au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_1011e15a;
    case 0x1011e16cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_1011e16c;
    case 0x1011e176u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011e176;
    case 0x1011e180u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_1011e180;
    case 0x1011e187u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011e187;
    case 0x1011e18eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011e18e;
    case 0x1011e195u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011e195;
    case 0x1011e19cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011e19c;
    case 0x1011e19eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011e19e;
    case 0x1011e1a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011e1a0;
    case 0x1011e1aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011e1aa;
    case 0x1011e1b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011e1b6;
    case 0x1011e1bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011e1ba;
    case 0x1011e1c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011e1c4;
    case 0x1011e1cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011e1cb;
    case 0x1011e1d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011e1d1;
    case 0x1011e1deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011e1de;
    case 0x1011e1e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011e1e9;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10u));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x24u));
    *out_eax = (uint32_t)(uintptr_t)(self) + 0x24u;
    *out_edx = in_edx;
    t2 = menu_shape_sheet_create_inner_step((uint32_t)(uintptr_t)(self) + 0x24u, XI_CAST(uint32_t *, t1), 0x10u);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    ebp = t1;
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    E_1011e0c7: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_edx = edx;
    t4 = menu_shape_sheet_create_inner_step((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), XI_CAST(uint32_t *, ebp), 1u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    E_1011e0d4: ;
    t7 = xi_ld8(pnx_sp0 + (-4));
    arg_0x4 = 0u;
    if ((uint8_t)t7 == 0u)
    {
        eax = (eax & 0xffffff00u) | t7;
        goto L_1011e14e;
    }
    eax = (eax & 0xffffff00u) | t7;
L_1011e0e7: ;
    E_1011e0e7: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1cu));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t8 = Allocator_Generic(0x1cu, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx); }
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    E_1011e0ee: ;
    if (eax == 0u) goto L_1011e176;
    esi = eax;
    E_1011e0f7: ;
    NetCellFont_ClearWords(XI_CAST(uint32_t *, esi));
    E_1011e0fe: ;
    edi = esi + 4u;
    eax = 0u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    t10 = xi_ld32(XI_PTR(unsigned char *, ebp));
    xi_st32(XI_PTR(unsigned char *, esi + 4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t10))));
    t11 = xi_ld32(XI_PTR(unsigned char *, t10 + 4u));
    xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, t10 + 8u));
    xi_st32(XI_PTR(unsigned char *, esi + 0xcu), (uint32_t)(t12));
    t13 = xi_ld32(XI_PTR(unsigned char *, t10 + 0xcu));
    xi_st32(XI_PTR(unsigned char *, esi + 0x10u), (uint32_t)(t13));
    t14 = xi_ld32(XI_PTR(unsigned char *, ebp)) + 0x10u;
    xi_st32(XI_PTR(unsigned char *, ebp), (uint32_t)(t14));
    *out_edx = esi + 4u;
    CTkMenuMng_fn_10126480(XI_CAST(struct CTkMenuMng *, (uint32_t)(uintptr_t)(self) + 4u), esi, (pnx_sp0_src - 0x1cu), out_edx);
    t15 = (*out_edx);
    edx = t15;
    E_1011e137: ;
    t16 = arg_0x4 + 1u;
    t17 = xi_ld32(pnx_sp0 + (-4));
    t18 = arg_0x4;
    arg_0x4 = t16;
    if ((int32_t)(t18 + 1u) < (int32_t)(uint8_t)t17)
    {
        eax = t16;
        ecx = (uint8_t)t17;
        goto L_1011e0e7;
    }
    eax = t16;
    ecx = (uint8_t)t17;
L_1011e14e: ;
    E_1011e14e: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x3cu));
    *out_ecx = ecx;
    menu_shape_sheet_create_inner_step((uint32_t)(uintptr_t)(self) + 0x3cu, XI_CAST(uint32_t *, ebp), 2u);
    t19 = (*out_ecx);
    ecx = t19;
    E_1011e15a: ;
    t20 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)) * 4u + 4u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t20));
    *out_eax = t20;
    t21 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = (*out_eax); *out_edx = t21; t22 = Allocator_Generic(t20, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx); }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
    E_1011e16c: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(eax));
    if (eax != 0u) goto L_1011e180;
L_1011e176: ;
    E_1011e176: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return eax & 0xffffff00u;
L_1011e180: ;
    E_1011e180: ;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)) == 0u)
    {
        esi = 0u;
        goto L_1011e1e9;
    }
    esi = 0u;
L_1011e187: ;
    E_1011e187: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x28u));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t25 = Allocator_Generic(0x28u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx); }
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
    E_1011e18e: ;
    if (eax == 0u)
    {
    E_1011e19e: ;
        eax = 0u;
    }
    else
    {
    E_1011e195: ;
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t27 = (menu_shape_sheet_create_step_ClearWords(eax, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        eax = t27;
    E_1011e19c: ;
    }
    E_1011e1a0: ;
    xi_st32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u))), (uint32_t)(eax));
    if (eax == 0u) goto L_1011e176;
    E_1011e1aa: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebp));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    t28 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u))));
    t29 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    t30 = menu_shape_sheet_load(XI_CAST(unsigned char *, t28), ebp, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    eax = t30;
    ecx = t31;
    edx = t32;
    E_1011e1b6: ;
    if ((uint8_t)eax == 0u)
    {
    E_1011e1ba: ;
        if (xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)))) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
            edi = xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u))));
    E_1011e1c4: ;
            *out_eax = eax;
            *out_edx = edx;
            t33 = (menu_do_GetHeadPosition(XI_CAST(unsigned char *, edi), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
            t34 = (*out_ecx);
            t35 = (*out_edx);
            eax = t33;
            ecx = t34;
            edx = t35;
    E_1011e1cb: ;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
            *out_eax = eax;
            t36 = operator_delete(edi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx);
            eax = t36;
    E_1011e1d1: ;
            t37 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
            xi_st32(XI_PTR(unsigned char *, esi * 4u + t37), (uint32_t)(0u));
            ecx = t37;
        }
    }
    E_1011e1de: ;
    if ((int32_t)(esi + 1u) < (int32_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)))
    {
        edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
        esi = esi + 1u;
        goto L_1011e187;
    }
    esi = esi + 1u;
L_1011e1e9: ;
    E_1011e1e9: ;
    t38 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    t39 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(XI_PTR(unsigned char *, esi * 4u + t38), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = t39;
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return (t38 & 0xffffff00u) | 1u;
}
