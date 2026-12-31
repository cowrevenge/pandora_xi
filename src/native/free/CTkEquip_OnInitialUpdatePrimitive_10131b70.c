/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10131b70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_OnInitialUpdatePrimitive_10131b70.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkEquip_OnInitialUpdatePrimitive_shared_step_10131df0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "get_font_by_index_101c8c30.h"

uint32_t CTkEquip_OnInitialUpdatePrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x40u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10131b87u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10131b87;
    case 0x10131b92u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10131b92;
    case 0x10131bd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10131bd1;
    case 0x10131be9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10131be9;
    case 0x10131bf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10131bf1;
    case 0x10131c1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10131c1e;
    case 0x10131c95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10131c95;
    case 0x10131cd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10131cd1;
    case 0x10131d37u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10131d37;
    case 0x10131d48u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10131d48;
    case 0x10131d4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10131d4f;
    case 0x10131da1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10131da1;
    case 0x10131da9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10131da9;
    case 0x10131dadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10131dad;
    case 0x10131dd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10131dd0;
    case 0x10131deau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10131dea;
    default: break;
    }
E_10131b70:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)(self));
    if (xi_ld16(self + (26)) != 0u)
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        ebx = in_ebx;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edi = in_edi;
        loc_24 = in_ebp;
        loc_28 = in_esi;
    }
    else
    {
E_10131b87:
        if (xi_ld32(self + (8)) == 0u)
        {
            eax = in_eax;
            ecx = xi_ld32(self + (8));
            edx = in_edx;
            ebx = in_ebx;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edi = in_edi;
            loc_24 = in_ebp;
            loc_28 = in_esi;
        }
        else
        {
            ecx = xi_ld32(self + (8));
E_10131b92:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
            xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
            xi_st16(pnx_sp0 + (-24), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-22), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-20), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-18), (uint16_t)(0u));
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
            CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), esi, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t1 = (*out_ecx);
            t2 = (*out_edx);
            t3 = xi_ld32(self + (120));
            t4 = xi_ld16(pnx_sp0 + (-24));
            t5 = xi_ld16(pnx_sp0 + (-22));
            xi_st16(self + (128), (uint16_t)((uint16_t)t4));
            xi_st16(self + (130), (uint16_t)((uint16_t)t5));
            if (t3 == 0u)
            {
                ecx = (t1 & 0xffff0000u) | t4;
                edx = (t2 & 0xffff0000u) | t5;
E_10131be9:
                xi_st16(self + (124), (uint16_t)((uint16_t)ecx));
                xi_st16(self + (126), (uint16_t)((uint16_t)edx));
            }
            else
            {
                eax = t3;
                ecx = (t1 & 0xffff0000u) | t4;
                edx = (t2 & 0xffff0000u) | t5;
E_10131bd1:
                xi_st16(XI_PTRP(unsigned char *, self) + (124), (uint16_t)((uint16_t)((uint16_t)ecx + xi_ld16(XI_PTR(unsigned char *, eax) + (4)))));
                xi_st16(XI_PTRP(unsigned char *, self) + (126), (uint16_t)((uint16_t)((uint16_t)edx + xi_ld16(XI_PTR(unsigned char *, eax) + (6)))));
            }
E_10131bf1:
            t6 = xi_ld32(pnx_sp0 + (-18));
            t7 = xi_ld32(pnx_sp0 + (-22));
            t8 = xi_ld32(pnx_sp0 + (-20));
            t9 = xi_ld32(pnx_sp0 + (-24));
            xi_st16(self + (132), (uint16_t)((uint16_t)(t8 - t9)));
            xi_st16(self + (134), (uint16_t)((uint16_t)(t6 - t7)));
            edx = t8 - t9;
            ebp = 0u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x96u);
            edi = 0x1036f75eu;
L_10131c1e: ;
E_10131c1e:
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
            t10 = xi_ld32(pnx_sp0 + (-32)) + 0x78u;
            xi_st32(XI_PTR(unsigned char *, esi) + (-14), (uint32_t)(t10));
            *out_esi = esi;
            *out_edi = edi;
            *out_eax = t10;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
            t11 = CTkEquip_OnInitialUpdatePrimitive_shared_step(XI_CAST(unsigned char *, esi - 0xeu), 0u, 0u);
            t12 = (*out_edx);
            t13 = (t12 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (-4));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t13));
            t14 = (t11 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (-6));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t14));
            *out_esi = esi;
            *out_edi = edi;
            *out_eax = t14;
            t15 = CTkEquip_OnInitialUpdatePrimitive_shared_step(XI_CAST(unsigned char *, esi - 0xeu), t14, t13);
            t16 = (*out_ecx);
            t17 = xi_ld16(XI_PTR(unsigned char *, edi) + (-2));
            t18 = xi_ld32(pnx_sp0 + (-32));
            xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, edi) + (0))));
            xi_st16(XI_PTR(unsigned char *, esi) + (-2), (uint16_t)((uint16_t)t17));
            xi_st16(XI_PTR(unsigned char *, esi) + (10), (uint16_t)(0xff9du));
            xi_st16(XI_PTR(unsigned char *, esi) + (12), (uint16_t)(0x270fu));
            xi_st32(XI_PTR(unsigned char *, esi) + (6), (uint32_t)(t18 + 0x74u));
            xi_st8(XI_PTR(unsigned char *, esi) + (14), (uint8_t)(4u));
            xi_st32(XI_PTR(unsigned char *, esi) + (2), (uint32_t)(0u));
            xi_st16(XI_PTR(unsigned char *, esi) + (16), (uint16_t)((uint16_t)(ebp * 0x6eu)));
            if ((int32_t)(edi + 8u) < (int32_t)0x1036f7aeu)
            {
                edx = t18;
                ebp = ebp + 1u;
                esi = esi + 0x20u;
                edi = edi + 8u;
                goto L_10131c1e;
            }
            edx = t18;
E_10131c95:
            t19 = xi_ld32(XI_PTR(unsigned char *, edx) + (8));
            xi_st32(XI_PTR(unsigned char *, edx) + (408), (uint32_t)(2u));
            xi_st32(XI_PTR(unsigned char *, edx) + (440), (uint32_t)(2u));
            xi_st8(XI_PTR(unsigned char *, t19) + (97), (uint8_t)(0u));
            xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
            ebx = 0u;
            ebp = edx;
            esi = edx + 0x1d0u;
            edi = edx + 0x3d2u;
            edx = t19;
L_10131cd1: ;
E_10131cd1:
            xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx + 1u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx + 1u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
            *out_ebx = ebx;
            *out_edi = edi;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
            (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (8))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), ebx + 1u, 1u, ebx, edi, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t20 = xi_ld32(pnx_sp0 + (-12));
            xi_st16(XI_PTR(unsigned char *, edi) + (-6), (uint16_t)((uint16_t)(t20 - xi_ld32(pnx_sp0 + (-24)) - 2u)));
            t21 = xi_ld32(pnx_sp0 + (-10));
            xi_st16(XI_PTR(unsigned char *, edi) + (-4), (uint16_t)((uint16_t)(t21 - xi_ld32(pnx_sp0 + (-22)) + 2u)));
            t22 = xi_ld32(pnx_sp0 + (-6));
            xi_st16(XI_PTR(unsigned char *, edi) + (-2), (uint16_t)((uint16_t)(xi_ld32(pnx_sp0 + (-8)) - t20)));
            xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(t22 - t21)));
            xi_st32(XI_PTR(unsigned char *, esi) + (-4), (uint32_t)(ebp + 0x78u));
            xi_st16(XI_PTR(unsigned char *, esi) + (4), (uint16_t)(0u));
            xi_st16(XI_PTR(unsigned char *, esi) + (6), (uint16_t)(0u));
            if (ebp + 0x78u == 0u)
            {
                eax = ebp + 0x78u;
                ecx = esi - 4u;
E_10131d48:
                xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)(0u));
                xi_st16(XI_PTR(unsigned char *, esi) + (2), (uint16_t)(0u));
                edx = 0u;
            }
            else
            {
                eax = ebp + 0x78u;
                ecx = esi - 4u;
E_10131d37:
                t23 = xi_ld16(XI_PTR(unsigned char *, eax) + (4));
                xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)((uint16_t)t23));
                t24 = xi_ld16(XI_PTR(unsigned char *, eax) + (6));
                xi_st16(XI_PTR(unsigned char *, esi) + (2), (uint16_t)((uint16_t)t24));
                eax = (eax & 0xffff0000u) | t24;
                edx = t23;
            }
E_10131d4f:
            t25 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (-4));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t25));
            t26 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (-6));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t26));
            *out_esi = esi;
            *out_edi = edi;
            *out_eax = t26;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
            t27 = CTkEquip_OnInitialUpdatePrimitive_shared_step(XI_CAST(unsigned char *, ecx), t26, t25);
            t28 = (*out_ecx);
            t29 = (*out_edx);
            t30 = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
            t31 = xi_ld16(XI_PTR(unsigned char *, edi) + (-2));
            xi_st16(XI_PTR(unsigned char *, esi) + (8), (uint16_t)((uint16_t)t31));
            xi_st16(XI_PTR(unsigned char *, esi) + (10), (uint16_t)((uint16_t)t30));
            xi_st16(XI_PTR(unsigned char *, esi) + (20), (uint16_t)(0u));
            xi_st16(XI_PTR(unsigned char *, esi) + (22), (uint16_t)(0x13u));
            xi_st16(XI_PTR(unsigned char *, esi) + (26), (uint16_t)((uint16_t)ebx));
            t32 = xi_ld32(pnx_sp0 + (-28));
            xi_st8(XI_PTR(unsigned char *, esi) + (24), (uint8_t)(2u));
            xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(ebp + 0x74u));
            xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(2u));
            if ((int32_t)t32 < 16)
            {
                edx = t29;
                ebx = t32;
                esi = esi + 0x20u;
                edi = edi + 8u;
                goto L_10131cd1;
            }
            eax = ebp + 0x74u;
            ecx = (t28 & 0xffff0000u) | t31;
            edx = t29;
E_10131da1:
            ebx = xi_ld32(pnx_sp0 + (-44));
            esi = xi_ld32(pnx_sp0 + (-32));
            edi = xi_ld32(pnx_sp0 + (-48));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
        }
E_10131da9:
        xi_st16(XI_PTR(unsigned char *, esi) + (26), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (26)) + 1u)));
    }
E_10131dad:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(2u));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x28u;
    t33 = (get_font_by_index(2u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t34 = (*out_ecx);
    t35 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t33) + (0))) + (1716));
    t36 = xi_ld32(XI_PTR(unsigned char *, t33) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (456), (uint32_t)(t35));
    if ((XI_GLOBAL(uint32_t, 0x1057847cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
        edx = t36;
        ebp = xi_ld32(pnx_sp0 + (-36));
        esi = xi_ld32(pnx_sp0 + (-40));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
        ecx = t34;
        edx = t36;
        ebp = xi_ld32(pnx_sp0 + (-36));
        esi = xi_ld32(pnx_sp0 + (-40));
E_10131dd0:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x14u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0xdu));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t37 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x14u, 0u, pnx_esp, 0xdu, 0x14u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t38 = (*out_edx);
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t37));
        *out_edx = t38;
        pnx_esp = pnx_sp0_src - 0x20u;
        t39 = TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), t37, 2u, eax, edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
        t40 = (*out_edx);
        eax = t39;
        edx = t40;
    }
E_10131dea:
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
}
