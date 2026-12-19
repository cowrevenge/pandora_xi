/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10228080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "buff_window_timer_callback_10228080.h"
#include "buff_window_icon_callback_read_members_helper_a_10227100.h"
#include "buff_window_icon_callback_shared_step_10227930.h"
#include "config_get_value_10193850.h"
#include "draw_string_centred_101c97b0.h"
#include "ntGameTimeGet_101039e0.h"

void buff_window_timer_callback(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    int64_t q11;
    int64_t q14;
    int64_t q17;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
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
    case 0x1022809bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_20 = xi_ld32(pnx_sp0 + (-32)); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1022809b;
    case 0x102280c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102280c1;
    case 0x102280d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102280d4;
    case 0x102280e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102280e6;
    case 0x1022810bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022810b;
    case 0x10228113u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10228113;
    case 0x1022811au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022811a;
    case 0x10228122u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10228122;
    case 0x1022813du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022813d;
    case 0x10228142u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10228142;
    case 0x10228162u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10228162;
    case 0x10228168u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_10228168;
    case 0x1022816du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1022816d;
    case 0x102281a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102281a3;
    default: break;
    }
E_10228080:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xc3u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-28)));
    t1 = (config_get_value(0xc3u, in_eax, (*out_ecx), (*out_edx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
        loc_14 = in_ebx;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
E_1022809b:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
        t4 = (ntGameTimeGet(eax, ecx, edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t5 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg5));
        *out_ebx = arg1;
        *out_eax = t4 * 3u;
        *out_edx = t5;
        t6 = (buff_window_icon_callback_shared_step(arg1, arg5, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t7 = (*out_edx);
        if (t6 == 0u)
        {
            eax = t6;
            edx = t7;
            loc_14 = in_ebx;
            loc_18 = in_esi;
            loc_1c = in_edi;
        }
        else
        {
            eax = t6;
            esi = t4 * 0x3cu;
E_102280c1:
            if (xi_ld32(XI_PTR(unsigned char *, arg5 * 4u + arg1 + 0x2f0u)) == 0x7fffffffu)
            {
                edx = xi_ld32(XI_PTR(unsigned char *, arg5 * 4u + arg1 + 0x2f0u));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
            }
            else
            {
                edx = xi_ld32(XI_PTR(unsigned char *, arg5 * 4u + arg1 + 0x2f0u));
E_102280d4:
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
                t8 = (buff_window_icon_callback_read_members_helper_a(eax, (uint32_t *)(uintptr_t)(out_eax)), 0u);
                t9 = (*out_edx);
                if (t8 == 0xffu)
                {
                    eax = t8;
                    edx = t9;
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                    loc_18 = xi_ld32(pnx_sp0 + (-24));
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                }
                else
                {
                    edx = t9;
E_102280e6:
                    t10 = edx - esi + 0x3bu;
                    q11 = (int64_t)cow_muls(0x88888889u, t10);
                    t12 = (uint32_t)((int32_t)(t10 + cow_qhi(q11)) >> 5u);
                    t13 = t12 + (t12 >> 0x1fu);
                    if ((int32_t)t13 <= 5)
                    {
                        eax = t12 >> 0x1fu;
                        edx = t13;
                        loc_14 = xi_ld32(pnx_sp0 + (-20));
                        loc_18 = xi_ld32(pnx_sp0 + (-24));
                        loc_1c = xi_ld32(pnx_sp0 + (-28));
                    }
                    else
                    {
                        eax = t12 >> 0x1fu;
                        ecx = t13;
                        edx = t13;
E_1022810b:
                        if ((int32_t)ecx < 356400) goto L_1022811a;
E_10228113:
                        ecx = 0x57030u;
L_10228122: ;
E_10228122:
                        q14 = (int64_t)cow_muls(0x91a2b3c5u, ecx);
                        t15 = (uint32_t)((int32_t)(ecx + cow_qhi(q14)) >> 0xbu);
                        t16 = t15 + (t15 >> 0x1fu);
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(t16));
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1038627cu));
                        eax = (uint32_t)(q14);
                        ecx = t15 >> 0x1fu;
                        loc_20 = t16;
                        loc_24 = 0x1038627cu;
L_10228168: ;
E_10228168:
                        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                        edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
L_1022816d: ;
E_1022816d:
                        *out_ebx = arg1;
                        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-20)));
                        pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(loc_24), (uint32_t)(uintptr_t)(loc_20), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))));
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3f59999au));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f59999au));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80808080u));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg4 + 0x14u));
                        xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 0xeu));
                        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
                        *out_edx = arg3 + 0xeu;
                        t20 = draw_string_centred(0u, XI_CAST(unsigned char *, arg3 + 0xeu), arg4 + 0x14u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), 0x80808080u, 0x3f59999au, 0x3f59999au, 1u, xi_ld32(pnx_sp0 + (-28)), xi_ld32(pnx_sp0 + (-24)), in_ebx, ecx, in_edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, edx, esi, arg3 + 0xeu, arg4 + 0x14u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), 0x3f59999au, 0x3f59999au, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                        t21 = (*out_edx);
                        eax = t20;
                        edx = t21;
                        loc_14 = xi_ld32(pnx_sp0 + (-20));
                        loc_18 = xi_ld32(pnx_sp0 + (-24));
                        loc_1c = xi_ld32(pnx_sp0 + (-28));
                    }
                }
            }
        }
    }
E_102281a3:
    *out_ebx = loc_14;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_edx = edx;
    return;
L_1022811a: ;
E_1022811a:
    if ((int32_t)ecx < 3600) goto L_1022813d;
    goto L_10228122;
L_1022813d: ;
E_1022813d:
    if ((int32_t)ecx < 60) goto L_10228162;
E_10228142:
    q17 = (int64_t)cow_muls(0x88888889u, ecx);
    t18 = (uint32_t)((int32_t)(ecx + cow_qhi(q17)) >> 5u);
    t19 = t18 + (t18 >> 0x1fu);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10386278u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    eax = t18 >> 0x1fu;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    edx = t19;
    loc_20 = t19;
    loc_24 = 0x10386278u;
    goto L_1022816d;
L_10228162: ;
E_10228162:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10352ff0u));
    loc_20 = ecx;
    loc_24 = 0x10352ff0u;
    goto L_10228168;
}
