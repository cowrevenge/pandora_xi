/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011fbf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwPatchSub4_menu_lobbywin_step_GetHeadPosition_1011fbf0.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "menu_draw_quad_1011e980.h"

void CIwPatchSub4_menu_lobbywin_step_GetHeadPosition(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t eax;
    uint32_t ebp;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
;
    switch (pnx_entry)
    {
    case 0x1011fc16u: edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, machine_ebx - 0x4u); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1011fc16;
    case 0x1011fc1au: eax = in_eax; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, machine_ebx - 0x4u); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1011fc1a;
    case 0x1011fc29u: eax = in_eax; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, machine_ebx - 0x4u); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1011fc29;
    case 0x1011fc2du: eax = in_eax; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, machine_ebx - 0x4u); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1011fc2d;
    case 0x1011fc35u: eax = in_eax; edx = machine_edx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, machine_ebx - 0x4u); goto E_1011fc35;
    case 0x1011fc3bu: eax = in_eax; edx = machine_edx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, machine_ebx - 0x4u); goto E_1011fc3b;
    case 0x1011fc4bu: eax = in_eax; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_ebx - 0x4u); goto E_1011fc4b;
    case 0x1011fc68u: eax = in_eax; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_ebx - 0x4u); goto E_1011fc68;
    case 0x1011fc71u: eax = in_eax; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1011fc71;
    default: break;
    }
E_1011fbf0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    t1 = xi_ld32(self + (20));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-24)));
    t2 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), &pnx_callee_eax), 0u));
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t2));
    if ((int32_t)arg5 <= 0)
    {
        eax = arg5;
        edx = t3;
        ebp = t1;
        esi = 0u;
    }
    else
    {
        edx = t3;
        ebp = t1;
E_1011fc16:
        edi = arg5;
L_1011fc1a: ;
E_1011fc1a:
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t4 = CTkObList_GetNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), edx, &pnx_callee_edx);
        t5 = machine_edx;
        if (edi != 1u)
        {
            edx = t5;
            edi = edi - 1u;
            goto L_1011fc1a;
        }
        eax = t4;
        edx = t5;
        esi = arg5;
    }
E_1011fc29:
    if ((int32_t)esi >= (int32_t)ebp)
    {
        loc_c = in_ebx;
        loc_10 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
    }
    else
    {
E_1011fc2d:
        loc_c = in_ebx;
        loc_10 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
L_1011fc35: ;
E_1011fc35:
        if ((int32_t)esi >= (int32_t)arg6) goto L_1011fc71;
E_1011fc3b:
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t6 = CTkObList_GetNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), edx, &pnx_callee_edx);
        t7 = machine_edx;
        if (t6 == 0u)
        {
            edx = t7;
        }
        else
        {
            eax = t6;
E_1011fc4b:
            xi_st32(pnx_sp0 + (-28), (uint32_t)(arg4));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
            *out_ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
            (menu_draw_quad(0u, XI_CAST(unsigned char *, eax), arg1, arg2, 0x3f800000u, 0x3f800000u, arg3, arg4, edi, arg2, esi, in_fswx, ebp, in_ebx, edi, arg2, esi, arg1, arg2, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t8 = machine_edx;
            edx = t8;
        }
E_1011fc68:
        if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-4)))
        {
            eax = xi_ld32(pnx_sp0 + (-4));
            esi = esi + 1u;
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            goto L_1011fc35;
        }
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
    }
L_1011fc71: ;
E_1011fc71:
    *out_ebx = loc_c;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = loc_10;
    return;
}
