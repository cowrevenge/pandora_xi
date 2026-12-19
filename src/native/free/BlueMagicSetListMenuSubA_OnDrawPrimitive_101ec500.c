/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ec500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BlueMagicSetListMenuSubA_OnDrawPrimitive_101ec500.h"
#include "BlueMagicSetListMenuSubA_OnDrawCalc_compute_helper_1015b1e0.h"
#include "BlueMagicSetListMenuSubA_OnDrawPrimitive_shared_step_1015b240.h"
#include "BlueMagicSetListMenuSubA_do_strchr_wrapper_1011d6e0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "IsBothHandSkill_1015b1f0.h"

void BlueMagicSetListMenuSubA_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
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
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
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
    case 0x101ec517u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101ec517;
    case 0x101ec51du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101ec51d;
    case 0x101ec527u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101ec527;
    case 0x101ec569u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101ec569;
    case 0x101ec589u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101ec589;
    case 0x101ec590u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101ec590;
    case 0x101ec5afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101ec5af;
    case 0x101ec5b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101ec5b8;
    case 0x101ec5cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101ec5cf;
    case 0x101ec5dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101ec5dc;
    case 0x101ec5eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101ec5ea;
    case 0x101ec613u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101ec613;
    case 0x101ec624u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101ec624;
    case 0x101ec626u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101ec626;
    case 0x101ec62eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101ec62e;
    case 0x101ec64eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101ec64e;
    default: break;
    }
E_101ec500:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st16(self + (46), (uint16_t)((uint16_t)(xi_ld16(self + (46)) - 1u)));
    if ((int16_t)xi_ld16(self + (46)) >= 0)
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(self + (46));
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(self + (46));
E_101ec517:
        xi_st16(self + (46), (uint16_t)(0xffffu));
    }
E_101ec51d:
    if ((int16_t)xi_ld16(self + (46)) >= 0)
    {
        edx = in_edx;
        ebp = in_ebp;
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
    }
    else
    {
E_101ec527:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        t1 = xi_ld32(self + (8));
        xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-28)));
        (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t1), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), 0u, (*out_edx), esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_edx);
        t3 = (uint32_t)(int16_t)xi_ld16(self + (42)) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) + 4u;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t3));
        if (xi_ld32(self + (48)) == 0u)
        {
            edx = t2;
            ebp = t3;
            esi = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6)) + 4u;
            loc_c = t3;
        }
        else
        {
            eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
            ecx = xi_ld32(self + (48));
            ebp = t3;
            esi = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6)) + 4u;
            loc_c = t3;
E_101ec569:
            t4 = xi_ld32(self + (56));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t4));
            t5 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-4)) - eax - 8u;
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t5));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(eax + 4u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
            *out_eax = eax + 4u;
            *out_edx = t5;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            t6 = pnx_gcall((uint32_t)(uintptr_t)(ecx), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(ecx), 1u, (uint32_t)(uintptr_t)(eax + 4u), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4));
            t7 = (*out_edx);
            edx = t7;
            esi = esi + t6 * 0x10u;
            loc_c = xi_ld32(pnx_sp0 + (-12));
        }
E_101ec589:
        if (xi_ld32(self + (32)) == 0u)
        {
            eax = xi_ld32(self + (32));
E_101ec5af:
            if (xi_ld16(self + (44)) == 0u)
            {
                eax = (eax & 0xffff0000u) | xi_ld16(self + (44));
            }
            else
            {
                eax = (eax & 0xffff0000u) | xi_ld16(self + (44));
E_101ec5b8:
                xi_st32(pnx_sp0 + (-32), (uint32_t)((uint16_t)eax));
                *out_eax = (uint16_t)eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
                t10 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), (uint16_t)eax, eax, ebp, ebx, in_edi, edx, esi, ebp, in_edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t11 = (*out_edx);
                if (t10 == 0u)
                {
                    eax = t10;
                    edx = t11;
                }
                else
                {
                    eax = t10;
                    edx = t11;
                    ebp = t10;
E_101ec5cf:
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
                    t12 = BlueMagicSetListMenuSubA_OnDrawCalc_compute_helper(XI_CAST(unsigned char *, ebp), 0u);
                    t13 = (*out_edx);
                    if ((int32_t)t12 <= 0)
                    {
                        eax = t12;
                        edx = t13;
                        goto L_101ec624;
                    }
                    eax = t12;
                    edx = t13;
                    ebx = 0u;
L_101ec5dc: ;
E_101ec5dc:
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
                    t14 = BlueMagicSetListMenuSubA_OnDrawPrimitive_shared_step(XI_CAST(unsigned char *, ebp), 0u, ebx);
                    t15 = (*out_edx);
                    if (t14 == 0u)
                    {
                        eax = t14;
                        edx = t15;
                    }
                    else
                    {
                        eax = t14;
                        edx = t15;
E_101ec5ea:
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x80808080u));
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                        *out_eax = eax;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
                        t16 = BlueMagicSetListMenuSubA_OnDrawPrimitive_shared_step(XI_CAST(unsigned char *, ebp), 0u, ebx);
                        t17 = (*out_edx);
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(t16));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                        *out_edx = t17;
                        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-36)));
                        t18 = IsBothHandSkill(XI_CAST(unsigned char *, ebp), 0u, ebx);
                        t19 = (*out_ecx);
                        t20 = (*out_edx);
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(t18));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
                        t21 = xi_ld32(pnx_sp0 + (-12));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(t21));
                        *out_eax = t21;
                        *out_edx = t20;
                        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-4)));
                        t22 = pnx_gcall(0x10129f00u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(t21), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), 0x80808080u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8))));
                        t23 = (*out_edx);
                        eax = t22;
                        edx = t23;
                    }
E_101ec613:
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-28)));
                    t24 = BlueMagicSetListMenuSubA_OnDrawCalc_compute_helper(XI_CAST(unsigned char *, ebp), 0u);
                    t25 = (*out_edx);
                    if ((int32_t)(ebx + 1u) < (int32_t)t24)
                    {
                        eax = t24;
                        edx = t25;
                        ebx = ebx + 1u;
                        esi = esi + 0x10u;
                        goto L_101ec5dc;
                    }
                    eax = t24;
                    edx = t25;
                    esi = esi + 0x10u;
L_101ec624: ;
E_101ec624: ;
                }
            }
        }
        else
        {
            eax = xi_ld32(self + (32));
E_101ec590:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
            t8 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-4)) - ebp - 4u;
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t8));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(ebp));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            t9 = (BlueMagicSetListMenuSubA_do_strchr_wrapper(0u, XI_CAST(unsigned char *, t8), ebp, esi, eax, t8, 0u, ebx, in_edi, edx, esi, ebp, ebx, in_edi, esi, ebp, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            eax = t9;
            edx = (uint32_t)(int16_t)xi_ld16(self + (38));
            esi = esi + (uint32_t)(int16_t)xi_ld16(self + (38));
        }
E_101ec626:
        if (xi_ld32(self + (52)) == 0u)
        {
            ebp = xi_ld32(pnx_sp0 + (-28));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
        else
        {
            ecx = xi_ld32(self + (52));
            ebp = xi_ld32(pnx_sp0 + (-28));
E_101ec62e:
            t26 = xi_ld32(self + (60));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t26));
            t27 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-4)) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) - 8u;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t27));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
            t28 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) + 4u;
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t28));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
            *out_eax = t28;
            *out_edx = t27;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-24)));
            t29 = pnx_gcall((uint32_t)(uintptr_t)(ecx), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(ecx), 1u, (uint32_t)(uintptr_t)(t28), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t27), (uint32_t)(uintptr_t)(t26));
            t30 = (*out_edx);
            eax = t29;
            edx = t30;
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
    }
E_101ec64e:
    *out_ebx = loc_10;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = ebp;
    *out_edx = edx;
    return;
}
