/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101202d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_shape_sheet_remove_101202d0.h"
#include "CTkMenuData_GetFrame_1011b310.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "CTkObList_RemoveItem_10126620.h"
#include "menu_do_GetHeadPosition_a_1011dff0.h"
#include "menu_shape_sheet_remove_step_GetHeadPosition_101203f0.h"
#include "operator_delete_10311bf0.h"

void menu_shape_sheet_remove(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax = (*out_eax);
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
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
    case 0x101202f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101202f7;
    case 0x101202fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101202fb;
    case 0x101202ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101202ff;
    case 0x1012030fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1012030f;
    case 0x10120325u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10120325;
    case 0x1012033au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1012033a;
    case 0x10120347u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10120347;
    case 0x1012034du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1012034d;
    case 0x10120356u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10120356;
    case 0x10120358u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10120358;
    case 0x1012035fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1012035f;
    case 0x10120379u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10120379;
    case 0x1012038bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1012038b;
    case 0x1012039au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1012039a;
    case 0x1012039eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1012039e;
    case 0x101203aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101203aa;
    case 0x101203aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101203ae;
    case 0x101203b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101203b2;
    case 0x101203c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101203c2;
    case 0x101203dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101203dc;
    case 0x101203deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101203de;
    default: break;
    }
E_101202d0:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    *out_eax = arg1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t1 = (uint32_t)(uintptr_t)(menu_shape_sheet_remove_step_GetHeadPosition((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), xi_ld32(XI_PTR(unsigned char *, arg1) + (0)), eax, ebp, ebx, edi, edx, esi, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
    if (t1 == 0u)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
    }
    else
    {
        eax = t1;
        edx = t2;
        esi = t1;
        loc_c = t1;
E_101202f7:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_10 = in_esi;
        loc_14 = in_edi;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_18 = in_ebx;
        loc_1c = in_ebp;
L_101202ff: ;
E_101202ff:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t3 = CTkObList_RemoveItem(XI_CAST(unsigned char *, edi), esi, ebx, edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_edx);
        if (t3 == 0u)
        {
            eax = t3;
        }
        else
        {
            eax = t3;
            edx = t4;
E_1012030f:
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x1cu;
            t5 = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, 0x10621854u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t6 = (*out_edx);
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t5));
            if (t5 == 0u)
            {
                eax = t5;
                edx = t6;
                goto L_101203ae;
            }
            eax = t5;
            loc_8 = t5;
L_10120325: ;
E_10120325:
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x1cu;
            t7 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t *)(uintptr_t)(out_edx));
            t8 = (*out_edx);
            if (t7 == 0u)
            {
                edx = t8;
            }
            else
            {
                eax = t7;
                edx = t8;
                ebx = t7;
E_1012033a:
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x1cu;
                t9 = (CTkMenuData_GetFrame(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                t10 = (*out_ecx);
                t11 = (*out_edx);
                if (t9 == 0u)
                {
                    edx = t11;
                }
                else
                {
                    ecx = t10;
                    edx = t11;
                    edi = t9;
E_10120347:
                    if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) != 0u)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
E_1012034d:
                        if (xi_ld8(XI_PTR(unsigned char *, eax) + (20)) != 0u)
                        {
E_10120356:
                            ebp = 0u;
                            esi = 0u;
L_10120358: ;
E_10120358:
                            if (xi_ld32(XI_PTR(unsigned char *, edi) + (4)) != 0u)
                            {
                                eax = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
E_1012035f:
                                xi_st32(pnx_sp0 + (-32), (uint32_t)(0x10u));
                                xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-36), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
                                t12 = eax + esi + 4u;
                                xi_st32(pnx_sp0 + (-40), (uint32_t)(t12));
                                *out_eax = t12;
                                *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                                t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                                t14 = pnx_gcall_at(pnx_esp, 0x10312980u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(t13), 0x10u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))));
                                t15 = (*out_edx);
                                if (t14 == 0u)
                                {
                                    eax = t14;
                                    edx = t15;
E_10120379:
                                    *out_eax = eax;
                                    pnx_esp = pnx_sp0_src - 0x1cu;
                                    t16 = (CTkMenuData_GetFrame(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                                    xi_st32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, t16) + (4)) + 0x18u), (uint32_t)(0u));
                                }
                            }
E_1012038b:
                            if ((int32_t)(ebp + 1u) < (int32_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (20)))
                            {
                                ebp = ebp + 1u;
                                esi = esi + 0x1cu;
                                goto L_10120358;
                            }
                            edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
E_1012039a:
                            esi = xi_ld32(pnx_sp0 + (-12));
                        }
                    }
                }
            }
E_1012039e:
            if (xi_ld32(pnx_sp0 + (-8)) != 0u)
            {
                eax = xi_ld32(pnx_sp0 + (-8));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                goto L_10120325;
            }
            eax = xi_ld32(pnx_sp0 + (-8));
E_101203aa:
            edi = xi_ld32(pnx_sp0 + (-4));
L_101203ae: ;
E_101203ae:
            if (esi != 0u)
            {
E_101203b2:
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x1cu;
                t17 = (menu_do_GetHeadPosition_a(XI_CAST(unsigned char *, esi), ebp, ebx, edi, edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                t18 = (*out_ecx);
                t19 = (*out_edx);
                xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
                t20 = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
                eax = t20;
            }
        }
E_101203c2:
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        t21 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        pnx_esp = pnx_sp0_src - 0x1cu;
        t22 = menu_shape_sheet_remove_step_GetHeadPosition(XI_CAST(unsigned char *, edi), t21, eax, ebp, ebx, edi, edx, esi, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t23 = (*out_edx);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t22));
        if (t22 != 0u)
        {
            eax = t22;
            edx = t23;
            loc_c = t22;
            goto L_101202fb;
        }
E_101203dc:
        ebx = xi_ld32(pnx_sp0 + (-24));
        ebp = xi_ld32(pnx_sp0 + (-28));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
E_101203de:
    *out_ebx = ebx;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_ebp = ebp;
    return;
L_101202fb: ;
E_101202fb:
    esi = loc_c;
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    goto L_101202ff;
}
