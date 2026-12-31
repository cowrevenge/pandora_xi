/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011a5a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkDrawCtrlButton_LocateCalc_10119ad0.h"
#include "CTkDrawCtrlCursol_LocateCalc_10119e30.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"

uint32_t CTkMenuCtrlData_ResizeWindow(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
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
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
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
    case 0x1011a5c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1011a5c2;
    case 0x1011a5d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1011a5d1;
    case 0x1011a5e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1011a5e8;
    case 0x1011a5f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1011a5f0;
    case 0x1011a5f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1011a5f3;
    case 0x1011a5fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1011a5fa;
    case 0x1011a608u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1011a608;
    case 0x1011a627u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1011a627;
    case 0x1011a66du: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1011a66d;
    case 0x1011a699u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1011a699;
    case 0x1011a6b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1011a6b8;
    case 0x1011a6c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1011a6c4;
    case 0x1011a6c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1011a6c7;
    case 0x1011a6d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1011a6d1;
    case 0x1011a6f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1011a6f2;
    default: break;
    }
E_1011a5a0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t1 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    if (t1 == 0u)
    {
        ecx = t2;
        edx = t3;
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
        loc_c = in_esi;
    }
    else
    {
        edx = t3;
        loc_4 = t1;
E_1011a5c2:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
        loc_c = in_esi;
        loc_8 = 0u;
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_edi;
L_1011a5d1: ;
E_1011a5d1:
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
        pnx_esp = pnx_sp0_src - 0x18u;
        t4 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), edx, (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_edx);
        if (t4 == 0u)
        {
            ecx = t4;
            edx = t5;
            goto L_1011a6c4;
        }
        ecx = t4;
        edx = t5;
E_1011a5e8:
        if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) == 0u)
        {
E_1011a627:
            t14 = xi_ld16(self + (58));
            xi_st16(self + (140), (uint16_t)((uint16_t)arg1));
            xi_st16(self + (142), (uint16_t)((uint16_t)arg2));
            xi_st16(self + (144), (uint16_t)((uint16_t)arg3));
            xi_st16(self + (146), (uint16_t)((uint16_t)arg4));
            xi_st16(XI_PTR(unsigned char *, ecx) + (30), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, ecx) + (30)) + (uint16_t)((uint16_t)arg1 - t14))));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(ecx));
            t15 = xi_ld16(self + (142));
            t16 = xi_ld16(self + (60));
            xi_st16(XI_PTR(unsigned char *, ecx) + (32), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, ecx) + (32)) + (uint16_t)(t15 - t16))));
            if ((uint8_t)arg6 != 0u)
            {
                edx = (((edx & 0xffff0000u) | (uint16_t)(t15 - t16)) & 0xffffff00u) | (uint8_t)arg6;
                loc_8 = ecx;
            }
            else
            {
                edx = (((edx & 0xffff0000u) | (uint16_t)(t15 - t16)) & 0xffffff00u) | (uint8_t)arg6;
                loc_8 = ecx;
E_1011a66d:
                t17 = xi_ld16(self + (140));
                xi_st16(XI_PTR(unsigned char *, ecx) + (26), (uint16_t)((uint16_t)t17));
                t18 = xi_ld16(self + (142));
                xi_st16(XI_PTR(unsigned char *, ecx) + (28), (uint16_t)((uint16_t)t18));
                t19 = xi_ld16(self + (144));
                xi_st16(XI_PTR(unsigned char *, ecx) + (34), (uint16_t)((uint16_t)t19));
                t20 = xi_ld16(self + (146));
                xi_st16(XI_PTR(unsigned char *, ecx) + (36), (uint16_t)((uint16_t)t20));
                edx = ((edx | t17 | t18 | t19) & 0xffff0000u) | t20;
            }
E_1011a699:
            xi_st16(self + (58), (uint16_t)((uint16_t)arg1));
            xi_st16(self + (62), (uint16_t)((uint16_t)(arg1 + arg3)));
            xi_st16(self + (60), (uint16_t)((uint16_t)arg2));
            xi_st16(self + (64), (uint16_t)((uint16_t)(arg4 + arg2)));
            xi_st32(self + (148), (uint32_t)(0u));
            ecx = arg4 + arg2;
        }
        else
        {
            eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
E_1011a5f0:
            if (eax == 1u)
            {
                eax = eax - 1u;
E_1011a608:
                t9 = (eax & 0xffffff00u) | xi_ld8(self + (153));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(t9));
                t10 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (28));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(t10));
                t11 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (26));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(t11));
                pnx_esp = pnx_sp0_src - 0x18u;
                CTkDrawCtrlButton_LocateCalc(XI_CAST(unsigned char *, ecx), t10, t10, t9, (pnx_esp - 0x10u), t11, t9, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t12 = (*out_ecx);
                t13 = (*out_edx);
                ecx = t12;
                edx = t13;
                loc_8 = xi_ld32(pnx_sp0 + (-8));
            }
            else
            {
                eax = eax - 1u;
E_1011a5f3:
                if (eax != 1u)
                {
                    loc_8 = xi_ld32(pnx_sp0 + (-8));
                }
                else
                {
                    eax = eax - 1u;
E_1011a5fa:
                    t6 = xi_ld32(self + (8));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(t6));
                    *out_edx = t6;
                    pnx_esp = pnx_sp0_src - 0x18u;
                    CTkDrawCtrlCursol_LocateCalc(XI_CAST(unsigned char *, ecx), t6, edx, (uint32_t *)(uintptr_t)(out_edx));
                    t7 = (*out_ecx);
                    t8 = (*out_edx);
                    ecx = t7;
                    edx = t8;
                    loc_8 = xi_ld32(pnx_sp0 + (-8));
                }
            }
        }
E_1011a6b8:
        if (xi_ld32(pnx_sp0 + (-4)) != 0u)
        {
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            goto L_1011a5d1;
        }
L_1011a6c4: ;
E_1011a6c4:
        ebx = xi_ld32(pnx_sp0 + (-16));
        ebp = xi_ld32(pnx_sp0 + (-20));
        edi = xi_ld32(pnx_sp0 + (-24));
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
E_1011a6c7:
    if (xi_ld32(self + (136)) == 0u)
    {
        eax = xi_ld32(self + (136));
        goto L_1011a6f2;
    }
    eax = xi_ld32(self + (136));
E_1011a6d1:
    t21 = (uint32_t)(int16_t)xi_ld16(self + (60));
    t22 = xi_ld16(self + (62));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t21));
    t23 = (uint32_t)(int16_t)t22 - 6u;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t23));
    xi_st8(self + (154), (uint8_t)((uint8_t)arg7));
    *out_ebx = ebx;
    *out_esi = loc_c;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = t23;
    return (uint32_t)((eax & 0xffffff00u) | (uint8_t)arg7);
L_1011a6f2: ;
E_1011a6f2:
    xi_st8(self + (154), (uint8_t)((uint8_t)arg7));
    *out_ebx = ebx;
    *out_esi = loc_c;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
}
