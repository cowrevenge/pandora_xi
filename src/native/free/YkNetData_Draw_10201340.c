/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10201340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkNetData_Draw_10201340.h"
#include "YkNetData_Draw_compute_helper_100fcb50.h"
#include "YkNetData_Draw_compute_helper_a_100fcb60.h"
#include "YkNetData_Draw_inner_step_102012d0.h"
#include "YkNetData_YkNetData_compute_for_Draw_100fcb40.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_101c9780.h"
#include "fn_10312031_10312031.h"
#include "get_font_by_index_101c8c30.h"

void YkNetData_Draw(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 112;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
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
    uint32_t t41;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10201356u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10201356;
    case 0x1020141fu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1020141f;
    case 0x10201423u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10201423;
    case 0x10201429u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10201429;
    case 0x1020142du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1020142d;
    case 0x10201432u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10201432;
    case 0x10201436u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10201436;
    case 0x10201438u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10201438;
    case 0x1020149bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1020149b;
    case 0x102014b6u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102014b6;
    default: break;
    }
E_10201340:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    if ((XI_GLOBAL(uint32_t, 0x104e0af4u)) == 0u)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
    }
    else
    {
E_10201356:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
        t1 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x4638u;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t1));
        *out_eax = t1;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-84), xi_ld32(pnx_sp0 + (-32)));
        t2 = (YkNetData_YkNetData_compute_for_Draw(XI_CAST(uint32_t *, t1), (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t3 = (*out_edx);
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t2));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x10352ff0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
        *out_edx = t3;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-28)));
        t4 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), 0x10352ff0u, t2, eax, ebp, in_ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x60808080u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x5du));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0xcu));
        *out_ecx = t5;
        *out_edx = t6;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-36)));
        t7 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xcu, 0x5du);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t7));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg2 + 0x10u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1 + 0x3au));
        *out_ecx = t8;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-12)));
    t10 = (uint32_t)(uintptr_t)(pnx_gcall(0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(arg1 + 0x3au), (uint32_t)(uintptr_t)(arg2 + 0x10u), (uint32_t)(uintptr_t)(t7), 0x60808080u, (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t11 = (*out_ecx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x60808080u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg2 + 0x10u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1 + 0x44u));
        *out_ecx = t11;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-28)));
        pnx_gcall(0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(arg1 + 0x44u), (uint32_t)(uintptr_t)(arg2 + 0x10u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-12))), 0x60808080u, (uint32_t)(uintptr_t)(arg1 + 0x3au), (uint32_t)(uintptr_t)(arg2 + 0x10u), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), 0x60808080u, (uint32_t)(uintptr_t)(in_ebp));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        t14 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x4638u;
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t14));
        *out_eax = t14;
        *out_edx = t13;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-64)));
        t15 = (YkNetData_Draw_compute_helper(XI_CAST(uint32_t *, t14), (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t16 = (*out_edx);
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t15));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0x10352ff0u));
        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        *out_ebx = arg1 + 0x44u;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
        *out_edx = t16;
        xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-60)));
        t17 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), 0x10352ff0u, t15, eax, ebp, in_ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t18 = (*out_ecx);
        t19 = (*out_edx);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x60808080u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x5cu));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0xcu));
        *out_ecx = t18;
        *out_edx = t19;
        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-36)));
        t20 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xcu, 0x5cu);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t20));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg2 + 4u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1 + 0x3au));
        *out_ecx = t21;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-12)));
    t23 = (uint32_t)(uintptr_t)(pnx_gcall(0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(arg1 + 0x3au), (uint32_t)(uintptr_t)(arg2 + 4u), (uint32_t)(uintptr_t)(t20), 0x60808080u, (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t24 = (*out_ecx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x60808080u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg2 + 4u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1 + 0x44u));
        *out_ecx = t24;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-28)));
        pnx_gcall(0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(arg1 + 0x44u), (uint32_t)(uintptr_t)(arg2 + 4u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-12))), 0x60808080u, (uint32_t)(uintptr_t)(arg1 + 0x3au), (uint32_t)(uintptr_t)(arg2 + 4u), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), 0x60808080u, (uint32_t)(uintptr_t)(in_ebp));
        t25 = (*out_ecx);
        t26 = (*out_edx);
        t27 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x4638u;
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t27));
        *out_eax = t27;
        *out_edx = t26;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-64)));
        t28 = (YkNetData_Draw_compute_helper_a(XI_CAST(uint32_t *, t27), (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t29 = (*out_edx);
        if (t28 != 0u)
        {
            eax = t28;
            edx = t29;
            esi = t28;
E_10201423:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
            if ((int32_t)esi >= 30)
            {
                loc_24 = esi;
E_1020142d:
                if ((int32_t)esi >= 60)
                {
E_10201436:
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
                    loc_28 = 1u;
                }
                else
                {
E_10201432:
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(5u));
                    loc_28 = 5u;
                }
            }
            else
            {
                loc_24 = esi;
E_10201429:
                xi_st32(pnx_sp0 + (-40), (uint32_t)(9u));
                loc_28 = 9u;
            }
        }
        else
        {
            eax = t28;
            edx = t29;
            esi = t28;
E_1020141f:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
            loc_24 = eax;
            loc_28 = eax;
        }
E_10201438:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-32)));
        t30 = YkNetData_Draw_inner_step(XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-16))), loc_28, loc_24);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(int16_t)arg2));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(int16_t)arg1));
        *out_edx = xi_ld32(pnx_sp0 + (-16));
        t31 = xi_ld32(XI_PTR(unsigned char *, t30 * 4u + xi_ld32(pnx_sp0 + (-16))));
        t32 = xi_ld32(pnx_sp0 + (-16));
        (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t31), (uint32_t)(int16_t)arg1, (uint32_t)(int16_t)arg2, 0x80808080u, 0u, 0u, ebp, ebx, t31, in_edi, edx, esi, in_fswx, ebp, ebx, in_edi, edx, esi, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t33 = (*out_ecx);
        t34 = (*out_edx);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x10385290u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        *out_ebx = arg1;
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
        *out_edx = t34;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-24)));
        t35 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), 0x10385290u, esi, eax, ebp, in_ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t36 = (*out_edx);
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x60808080u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2 + 0xau));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1 + 0x14u));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
        *out_edx = t36;
        t37 = (draw_string(arg1 + 0x14u, arg2 + 0xau, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), 0x60808080u, 0u, edx), 0u);
        t38 = (*out_ecx);
        t39 = (*out_edx);
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-60)));
        t40 = (get_font_by_index(0u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        if (t40 == 0u)
        {
            ebx = xi_ld32(pnx_sp0 + (-28));
            ebp = xi_ld32(pnx_sp0 + (-32));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
        else
        {
            eax = t40;
            ebx = xi_ld32(pnx_sp0 + (-28));
            ebp = xi_ld32(pnx_sp0 + (-32));
            esi = t37;
E_1020149b:
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x60808080u));
            t41 = (uint32_t)(int16_t)arg2 + 0xau;
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t41));
            xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(int16_t)esi));
            xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-24)));
            (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (20))), (uint32_t)(int16_t)esi, t41, 0x60808080u, 0u, 0u, ebp, ebx, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (20))), in_edi, edx, esi, in_fswx, ebp, ebx, in_edi, edx, esi, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
    }
E_102014b6:
    *out_ebx = ebx;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = ebp;
    return;
}
