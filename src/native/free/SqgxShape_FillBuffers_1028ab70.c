/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028ab70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxShape_FillBuffers_1028ab70.h"
#include "free_ftol_10311c6c_10311c6c.h"

void SqgxShape_FillBuffers(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
double d27;
    double d31;
    double d35;
    double d39;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_c;
    int64_t q3;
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
    uint32_t t28;
    uint32_t t29;
    uint32_t t30;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1028ab87u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_1028ab87;
    case 0x1028ab95u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028ab95;
    case 0x1028ab9cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028ab9c;
    case 0x1028abaau: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028abaa;
    case 0x1028abaeu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028abae;
    case 0x1028abb3u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028abb3;
    case 0x1028abbeu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028abbe;
    case 0x1028abc3u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028abc3;
    case 0x1028abc7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028abc7;
    case 0x1028abd1u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028abd1;
    case 0x1028ac09u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028ac09;
    case 0x1028ac18u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028ac18;
    case 0x1028ac4fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1028ac4f;
    case 0x1028ac54u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028ac54;
    case 0x1028acb4u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028acb4;
    case 0x1028acc6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1028acc6;
    case 0x1028acd3u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1028acd3;
    case 0x1028ad0au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1028ad0a;
    case 0x1028ad0fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028ad0f;
    case 0x1028ad6fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028ad6f;
    case 0x1028ad81u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1028ad81;
    case 0x1028ad8eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1028ad8e;
    case 0x1028adc5u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028adc5;
    case 0x1028ae68u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028ae68;
    case 0x1028ae7au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1028ae7a;
    case 0x1028ae87u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1028ae87;
    case 0x1028aebbu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1028aebb;
    case 0x1028aebdu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028aebd;
    case 0x1028af04u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028af04;
    case 0x1028af16u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1028af16;
    case 0x1028af23u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1028af23;
    case 0x1028af57u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1028af57;
    case 0x1028af59u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028af59;
    case 0x1028afa0u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028afa0;
    case 0x1028afb2u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1028afb2;
    case 0x1028afcbu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028afcb;
    case 0x1028afddu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028afdd;
    default: break;
    }
E_1028ab70:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2456)) == 0u)
    {
        ebp = in_ebp;
        esi = in_esi;
        edi = in_edi;
        goto L_1028afdd;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
    edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2456));
E_1028ab87:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (2464)) - 1u > 5u) goto L_1028abc3;
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (2464)) - 1u;
E_1028ab95:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1028afe4u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1028ab9cu: goto L_1028ab9c;
    case 0x1028abaau: goto L_1028abaa;
    case 0x1028abaeu: goto L_1028abae;
    case 0x1028abb3u: goto L_1028abb3;
    case 0x1028abbeu: goto L_1028abbe;
    default: XI_TRAP(0x1028ab95u, "switch");
    }
    return;
L_1028ab9c: ;
E_1028ab9c:
    q3 = (int64_t)cow_muls(0x55555556u, edx);
    edx = cow_qhi(q3) + (cow_qhi(q3) >> 0x1fu);
L_1028abaa: ;
E_1028abaa:
    ebp = edx;
L_1028abc7: ;
E_1028abc7:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (720)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (720));
E_1028ac09:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
        if (!(xi_ld8(XI_PTR(unsigned char *, ecx) + (2608)) & 1u))
        {
            loc_c = in_ebp;
            loc_10 = in_esi;
            loc_14 = in_edi;
        }
        else
        {
E_1028ac18:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x2000u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            t7 = xi_ld32(XI_PTR(unsigned char *, ecx) + (2456)) * 0xcu;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t7));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            t8 = xi_ld32(XI_PTR(unsigned char *, ecx) + (2392));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t8));
            xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-20)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (2392))) + (0))) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(t8), 0u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), 0x2000u);
            t9 = (*out_ecx);
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2456)) <= 0)
            {
                ecx = t9;
                edx = (XI_GLOBAL(uint32_t, 0x1099d200u));
            }
            else
            {
                edx = (XI_GLOBAL(uint32_t, 0x1099d200u));
E_1028ac4f:
                eax = 8u;
                esi = 0u;
L_1028ac54: ;
E_1028ac54:
                t10 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (2328)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi * 2u + xi_ld32(XI_PTR(unsigned char *, edx) + (2460)))) * 0xcu));
                t11 = xi_ld16(XI_PTR(unsigned char *, esi * 2u + xi_ld32(XI_PTR(unsigned char *, edx) + (2460))));
                xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(pnx_sp0 + (-8)) - 8u), (uint32_t)(t10));
                t12 = xi_ld32(XI_PTR(unsigned char *, t11 * 0xcu + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2328)) + 4u));
                xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(pnx_sp0 + (-8)) - 4u), (uint32_t)(t12));
                t13 = xi_ld32(XI_PTR(unsigned char *, t11 * 0xcu + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2328)) + 8u));
                xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(pnx_sp0 + (-8))), (uint32_t)(t13));
                if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2456)))
                {
                    eax = eax + 0xcu;
                    edx = (XI_GLOBAL(uint32_t, 0x1099d200u));
                    esi = esi + 1u;
                    goto L_1028ac54;
                }
                ecx = t13;
                edx = (XI_GLOBAL(uint32_t, 0x1099d200u));
            }
E_1028acb4:
            t14 = xi_ld32(XI_PTR(unsigned char *, edx) + (2392));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t14));
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14) + (0))) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t14));
            ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
        }
E_1028acc6:
        if ((xi_ld8(XI_PTR(unsigned char *, ecx) + (2608)) & 2u) != 0u)
        {
E_1028acd3:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x2000u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            t15 = xi_ld32(XI_PTR(unsigned char *, ecx) + (2456)) * 0xcu;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t15));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            t16 = xi_ld32(XI_PTR(unsigned char *, ecx) + (2400));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t16));
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (2400))) + (0))) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(t16), 0u, (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), 0x2000u);
            t17 = (*out_ecx);
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2456)) <= 0)
            {
                ecx = t17;
                edx = (XI_GLOBAL(uint32_t, 0x1099d200u));
            }
            else
            {
                edx = (XI_GLOBAL(uint32_t, 0x1099d200u));
E_1028ad0a:
                eax = 8u;
                esi = 0u;
L_1028ad0f: ;
E_1028ad0f:
                t18 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (2332)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi * 2u + xi_ld32(XI_PTR(unsigned char *, edx) + (2460)))) * 0xcu));
                t19 = xi_ld16(XI_PTR(unsigned char *, esi * 2u + xi_ld32(XI_PTR(unsigned char *, edx) + (2460))));
                xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(pnx_sp0 + (-8)) - 8u), (uint32_t)(t18));
                t20 = xi_ld32(XI_PTR(unsigned char *, t19 * 0xcu + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2332)) + 4u));
                xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(pnx_sp0 + (-8)) - 4u), (uint32_t)(t20));
                t21 = xi_ld32(XI_PTR(unsigned char *, t19 * 0xcu + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2332)) + 8u));
                xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(pnx_sp0 + (-8))), (uint32_t)(t21));
                if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2456)))
                {
                    eax = eax + 0xcu;
                    edx = (XI_GLOBAL(uint32_t, 0x1099d200u));
                    esi = esi + 1u;
                    goto L_1028ad0f;
                }
                ecx = t21;
                edx = (XI_GLOBAL(uint32_t, 0x1099d200u));
            }
E_1028ad6f:
            t22 = xi_ld32(XI_PTR(unsigned char *, edx) + (2400));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t22));
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t22) + (0))) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t22));
            ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
        }
E_1028ad81:
        if ((xi_ld8(XI_PTR(unsigned char *, ecx) + (2608)) & 8u) != 0u)
        {
E_1028ad8e:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x2000u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
            t23 = xi_ld32(XI_PTR(unsigned char *, ecx) + (2456)) << 2u;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t23));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            t24 = xi_ld32(XI_PTR(unsigned char *, ecx) + (2440));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t24));
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (2440))) + (0))) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t23), (uint32_t)(uintptr_t)(t24), 0u, (uint32_t)(uintptr_t)(t23), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), 0x2000u);
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2456)) <= 0)
            {
                eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
                ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2456));
                goto L_1028ae68;
            }
            eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
            ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2456));
            esi = 0u;
L_1028adc5: ;
E_1028adc5:
            t25 = xi_ld32(XI_PTR(unsigned char *, eax) + (2352));
            t26 = xi_ld16(XI_PTR(unsigned char *, esi * 2u + xi_ld32(XI_PTR(unsigned char *, eax) + (2460))));
            d27 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (2352)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi * 2u + xi_ld32(XI_PTR(unsigned char *, eax) + (2460)))) * 0x10u)) * (double)(XI_GLOBAL(float, 0x10329a20u)));
            xi_fpush(pnx_st, pnx_top, d27);
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            t28 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t29 = xi_ld32(pnx_sp0 + (-4));
            xi_st8(XI_PTR(unsigned char *, esi * 4u + t29 + 2u), (uint8_t)((uint8_t)t28));
            t30 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2352));
            d31 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t26 * 0x10u + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2352)) + 4u)) * (double)(XI_GLOBAL(float, 0x10329a20u)));
            xi_fpush(pnx_st, pnx_top, d31);
            t32 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t33 = xi_ld32(pnx_sp0 + (-4));
            xi_st8(XI_PTR(unsigned char *, esi * 4u + t33 + 1u), (uint8_t)((uint8_t)t32));
            t34 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2352));
            d35 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t26 * 0x10u + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2352)) + 8u)) * (double)(XI_GLOBAL(float, 0x10329a20u)));
            xi_fpush(pnx_st, pnx_top, d35);
            t36 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t37 = xi_ld32(pnx_sp0 + (-4));
            xi_st8(XI_PTR(unsigned char *, esi * 4u + t37), (uint8_t)((uint8_t)t36));
            t38 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2352));
            d39 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t26 * 0x10u + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2352)) + 0xcu)) * (double)(XI_GLOBAL(float, 0x10329a20u)));
            xi_fpush(pnx_st, pnx_top, d39);
            t40 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t41 = xi_ld32(pnx_sp0 + (-4));
            xi_st8(XI_PTR(unsigned char *, esi * 4u + t41 + 3u), (uint8_t)((uint8_t)t40));
            if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2456)))
            {
                eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
                ecx = t41;
                esi = esi + 1u;
                goto L_1028adc5;
            }
            eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
            ecx = t41;
L_1028ae68: ;
E_1028ae68:
            t42 = xi_ld32(XI_PTR(unsigned char *, eax) + (2440));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t42));
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t42) + (0))) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t42));
            ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
        }
E_1028ae7a:
        if ((xi_ld8(XI_PTR(unsigned char *, ecx) + (2612)) & 4u) != 0u)
        {
E_1028ae87:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x2000u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            t43 = xi_ld32(XI_PTR(unsigned char *, ecx) + (2456)) << 3u;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t43));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            t44 = xi_ld32(XI_PTR(unsigned char *, ecx) + (2408));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t44));
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (2408))) + (0))) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t43), (uint32_t)(uintptr_t)(t44), 0u, (uint32_t)(uintptr_t)(t43), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), 0x2000u);
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2456)) <= 0)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2456));
                ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
            }
            else
            {
                ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
E_1028aebb:
                eax = 0u;
                esi = 0u;
L_1028aebd: ;
E_1028aebd:
                t45 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (2336)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ecx) + (2460)))) * 8u));
                t46 = xi_ld16(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ecx) + (2460))));
                xi_st32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(pnx_sp0 + (-8))), (uint32_t)(t45));
                t47 = xi_ld32(XI_PTR(unsigned char *, t46 * 8u + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2336)) + 4u));
                xi_st32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(pnx_sp0 + (-8)) + 4u), (uint32_t)(t47));
                if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2456)))
                {
                    eax = eax + 2u;
                    ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
                    esi = esi + 1u;
                    goto L_1028aebd;
                }
                eax = eax + 2u;
                ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
            }
E_1028af04:
            t48 = xi_ld32(XI_PTR(unsigned char *, ecx) + (2408));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t48));
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t48) + (0))) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t48), (uint32_t)(uintptr_t)(t48));
            ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
        }
E_1028af16:
        if ((xi_ld8(XI_PTR(unsigned char *, ecx) + (2616)) & 4u) != 0u)
        {
E_1028af23:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x2000u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            t49 = xi_ld32(XI_PTR(unsigned char *, ecx) + (2456)) << 3u;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t49));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            t50 = xi_ld32(XI_PTR(unsigned char *, ecx) + (2412));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t50));
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (2412))) + (0))) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t49), (uint32_t)(uintptr_t)(t50), 0u, (uint32_t)(uintptr_t)(t49), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), 0x2000u);
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2456)) <= 0)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2456));
                ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
            }
            else
            {
                ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
E_1028af57:
                eax = 0u;
                esi = 0u;
L_1028af59: ;
E_1028af59:
                t51 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (2340)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ecx) + (2460)))) * 8u));
                t52 = xi_ld16(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ecx) + (2460))));
                xi_st32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(pnx_sp0 + (-8))), (uint32_t)(t51));
                t53 = xi_ld32(XI_PTR(unsigned char *, t52 * 8u + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2340)) + 4u));
                xi_st32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(pnx_sp0 + (-8)) + 4u), (uint32_t)(t53));
                if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2456)))
                {
                    eax = eax + 2u;
                    ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
                    esi = esi + 1u;
                    goto L_1028af59;
                }
                eax = eax + 2u;
                ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
            }
E_1028afa0:
            t54 = xi_ld32(XI_PTR(unsigned char *, ecx) + (2412));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t54));
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t54) + (0))) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t54), (uint32_t)(uintptr_t)(t54));
            ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
        }
E_1028afb2:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        t55 = xi_ld32(XI_PTR(unsigned char *, ecx) + (2464));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t55));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-36), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (280))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t55), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(t55), 0u, (uint32_t)(uintptr_t)(ebp));
        edi = xi_ld32(pnx_sp0 + (-20));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (720));
E_1028abd1:
        t4 = xi_ld32(XI_PTR(unsigned char *, ecx) + (2448));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4) + (0))) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t4));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2368));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2464));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t6));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-40), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (284))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(t6), 0u, (uint32_t)(uintptr_t)(t5), 0u, (uint32_t)(uintptr_t)(ebp));
        edi = in_edi;
    }
E_1028afcb:
    t56 = xi_ld32(pnx_sp0 + (-12));
    t57 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2456), (uint32_t)(0u));
    ebp = t56;
    esi = t57;
L_1028afdd: ;
E_1028afdd:
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
L_1028abae: ;
E_1028abae:
    ebp = edx - 2u;
    goto L_1028abc7;
L_1028abb3: ;
E_1028abb3:
    t2 = edx - (uint32_t)((int32_t)edx >> 0x1fu);
    ebp = (uint32_t)((int32_t)t2 >> 1u);
    goto L_1028abc7;
L_1028abbe: ;
E_1028abbe:
    ebp = edx - 1u;
    goto L_1028abc7;
L_1028abc3: ;
E_1028abc3:
    ebp = xi_ld32(pnx_sp0 + (-4));
    goto L_1028abc7;
}
