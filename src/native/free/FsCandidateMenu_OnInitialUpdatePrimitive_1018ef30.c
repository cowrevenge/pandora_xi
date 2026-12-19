/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018ef30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCandidateMenu_OnInitialUpdatePrimitive_1018ef30.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "FsCandidateMenu__getStartPixel_1018fa00.h"

void FsCandidateMenu_OnInitialUpdatePrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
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
    case 0x1018ef44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1018ef44;
    case 0x1018ef5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1018ef5a;
    case 0x1018ef5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1018ef5e;
    case 0x1018ef66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1018ef66;
    case 0x1018ef70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1018ef70;
    case 0x1018ef76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1018ef76;
    case 0x1018ef81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1018ef81;
    case 0x1018ef8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1018ef8e;
    case 0x1018efacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1018efac;
    case 0x1018efb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1018efb8;
    case 0x1018efd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1018efd9;
    case 0x1018eff6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1018eff6;
    default: break;
    }
E_1018ef30:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
        edx = in_edx;
        loc_10 = in_ebx;
        loc_14 = in_esi;
    }
    else
    {
        eax = xi_ld32(self + (8));
E_1018ef44:
        xi_st8(XI_PTR(unsigned char *, eax) + (133), (uint8_t)(0u));
        t1 = xi_ld32(self + (8));
        xi_st8(XI_PTR(unsigned char *, t1) + (105), (uint8_t)(0u));
        if (xi_ld32(self + (8728)) == 0u)
        {
            eax = t1;
E_1018ef66:
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8732))) + (0));
            t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8732))) + (0));
            xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-20)));
            t6 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (8732)))));
            t7 = (*out_edx);
            eax = t6;
            edx = t7;
E_1018ef70:
            ecx = xi_ld32(self + (8732));
        }
        else
        {
            eax = t1;
            ecx = xi_ld32(self + (8728));
E_1018ef5a:
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
E_1018ef5e:
            ecx = xi_ld32(self + (8728));
        }
E_1018ef76:
        xi_st32(self + (8712), (uint32_t)(eax));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t8 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t9 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
E_1018ef81:
        xi_st32(self + (8716), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t11 = (uint32_t)(uintptr_t)((FsCandidateMenu__getStartPixel(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
E_1018ef8e:
        t13 = xi_ld32(self + (8712));
        xi_st32(self + (8708), (uint32_t)(0u));
        t14 = xi_ld32(self + (8716));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t14));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(eax + t13));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t15 = (CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), eax + t13, t14, eax + t13, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), in_edi, (*out_edx), in_esi, eax + t13, in_edi, (*out_edx), in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
E_1018efac:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
        *out_ebx = 0u;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t17 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), 2u, 1u, in_df, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, in_edi, (*out_edx), in_esi, 2u, 1u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
E_1018efb8:
        xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        t19 = xi_ld32(self + (8));
        xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t19), (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), 0u, (*out_edx), 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1018efd9:
        t20 = xi_ld32(pnx_sp0 + (-10));
        t21 = xi_ld16(pnx_sp0 + (-12));
        t22 = xi_ld32(pnx_sp0 + (-6));
        xi_st16(self + (8738), (uint16_t)((uint16_t)(t22 - t20)));
        xi_st16(self + (8736), (uint16_t)((uint16_t)t21));
        eax = (t20 & 0xffff0000u) | t21;
        edx = t22 - t20;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
E_1018eff6:
    *out_ebx = loc_10;
    *out_esi = loc_14;
    *out_edx = edx;
    return;
}
