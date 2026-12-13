/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011fb60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmMenuShape_Draw_1011fb60.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "menu_draw_quad_1011e980.h"

void YmMenuShape_Draw(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x14, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t eax;
    uint32_t ebp;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1011fb80u: eax = in_eax; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_ebx - 0x4u); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011fb80;
    case 0x1011fb84u: eax = in_eax; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_ebx - 0x4u); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011fb84;
    case 0x1011fb93u: eax = in_eax; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_ebx - 0x4u); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011fb93;
    case 0x1011fb97u: eax = in_eax; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_ebx - 0x4u); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011fb97;
    case 0x1011fba9u: eax = in_eax; edx = machine_edx; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_ebx - 0x4u); goto E_1011fba9;
    case 0x1011fbb9u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx - 0x4u); goto E_1011fbb9;
    case 0x1011fbd2u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx - 0x4u); goto E_1011fbd2;
    case 0x1011fbddu: eax = in_eax; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1011fbdd;
    default: break;
    }
E_1011fb60:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (20));
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-20)));
    t2 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), &pnx_callee_eax), 0u));
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t2));
    if ((int32_t)arg_0x14 <= 0)
    {
        eax = arg_0x14;
        edx = t3;
        esi = t1;
        edi = 0u;
        loc_4 = t2;
    }
    else
    {
        eax = arg_0x14;
        edx = t3;
        esi = t1;
        loc_4 = t2;
E_1011fb80:
        ebp = eax;
        edi = eax;
L_1011fb84: ;
E_1011fb84:
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t4 = CTkObList_GetNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), edx, &pnx_callee_edx);
        t5 = machine_edx;
        if (ebp != 1u)
        {
            edx = t5;
            ebp = ebp - 1u;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            goto L_1011fb84;
        }
        eax = t4;
        edx = t5;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
    }
E_1011fb93:
    if ((int32_t)edi >= (int32_t)esi)
    {
        loc_8 = in_ebx;
        loc_c = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
    }
    else
    {
E_1011fb97:
        arg_0x14 = (uint32_t)(esi - edi);
        loc_8 = in_ebx;
        loc_c = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
L_1011fba9: ;
E_1011fba9:
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t6 = CTkObList_GetNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), edx, &pnx_callee_edx);
        t7 = machine_edx;
        if (t6 == 0u)
        {
            edx = t7;
        }
        else
        {
            eax = t6;
E_1011fbb9:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(arg4));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
            *out_ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            (menu_draw_quad(0u, XI_CAST(unsigned char *, eax), arg1, arg2, 0x3f800000u, 0x3f800000u, arg3, arg4, edi, arg1, esi, in_fswx, ebp, in_ebx, edi, arg1, esi, arg1, arg2, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t8 = machine_edx;
            edx = t8;
        }
E_1011fbd2:
        t9 = arg_0x14 - 1u;
        t10 = arg_0x14;
        arg_0x14 = (uint32_t)(t9);
        if (t10 != 1u)
        {
            eax = t9;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            goto L_1011fba9;
        }
        eax = t9;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
E_1011fbdd:
    *out_ebx = loc_8;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_ebp = loc_c;
    *out_edx = edx;
    return;
}
