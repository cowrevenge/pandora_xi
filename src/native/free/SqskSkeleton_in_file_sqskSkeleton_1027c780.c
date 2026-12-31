/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027c780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqskSkeleton_in_file_sqskSkeleton_1027c780.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqskSkeleton_in_file_sqskSkeleton_inner_step_a_1027c6e0.h"
#include "SqskSkeleton_in_file_sqskSkeleton_shared_step_10291760.h"
#include "SqskSkeleton_in_file_sqskSkeleton_shared_step_a_1027c6c0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t SqskSkeleton_in_file_sqskSkeleton(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;

    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x34u;
double d21;
    double d29;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_4;
    double loc_8_f;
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
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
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
    case 0x1027c7a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1027c7a5;
    case 0x1027c7adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1027c7ad;
    case 0x1027c7c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1027c7c0;
    case 0x1027c7e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1027c7e9;
    case 0x1027c816u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1027c816;
    case 0x1027c81cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_1027c81c;
    case 0x1027c83bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1027c83b;
    case 0x1027c863u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_1027c863;
    case 0x1027c877u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_1027c877;
    case 0x1027c893u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_1027c893;
    case 0x1027c897u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_1027c897;
    case 0x1027c89bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_1027c89b;
    case 0x1027c8bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_1027c8bc;
    default: break;
    }
E_1027c780:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t2 = SqskSkeleton_in_file_sqskSkeleton_inner_step_a(t1, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (uint32_t)((int32_t)((t2 + 1u) * t2 - (uint32_t)((int32_t)((t2 + 1u) * t2) >> 0x1fu)) >> 1u);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t3));
    if ((uint32_t)((int32_t)((t2 + 1u) * t2 - (uint32_t)((int32_t)((t2 + 1u) * t2) >> 0x1fu)) >> 1u) != 0u)
    {
        eax = t3;
        ecx = t2;
        edx = (uint32_t)((int32_t)((t2 + 1u) * t2) >> 0x1fu);
        esi = t1;
        loc_14 = t3;
    }
    else
    {
        eax = t3;
        ecx = t2;
        edx = (uint32_t)((int32_t)((t2 + 1u) * t2) >> 0x1fu);
        esi = t1;
E_1027c7a5:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
        loc_14 = 1u;
    }
E_1027c7ad:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t4 = pnx_gcall_at(pnx_esp, 0x1027c8d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t4));
    if (t4 != 0u)
    {
        ecx = t5;
        edx = t6;
        ebx = t4;
        loc_4 = t4;
        goto L_1027c7e9;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    ebx = t4;
E_1027c7c0:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x330u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103b40ecu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103b27fcu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x20u;
    t7 = sq_debug_printf(0x103b27fcu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b44ccu));
    *out_ebx = ebx;
    *out_edx = t9;
    pnx_esp = pnx_sp0_src - 0x24u;
    sq_debug_printf(0x103b44ccu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t10;
    return 0u;
L_1027c7e9: ;
E_1027c7e9:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x334u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b40ecu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx + 1u));
    *out_eax = ebx + 1u;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x20u;
    t11 = (SqMem_AllocZeroed(ebx + 1u, 4u, 0x103b40ecu, 0x334u, ebp, ebx, edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t11));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (40)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
        ecx = t12;
        edx = t13;
        edi = 0u;
        loc_c = t11;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
        loc_c = t11;
E_1027c816:
        arg_0x4 = (uint32_t)(0u);
        ebx = 0u;
        ebp = 0u;
        edi = 0u;
L_1027c81c: ;
E_1027c81c:
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (36)) + arg_0x4;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t14));
        *out_ecx = arg_0x4;
        t15 = arg_0x4;
        pnx_esp = pnx_sp0_src - 0x24u;
        (SqskSkeleton_in_file_sqskSkeleton_shared_step(t14, XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), &pnx_callee_eax, &pnx_callee_edx), 0u);
        t16 = (*out_ecx);
        if (xi_ld32(pnx_sp0 + (-16)) == 0u)
        {
            ecx = t16;
        }
        else
        {
            ecx = t16;
            edx = xi_ld32(pnx_sp0 + (-16));
E_1027c83b:
            t17 = ebx + xi_ld32(XI_PTR(unsigned char *, esi) + (32));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t17));
            *out_eax = t17;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x24u;
            t18 = (SqskSkeleton_in_file_sqskSkeleton_shared_step_a(t17, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
            t19 = (*out_ecx);
            t20 = (*out_edx);
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t18));
            d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t18 / (double)(int32_t)xi_ld32(pnx_sp0 + (-20))) * (double)arg_0x8);
            xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d21));
            if ((int32_t)t20 <= 0)
            {
                ecx = t19;
                goto L_1027c877;
            }
            eax = 0u;
            loc_8_f = (double)(float)d21;
L_1027c863: ;
E_1027c863:
            t22 = xi_ld32(pnx_sp0 + (-12));
            xi_stf32(XI_PTR(unsigned char *, edi * 4u + t22), (float)((float)loc_8_f));
            if ((int32_t)(eax + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-16)))
            {
                eax = eax + 1u;
                edi = edi + 1u;
                goto L_1027c863;
            }
            ecx = t22;
            edi = edi + 1u;
        }
L_1027c877: ;
E_1027c877:
        t23 = arg_0x4 + 0x9cu;
        t24 = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
        arg_0x4 = (uint32_t)(t23);
        if ((int32_t)(ebp + 1u) < (int32_t)t24)
        {
            eax = t24;
            ebx = ebx + 0xf8u;
            ebp = ebp + 1u;
            loc_c = xi_ld32(pnx_sp0 + (-12));
            goto L_1027c81c;
        }
        eax = t24;
        edx = t23;
E_1027c893:
        ebx = xi_ld32(pnx_sp0 + (-4));
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
E_1027c897:
    if (edi != ebx)
    {
E_1027c89b:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x341u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b40ecu));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b27fcu));
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x28u;
        t25 = sq_debug_printf(0x103b27fcu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t26 = (*out_ecx);
        t27 = (*out_edx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b44a4u));
        *out_ebx = ebx;
        *out_edx = t27;
        pnx_esp = pnx_sp0_src - 0x2cu;
        sq_debug_printf(0x103b44a4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t28 = (*out_edx);
        edx = t28;
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
E_1027c8bc:
    d29 = (double)arg_0x8;
    xi_stf32(XI_PTR(unsigned char *, edi * 4u + loc_c), (float)((float)d29));
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-32));
    *out_edx = edx;
    return loc_c;
    return eax;
}
