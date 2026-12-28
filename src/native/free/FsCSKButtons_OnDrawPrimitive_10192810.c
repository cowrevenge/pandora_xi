/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10192810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKButtons_OnDrawPrimitive_10192810.h"
#include "CTkMenuCtrlData_Blur4Draw_10119f80.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "FsCSKButtons_OnDrawPrimitive_inner_step_10192cc0.h"
#include "FsCSKButtons__getKeytopData_10192c00.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"

void FsCSKButtons_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x50u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_40;
    uint32_t loc_4c;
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
    case 0x10192837u: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10192837;
    case 0x1019283fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1019283f;
    case 0x10192846u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10192846;
    case 0x10192877u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10192877;
    case 0x101928b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101928b5;
    case 0x101928beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101928be;
    case 0x101928cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101928ca;
    case 0x101928dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101928db;
    case 0x10192903u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10192903;
    case 0x10192929u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_10192929;
    case 0x10192931u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_10192931;
    case 0x1019294du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1019294d;
    case 0x1019297du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1019297d;
    case 0x10192985u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10192985;
    case 0x10192991u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10192991;
    case 0x101929a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101929a0;
    case 0x101929beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101929be;
    case 0x101929ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_101929ce;
    case 0x101929fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101929fa;
    case 0x10192a02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10192a02;
    case 0x10192a0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10192a0e;
    case 0x10192a1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10192a1d;
    case 0x10192a3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10192a3b;
    case 0x10192a4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_10192a4b;
    case 0x10192a76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10192a76;
    case 0x10192a7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10192a7e;
    case 0x10192a8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10192a8a;
    case 0x10192a9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10192a9d;
    case 0x10192abfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10192abf;
    case 0x10192acfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10192acf;
    default: break;
    }
E_10192810:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    t1 = xi_ld32(self + (24));
    xi_st16(pnx_sp0 + (-16), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-14), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (8)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, t1) + (8));
E_1019283f:
        xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (98), (uint8_t)(1u));
    }
    else
    {
E_10192837:
        t2 = xi_ld32(self + (8));
        xi_st8(XI_PTR(unsigned char *, t2) + (98), (uint8_t)(0u));
        edx = t2;
    }
E_10192846:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebp));
    t3 = xi_ld32(self + (24));
    t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (12));
    xi_st16(XI_PTR(unsigned char *, pnx_sp0_src) + (-32), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, t3) + (4));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t5));
    *out_eax = t3;
    *out_edx = t5;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t6 = (FsCSKButtons__getKeytopData(t5, t4, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t6));
    edx = t7;
    ebx = 1u;
    edi = in_edi;
    loc_14 = t6;
    loc_18 = 1u;
    loc_1c = t6;
L_10192877: ;
E_10192877:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ebx = ebx;
    *out_edi = edi;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), ebx, 1u, 1u, ebx, edi, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-14));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t8));
    t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-28))) + (0));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t9));
    *out_eax = t9;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (20))) + (0));
    t10 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (20))) + (0));
    t11 = xi_ld16(pnx_sp0 + (-16));
    t12 = xi_ld32(XI_PTR(unsigned char *, t9 * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (20))) + (0))));
    t13 = FsCSKButtons_OnDrawPrimitive_inner_step(t9);
    t14 = (*out_edx);
    if (t12 == 0u)
    {
        ebx = xi_ld32(pnx_sp0 + (-24));
        ebp = (uint32_t)(int16_t)t11;
        edi = t12;
    }
    else
    {
        eax = t13;
        edx = t14;
        ebx = xi_ld32(pnx_sp0 + (-24));
        ebp = (uint32_t)(int16_t)t11;
        edi = t12;
E_101928b5:
        if ((uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-32)) != ebx) goto L_10192903;
E_101928be:
        if ((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (94)) <= 0)
        {
            edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (94));
            goto L_101928db;
        }
        ecx = xi_ld32(self + (8));
        edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (94));
E_101928ca:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(edx));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1eu));
        t15 = xi_ld32(pnx_sp0 + (-4));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t15));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
        (CTkMenuCtrlData_Blur4Draw(ecx, edi, ebp, t15, 0x1eu, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
L_10192931: ;
E_10192931:
    t20 = xi_ld32(pnx_sp0 + (-28)) + 4u;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx + 1u));
    if ((int32_t)ebx < 9)
    {
        edx = ebx;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = ebx + 1u;
        ebx = ebx + 1u;
        loc_1c = t20;
        goto L_10192877;
    }
    edx = ebx;
    ebx = ebx + 1u;
E_1019294d:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0xbu));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ebx = ebx;
    *out_edi = edi;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0xbu, 1u, 1u, ebx, edi, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (20))) + (0)) + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20))) + (36)) * 4u)) == 0u)
    {
        eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-16));
        ebx = xi_ld32(pnx_sp0 + (-20));
        edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (20))) + (0));
    }
    else
    {
        eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-16));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (20))) + (0)) + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20))) + (36)) * 4u));
        edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-14));
        ebx = xi_ld32(pnx_sp0 + (-20));
        edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (20))) + (0));
E_1019297d:
        if (xi_ld16(pnx_sp0 + (-32)) != 0xbu)
        {
E_101929be:
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(edx));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
            t23 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ecx), eax, edx, 0x80808080u, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            eax = t23;
        }
        else
        {
E_10192985:
            if ((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (94)) <= 0)
            {
                ebp = (ebp & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (94));
                edi = xi_ld32(self + (8));
E_101929a0:
                xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(0x80805020u));
                xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(edx));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(eax));
                *out_eax = eax;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
                t22 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ecx), eax, edx, 0x3f800000u, 0x3f800000u, 0x80805020u, 0u, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x24u), 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                eax = t22;
            }
            else
            {
                ebp = (ebp & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (94));
                edi = xi_ld32(self + (8));
E_10192991:
                xi_st32(pnx_sp0 + (-52), (uint32_t)(ebp));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1eu));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(edx));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-68), (uint32_t)(ecx));
                *out_eax = eax;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
                t21 = (CTkMenuCtrlData_Blur4Draw(edi, ecx, eax, edx, 0x1eu, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                eax = t21;
            }
        }
    }
E_101929ce:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ebx = ebx;
    *out_edi = edi;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0xcu, 1u, 1u, ebx, edi, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (40)) * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (20))) + (0)))) == 0u)
    {
        eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-16));
        edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (20))) + (0));
    }
    else
    {
        eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-16));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (40)) * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (20))) + (0))));
        edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-14));
        edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (20))) + (0));
E_101929fa:
        if (xi_ld16(pnx_sp0 + (-32)) != 0xcu)
        {
E_10192a3b:
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(edx));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
            t26 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ecx), eax, edx, 0x80808080u, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            eax = t26;
        }
        else
        {
E_10192a02:
            if ((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (94)) <= 0)
            {
                edi = xi_ld32(self + (8));
E_10192a1d:
                xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(0x80805020u));
                xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(edx));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(eax));
                *out_eax = eax;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
                t25 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ecx), eax, edx, 0x3f800000u, 0x3f800000u, 0x80805020u, 0u, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x24u), 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                eax = t25;
            }
            else
            {
                ebp = (ebp & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (94));
                edi = xi_ld32(self + (8));
E_10192a0e:
                xi_st32(pnx_sp0 + (-52), (uint32_t)(ebp));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1eu));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(edx));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-68), (uint32_t)(ecx));
                *out_eax = eax;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
                t24 = (CTkMenuCtrlData_Blur4Draw(edi, ecx, eax, edx, 0x1eu, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                eax = t24;
            }
        }
    }
E_10192a4b:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ebx = ebx;
    *out_edi = edi;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0xau, 1u, 1u, ebx, edi, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (20))) + (0))) + (68)) == 0u)
    {
        eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-16));
        edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-14));
        ebx = xi_ld32(pnx_sp0 + (-44));
        ebp = xi_ld32(pnx_sp0 + (-48));
        goto L_10192acf;
    }
    eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-16));
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (20))) + (0))) + (68));
    edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-14));
    ebx = xi_ld32(pnx_sp0 + (-44));
    ebp = xi_ld32(pnx_sp0 + (-48));
E_10192a76:
    if (xi_ld16(pnx_sp0 + (-32)) != 0xau) goto L_10192abf;
E_10192a7e:
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (94)) <= 0) goto L_10192a9d;
    esi = xi_ld32(self + (8));
    edi = (edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (94));
E_10192a8a:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1eu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(ecx));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x28u;
    t27 = (CTkMenuCtrlData_Blur4Draw(esi, ecx, eax, edx, 0x1eu, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t28 = (*out_edx);
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = ebp;
    *out_edx = t28;
    return;
L_101928db: ;
E_101928db:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    t16 = (-((uint8_t)((uint8_t)eax - 1u) != 0u) & 0x40402810u) + 0x40402810u;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3f800000u));
    t17 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t17));
    eax = t17;
    loc_40 = t16;
    loc_4c = t17;
L_10192929: ;
E_10192929:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(ebp));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, edi), ebp, loc_4c, 0x3f800000u, 0x3f800000u, loc_40, 0u, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x24u), 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    goto L_10192931;
L_10192903: ;
E_10192903:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    t18 = (-((uint8_t)((uint8_t)eax - 1u) != 0u) & 0x40405870u) + 0x40402810u;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3f800000u));
    t19 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t19));
    eax = t18;
    loc_40 = t18;
    loc_4c = t19;
    goto L_10192929;
L_10192a9d: ;
E_10192a9d:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x80805020u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x28u;
    t29 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ecx), eax, edx, 0x3f800000u, 0x3f800000u, 0x80805020u, 0u, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x24u), 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t30 = (*out_edx);
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = ebp;
    *out_edx = t30;
    return;
L_10192abf: ;
E_10192abf:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x28u;
    t31 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ecx), eax, edx, 0x80808080u, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
L_10192acf: ;
E_10192acf:
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = ebp;
    *out_edx = edx;
    return;
}
