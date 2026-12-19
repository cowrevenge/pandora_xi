/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011d6e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BlueMagicSetListMenuSubA_do_strchr_wrapper_1011d6e0.h"
#include "NetCellFont_MeasureTextWidthAll_1011d440.h"
#include "XiString_c_str_1018d470.h"
#include "XiString_ctor_from_cstr_len_1018d330.h"
#include "XiString_dtor_1018d250.h"
#include "fn_1011d350_1011d350.h"

void BlueMagicSetListMenuSubA_do_strchr_wrapper(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
    uint32_t loc_20;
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
    case 0x1011d6f1u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-28)); goto E_1011d6f1;
    case 0x1011d708u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1011d708;
    case 0x1011d722u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011d722;
    case 0x1011d731u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011d731;
    case 0x1011d736u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011d736;
    case 0x1011d73bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011d73b;
    case 0x1011d73fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011d73f;
    case 0x1011d746u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011d746;
    case 0x1011d74eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011d74e;
    case 0x1011d753u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011d753;
    case 0x1011d756u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011d756;
    case 0x1011d758u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011d758;
    case 0x1011d75fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011d75f;
    case 0x1011d761u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011d761;
    case 0x1011d768u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011d768;
    case 0x1011d797u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011d797;
    case 0x1011d7c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011d7c1;
    case 0x1011d7dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011d7dc;
    case 0x1011d7dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1011d7df;
    default: break;
    }
E_1011d6e0:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (0)) == 0u)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        esi = in_esi;
        loc_1c = in_edi;
    }
    else
    {
E_1011d6f1:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
        t1 = arg_0x4;
        arg_0x4 = (uint32_t)(arg5 + 0x10u);
        eax = arg5 + 0x10u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        ebx = (uint32_t)(int16_t)t1;
        ebp = arg2;
        edi = arg3;
        loc_1c = in_edi;
        loc_20 = in_ebx;
        loc_24 = in_ebp;
        loc_28 = in_esi;
L_1011d708: ;
E_1011d708:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-32)));
        t2 = fn_1011d350(XI_CAST(unsigned char *, ecx), edi, 0u, edi, (uint32_t *)(uintptr_t)(out_ecx));
        t3 = (*out_edx);
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg4));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-44)));
        t4 = (NetCellFont_MeasureTextWidthAll(edi, arg4, (*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t5 = (*out_edx);
        if ((int32_t)t4 >= (int32_t)t2)
        {
            eax = t4;
            edx = t5;
            esi = t2;
        }
        else
        {
            eax = t4;
E_1011d722:
            if ((xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) & 0x80u) == 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
                edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
                goto L_1011d73b;
            }
            ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
            edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
E_1011d731:
            if (ecx == 2u) goto L_1011d73f;
E_1011d736:
            if (ecx == 3u) goto L_1011d73f;
L_1011d73b: ;
E_1011d73b:
            if (ecx == 0u) goto L_1011d75f;
L_1011d73f: ;
E_1011d73f:
            if ((int32_t)(eax - 1u) < 0) goto L_1011d75f;
            ecx = eax - 1u;
L_1011d746: ;
E_1011d746:
            if (xi_ld8(XI_PTR(unsigned char *, ecx + edi)) == 0x20u)
            {
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + edi));
                goto L_1011d758;
            }
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + edi));
E_1011d74e:
            if ((uint8_t)edx == 0x2du) goto L_1011d758;
E_1011d753:
            if ((int32_t)(ecx - 1u) >= 0)
            {
                ecx = ecx - 1u;
                goto L_1011d746;
            }
E_1011d756:
L_1011d75f: ;
E_1011d75f:
            esi = eax;
        }
L_1011d761: ;
E_1011d761:
        if (xi_ld8(XI_PTR(unsigned char *, edi + esi - 1u)) != 0xau)
        {
E_1011d797:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(edi));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-40)));
            t13 = XiString_ctor_from_cstr_len(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), edi, esi, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t14 = (*out_edx);
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
            *out_edx = t14;
            t15 = (XiString_c_str(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t16 = (*out_edx);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t15));
            xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(int16_t)ebp));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx));
            *out_edx = t16;
            xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-16)));
            t17 = pnx_gcall(0x10129f00u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)((uint32_t)(int16_t)ebp), (uint32_t)(uintptr_t)(t15), 0u, 0x80808080u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))));
            t18 = (*out_edx);
            eax = t17;
            ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
            edx = t18;
        }
        else
        {
E_1011d768:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(esi - 1u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(edi));
            *out_eax = eax;
            *out_edx = esi - 1u;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-40)));
            t6 = XiString_ctor_from_cstr_len(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), edi, esi - 1u, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t7 = (*out_edx);
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
            *out_edx = t7;
            t8 = (XiString_c_str(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t9 = (*out_ecx);
            t10 = (*out_edx);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t8));
            xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(int16_t)ebp));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx));
            *out_eax = (uint32_t)(int16_t)ebp;
            *out_edx = t10;
            xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-16)));
            t11 = pnx_gcall(0x10129f00u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)((uint32_t)(int16_t)ebp), (uint32_t)(uintptr_t)(t8), 0u, 0x80808080u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))));
            t12 = (*out_edx);
            eax = t11;
            ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
            edx = t12;
        }
E_1011d7c1:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-40)));
        t19 = (XiString_dtor(ecx, eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t20 = (*out_edx);
        if (xi_ld8(XI_PTR(unsigned char *, edi + esi)) != 0u)
        {
            eax = (t19 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + esi));
            ecx = arg_0x4;
            edx = t20;
            ebp = ebp + arg_0x4;
            edi = edi + esi;
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            goto L_1011d708;
        }
E_1011d7dc:
        ebx = xi_ld32(pnx_sp0 + (-32));
        ebp = xi_ld32(pnx_sp0 + (-36));
        esi = xi_ld32(pnx_sp0 + (-40));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
    }
E_1011d7df:
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = loc_1c;
    *out_ebp = ebp;
    return;
L_1011d758: ;
E_1011d758:
    if ((int32_t)ecx >= 0)
    {
        esi = ecx + 1u;
        goto L_1011d761;
    }
    goto L_1011d75f;
}
