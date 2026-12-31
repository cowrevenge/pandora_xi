/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011b010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuData_Store_1011b010.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuData_Store_compute_helper_1011b900.h"
#include "CTkMenuData_Store_inner_step_1011b670.h"
#include "CTkMenuData_clear_ptrs_1011b380.h"
#include "CTkMenuData_find_ctrl_by_id_1011b620.h"
#include "CTkMenuData_menu_frames_1011b910.h"
#include "CTkMenuData_menu_frames_a_1011b6b0.h"
#include "CTkMenuData_menu_frames_b_1011b3b0.h"
#include "operator_delete_10311bf0.h"

uint32_t CTkMenuData_Store(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x44u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x1011b051u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1011b051;
    case 0x1011b05eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1011b05e;
    case 0x1011b06au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011b06a;
    case 0x1011b0b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011b0b4;
    case 0x1011b0c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011b0c2;
    case 0x1011b0d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1011b0d1;
    case 0x1011b0ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1011b0dd;
    case 0x1011b0f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011b0f6;
    case 0x1011b0feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011b0fe;
    case 0x1011b125u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011b125;
    case 0x1011b131u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011b131;
    case 0x1011b132u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011b132;
    case 0x1011b13fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011b13f;
    case 0x1011b143u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1011b143;
    case 0x1011b14fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011b14f;
    case 0x1011b15cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1011b15c;
    case 0x1011b15eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011b15e;
    case 0x1011b17cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011b17c;
    case 0x1011b184u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011b184;
    case 0x1011b18cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011b18c;
    case 0x1011b19bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1011b19b;
    case 0x1011b1a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1011b1a4;
    default: break;
    }
E_1011b010:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x46u));
    xi_st8(pnx_sp0 + (-21), (uint8_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x46u);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t1 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x1011b1b0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x46u)), (uint32_t)(uintptr_t)(arg1), 0x10u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx)));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_edx = t2;
    pnx_esp = pnx_sp0_src - 0x24u;
    t3 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x1011b1b0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))), (uint32_t)(uintptr_t)(arg1), 0x10u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x46u)), (uint32_t)(uintptr_t)(arg1), 0x10u, (uint32_t)(uintptr_t)(in_edi)));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10u));
    pnx_esp = pnx_sp0_src - 0x38u;
    t6 = Allocator_Generic(0x10u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    if (t6 == 0u)
    {
        eax = t6;
        goto L_1011b05e;
    }
    eax = t6;
    edx = t7;
E_1011b051:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x28u;
    t8 = (CTkMenuData_clear_ptrs(XI_CAST(uint32_t *, eax)), 0u);
    t9 = (*out_edx);
    if (t8 != 0u)
    {
        eax = t8;
        edx = t9;
        esi = t8;
        goto L_1011b06a;
    }
    eax = t8;
L_1011b05e: ;
E_1011b05e:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax & 0xffffff00u;
L_1011b06a: ;
E_1011b06a:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    xi_st32(self + (8), (uint32_t)(esi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x28u;
    t10 = CTkMenuData_menu_frames_b(0u, XI_CAST(unsigned char *, esi), arg1, ebx, in_edi, esi, ebp, ebx, in_edi, esi, (pnx_esp - 0x8u), arg1, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(6u));
    t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st16(XI_PTRP(unsigned char *, self) + (16), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, t11) + (2))));
    t12 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t13 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (4));
    xi_st16(self + (18), (uint16_t)((uint16_t)t13));
    xi_st16(XI_PTRP(unsigned char *, self) + (20), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (10)) + xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (2)))));
    t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t15 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (12));
    t16 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (4));
    xi_st16(self + (22), (uint16_t)((uint16_t)(t15 + t16)));
    *out_edi = (uint32_t)(uintptr_t)(self);
    *out_eax = t14;
    *out_edx = ((t11 | t13) & 0xffff0000u) | (uint16_t)(t15 + t16);
    t17 = CTkMenuData_find_ctrl_by_id(XI_CAST(unsigned char *, esi), 6u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (t17 == 0u)
    {
        ecx = t18;
        edx = t19;
        goto L_1011b0f6;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
    ebp = t17;
E_1011b0b4:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x26u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x20u;
    t20 = Allocator_Generic(0x26u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_edx);
    if (t20 == 0u)
    {
        eax = t20;
        goto L_1011b0d1;
    }
    eax = t20;
    edx = t21;
E_1011b0c2:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x28u;
    t22 = (CTkMenuData_Store_compute_helper(XI_CAST(uint32_t *, eax), &pnx_callee_eax, &pnx_callee_ecx), 0u);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t22));
    if (t22 != 0u)
    {
        eax = t22;
        ecx = t23;
        edx = t24;
        loc_14 = t22;
        goto L_1011b0dd;
    }
    eax = t22;
L_1011b0d1: ;
E_1011b0d1:
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-32));
    return eax & 0xffffff00u;
L_1011b0dd: ;
E_1011b0dd:
    t25 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (8));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t25));
    t26 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (6));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(ebp));
    *out_ebx = arg1;
    *out_edx = t26;
    pnx_esp = pnx_sp0_src - 0x28u;
    *out_eax = CTkMenuData_menu_frames(XI_CAST(unsigned char *, eax), ebp, t26, t25, 0u, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    xi_st8(pnx_sp0 + (-21), (uint8_t)(1u));
    ecx = t27;
    edx = t28;
L_1011b0f6: ;
E_1011b0f6:
    if ((uint8_t)xi_ld32(pnx_sp0 + (-15)) == 0u) goto L_1011b17c;
    eax = xi_ld32(pnx_sp0 + (-15));
E_1011b0fe:
    xi_st16(self + (24), (uint16_t)((uint8_t)eax));
    t29 = (uint8_t)eax * 0x14u + 4u;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t29));
    *out_eax = t29;
    pnx_esp = pnx_sp0_src - 0x20u;
    t30 = Allocator_Generic(t29, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if (t30 == 0u)
    {
        eax = t30;
        goto L_1011b143;
    }
    ecx = t31;
    edx = t32;
    esi = (uint8_t)eax;
    eax = t30;
E_1011b125:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(esi));
    if ((int32_t)(esi - 1u) < 0)
    {
        ebx = eax + 4u;
    }
    else
    {
        ebx = eax + 4u;
        ebp = eax + 4u;
        esi = esi - 1u;
E_1011b131:
        esi = esi + 1u;
L_1011b132: ;
E_1011b132:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x28u;
        t33 = (CTkMenuData_Store_inner_step(XI_CAST(uint32_t *, ebp)), 0u);
        t34 = (*out_ecx);
        t35 = (*out_edx);
        if (esi != 1u)
        {
            eax = t33;
            edx = t35;
            ebp = ebp + 0x14u;
            esi = esi - 1u;
            goto L_1011b132;
        }
        eax = t33;
        ecx = t34;
        edx = t35;
    }
E_1011b13f:
    if (ebx != 0u) goto L_1011b14f;
L_1011b143: ;
E_1011b143:
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-32));
    return eax & 0xffffff00u;
L_1011b14f: ;
E_1011b14f:
    t36 = xi_ld8(pnx_sp0 + (-15));
    xi_st32(self + (4), (uint32_t)(ebx));
    if ((uint8_t)t36 != 0u)
    {
        eax = (eax & 0xffffff00u) | t36;
E_1011b15c:
        ebp = ebx;
        esi = 0u;
L_1011b15e: ;
E_1011b15e:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x28u;
        t37 = CTkMenuData_menu_frames_a(0u, XI_CAST(unsigned char *, ebp), arg1, ebx, in_edi, esi, ebp, ebx, in_edi, esi, (pnx_esp - 0x8u), arg1, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t38 = (*out_ecx);
        if ((int32_t)(esi + 1u) < (int32_t)(uint8_t)xi_ld32(pnx_sp0 + (-15)))
        {
            eax = t37;
            edx = (uint8_t)xi_ld32(pnx_sp0 + (-15));
            ebp = ebp + 0x14u;
            esi = esi + 1u;
            goto L_1011b15e;
        }
        ecx = t38;
        edx = (uint8_t)xi_ld32(pnx_sp0 + (-15));
    }
L_1011b17c: ;
E_1011b17c:
    if (xi_ld32(pnx_sp0 + (-20)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-20));
        goto L_1011b1a4;
    }
    eax = xi_ld32(pnx_sp0 + (-20));
E_1011b184:
    if (xi_ld8(pnx_sp0 + (-21)) == 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-21));
        goto L_1011b19b;
    }
E_1011b18c:
    xi_st32(self + (12), (uint32_t)(eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-32));
    return (eax & 0xffffff00u) | 1u;
L_1011b19b: ;
E_1011b19b:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x28u;
    t39 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    eax = t39;
L_1011b1a4: ;
E_1011b1a4:
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-32));
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
