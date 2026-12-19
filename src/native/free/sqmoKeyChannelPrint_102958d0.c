/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102958d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoKeyChannelPrint_102958d0.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sq_debug_printf_102858b0.h"

void sqmoKeyChannelPrint(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[140];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 100;
uint32_t al_m10;
    uint32_t al_mc;
    double d22;
    double d39;
    double d43;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    const unsigned char *sp1 = pnx_sp0 + (-8);
;
    switch (pnx_entry)
    {
    case 0x102958e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102958e5;
    case 0x102958f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_102958f3;
    case 0x10295902u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10295902;
    case 0x10295909u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10295909;
    case 0x10295916u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10295916;
    case 0x1029591cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029591c;
    case 0x1029592au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029592a;
    case 0x10295930u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10295930;
    case 0x10295943u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10295943;
    case 0x10295949u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10295949;
    case 0x10295957u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10295957;
    case 0x1029595du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1029595d;
    case 0x10295968u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10295968;
    case 0x1029596fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1029596f;
    case 0x10295979u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10295979;
    case 0x1029597eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1029597e;
    case 0x10295989u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10295989;
    case 0x10295995u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10295995;
    case 0x102959a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102959a2;
    case 0x102959acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; al_m10 = xi_ld32(pnx_sp0 + (-24)); al_mc = xi_ld32(pnx_sp0 + (-20)); goto E_102959ac;
    case 0x102959b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102959b6;
    case 0x102959cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102959cb;
    case 0x102959d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102959d7;
    case 0x102959feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102959fe;
    case 0x10295a09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10295a09;
    case 0x10295a13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10295a13;
    case 0x10295a1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; al_m10 = xi_ld32(pnx_sp0 + (-24)); goto E_10295a1e;
    case 0x10295a28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10295a28;
    case 0x10295a2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10295a2b;
    default: break;
    }
E_102958d0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-76), xi_ld32(pnx_sp0 + (-32)));
    t1 = (sq_debug_print_indent(arg3, XI_CAST(unsigned char *, in_edi), in_esi, eax, edx, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102958e5:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bb9e8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-44)));
    t4 = sq_debug_printf(0x103bb9e8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_102958f3:
    if ((int32_t)arg2 >= 1)
    {
E_10295902:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 1u));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-32)));
        (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-40))), xi_ld32(pnx_sp0 + (-36)), eax, edx, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
E_10295909:
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-48), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b41dcu));
        *out_ebx = arg2;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        *out_ecx = ecx;
        *out_edx = edx;
        t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-44)));
        t10 = sq_debug_printf(0x103b41dcu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
E_10295916:
        xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 1u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
        t13 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, 0x103b41dcu), xi_ld32(pnx_sp0 + (-48)), eax, edx, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
E_1029591c:
        t15 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t15));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103bb3d8u));
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = t15;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-56)));
        t16 = sq_debug_printf(0x103bb3d8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        eax = t16;
        ecx = t17;
        edx = t18;
E_1029592a:
        xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3 + 1u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
        t19 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, 0x103bb3d8u), xi_ld32(pnx_sp0 + (-60)), eax, edx, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t20 = (*out_ecx);
        t21 = (*out_edx);
        eax = t19;
        ecx = t20;
        edx = t21;
E_10295930:
        d22 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (32));
        xi_stf64(pnx_sp0 + (-48), (double)(d22));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bb3c8u));
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-44)));
        t23 = sq_debug_printf(0x103bb3c8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t24 = (*out_ecx);
        t25 = (*out_edx);
        eax = t23;
        ecx = t24;
        edx = t25;
E_10295943:
        xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3 + 1u));
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
        t26 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, 0x103bb3c8u), xi_ld32(pnx_sp0 + (-48)), eax, edx, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t27 = (*out_ecx);
        eax = t26;
        ecx = t27;
E_10295949:
        t28 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t28));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103bb9dcu));
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t28;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-56)));
        t29 = sq_debug_printf(0x103bb9dcu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t30 = (*out_ecx);
        t31 = (*out_edx);
        eax = t29;
        ecx = t30;
        edx = t31;
E_10295957:
        xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3 + 1u));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
        (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, 0x103bb9dcu), xi_ld32(pnx_sp0 + (-60)), eax, edx, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t32 = (*out_ecx);
        t33 = (*out_edx);
        ecx = t32;
        edx = t33;
E_1029595d:
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) != 1u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
E_1029596f:
            if (eax == 2u)
            {
                eax = 0x103bb398u;
            }
            else
            {
E_10295979:
                eax = 0x103bb390u;
            }
        }
        else
        {
E_10295968:
            eax = 0x103bb3a0u;
        }
E_1029597e:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103bb37cu));
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-40)));
        t34 = sq_debug_printf(0x103bb37cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t35 = (*out_ecx);
        t36 = (*out_edx);
        eax = t34;
        ecx = t35;
        edx = t36;
E_10295989:
        if ((int32_t)arg2 >= 2)
        {
E_10295995:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (40)) <= 0)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
                ebx = 0u;
            }
            else
            {
E_102959a2:
                xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 2u));
                eax = arg3 + 2u;
                ebx = 0u;
                al_m10 = 0u;
                al_mc = arg3 + 2u;
L_102959ac: ;
E_102959ac:
                xi_st32(pnx_sp0 + (-44), (uint32_t)(al_mc));
                *out_eax = eax;
                *out_ecx = al_mc;
                xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-32)));
                t37 = (sq_debug_print_indent(al_mc, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-40))), xi_ld32(pnx_sp0 + (-36)), eax, edx, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t38 = (*out_ecx);
                eax = t37;
                ecx = t38;
E_102959b6:
                xi_st32(pnx_sp0 + (-48), (uint32_t)(ecx));
                d39 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (44))));
                xi_stf64(pnx_sp0 + (-48), (double)(d39));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103bb9ccu));
                *out_ebx = ebx;
                *out_ecx = ecx;
                *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
                t40 = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-48)));
                sq_debug_printf(0x103bb9ccu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t41 = (*out_ecx);
                t42 = (*out_edx);
                ecx = t41;
                edx = t42;
E_102959cb:
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) <= 0)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
                    goto L_10295a09;
                }
                edi = 0u;
L_102959d7: ;
E_102959d7:
                d43 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (48)) + xi_ld32(pnx_sp0 + (-24)) * 4u));
                xi_stf64(pnx_sp0 + (-16), (double)(d43));
                t44 = xi_ld32(pnx_sp0 + (-24)) + 1u;
                xi_st32(pnx_sp0 + (-24), (uint32_t)(t44));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(cow_dhi(d43)));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(cow_dlo(d43)));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bb5c8u));
                *out_ebx = ebx;
                *out_ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
                *out_edx = cow_dhi(d43);
                t45 = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
                xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-44)));
                sq_debug_printf(0x103bb5c8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t46 = (*out_ecx);
                t47 = (*out_edx);
                ecx = t46;
                edx = t47;
E_102959fe:
                if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)))
                {
                    edi = edi + 1u;
                    goto L_102959d7;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
L_10295a09: ;
E_10295a09:
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103bb5c4u));
                *out_ebx = ebx;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-36)));
                sq_debug_printf(0x103bb5c4u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t48 = (*out_ecx);
                t49 = (*out_edx);
                ecx = t48;
                edx = t49;
E_10295a13:
                if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (40)))
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
                    ebx = ebx + 1u;
                    al_m10 = xi_ld32(pnx_sp0 + (-24));
                    al_mc = xi_ld32(pnx_sp0 + (-20));
                    goto L_102959ac;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
                ebx = ebx + 1u;
            }
E_10295a1e:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0x10350e4cu));
            *out_ebx = ebx;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
            t50 = sq_debug_printf(0x10350e4cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t51 = (*out_edx);
            eax = t50;
            edx = t51;
E_10295a28: ;
        }
    }
E_10295a2b:
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return;
}
