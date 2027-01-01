/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10119110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkDrawCtrlButton_LocateCalc_10119ad0.h"
#include "CTkDrawCtrlCursol_LocateCalc_10119e30.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"

uint32_t CTkMenuCtrlData_RePosition(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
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
    case 0x1011914au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1011914a;
    case 0x10119160u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10119160;
    case 0x10119183u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10119183;
    case 0x10119189u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10119189;
    case 0x101191a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101191a7;
    case 0x101191adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101191ad;
    case 0x101191b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101191b3;
    case 0x101191b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101191b7;
    case 0x101191bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101191bf;
    case 0x101191c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101191c7;
    case 0x101191cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101191cf;
    case 0x101191d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101191d5;
    case 0x101191dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101191dc;
    case 0x101191e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101191e8;
    default: break;
    }

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u), (uint16_t)((uint16_t)arg1));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint16_t)((uint16_t)arg2));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    *out_eax = (in_eax & 0xffff0000u) | (uint16_t)arg2;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x14u), &pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
    if (t1 == 0u)
    {
        edx = t2;
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_101191d5;
    }
    eax = t1;
    edx = t2;
    loc_10 = in_ebx;
    loc_14 = in_ebp;
    loc_18 = in_esi;
    loc_1c = in_edi;
    loc_8 = 0u;
    loc_4 = 0u;
    loc_c = t1;
L_1011914a: ;
    E_1011914a: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self) + 0x14u;
    t3 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), edx, out_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, t3)) != 0u)
    {
        eax = (t3 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, t3));
        edx = t5;
        edi = t3;
    E_10119183: ;
        if ((uint16_t)eax != 1u)
        {
    E_101191ad: ;
            if ((uint16_t)eax != 2u)
            {
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_4 = xi_ld32(pnx_sp0 + (-4));
            }
            else
            {
    E_101191b3: ;
                xi_st32(pnx_sp0 + (-4), (uint32_t)(edi));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_4 = edi;
            }
        }
        else
        {
    E_10119189: ;
            t11 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x99u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t11));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
            CTkDrawCtrlButton_LocateCalc(XI_CAST(unsigned char *, edi), arg2, edx, (*out_esi), (pnx_sp0_src - 0x2cu), arg1, t11, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
            t12 = (*out_edx);
            if (xi_ld16(XI_PTR(unsigned char *, edi + 0x3au)) != xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)))
            {
                edx = (t12 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi + 0x3au));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_4 = xi_ld32(pnx_sp0 + (-4));
            }
            else
            {
                edx = (t12 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi + 0x3au));
    E_101191a7: ;
                xi_st32(pnx_sp0 + (-8), (uint32_t)(edi));
                loc_8 = edi;
                loc_4 = xi_ld32(pnx_sp0 + (-4));
            }
        }
    }
    else
    {
        eax = (t3 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, t3));
        ecx = t4;
        edx = t5;
        edi = t3;
    E_10119160: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
        t6 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi + 0x24u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t6));
        t7 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi + 0x22u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t7));
        t8 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t8));
        t9 = (t6 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t9));
        *out_edx = t9;
        { xi_st32(pnx_sp0 + (-40), (uint32_t)(1u)); pnx_callee_eax = (*out_eax); CTkMenuCtrlData_ResizeWindow(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t6, 0u, 0u, t9, t8, t7, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x3cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t10 = (*out_edx);
        edx = t10;
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
    }
    E_101191b7: ;
    if (xi_ld32(pnx_sp0 + (-12)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_1011914a;
    }
    E_101191bf: ;
    if (loc_8 == 0u)
    {
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
    }
    else
    {
        eax = loc_8;
    E_101191c7: ;
        if (loc_4 == 0u)
        {
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
        }
        else
        {
            ecx = loc_4;
    E_101191cf: ;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
            *out_edx = edx;
            CTkDrawCtrlCursol_LocateCalc(XI_CAST(unsigned char *, ecx), eax, (*out_edx), out_edx);
            t13 = (*out_edx);
            edx = t13;
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
        }
    }
L_101191d5: ;
    E_101191d5: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    E_101191dc: ;
        xi_st8(XI_PTR(unsigned char *, eax + 0x10u), (uint8_t)(1u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu))));
        *out_edx = edx;
        t14 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu))));
        t15 = pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, t14 + 0x14u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)), 0u, 0u);
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
    }
    E_101191e8: ;
    *out_ebx = loc_10;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    *out_edx = edx;
    return eax;
}
