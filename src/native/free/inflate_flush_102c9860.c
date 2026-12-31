/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c9860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "inflate_flush_102c9860.h"
#include "fn_103169e0_103169e0.h"

uint32_t inflate_flush(uint32_t pnx_entry, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x102c9880u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c9880;
    case 0x102c9883u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c9883;
    case 0x102c988cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c988c;
    case 0x102c988eu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c988e;
    case 0x102c9892u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c9892;
    case 0x102c9898u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c9898;
    case 0x102c989cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c989c;
    case 0x102c98abu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c98ab;
    case 0x102c98beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c98be;
    case 0x102c98d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c98d9;
    case 0x102c98e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c98e4;
    case 0x102c98e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c98e7;
    case 0x102c98f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c98f3;
    case 0x102c98f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c98f5;
    case 0x102c98f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c98f9;
    case 0x102c98ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c98ff;
    case 0x102c9903u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c9903;
    case 0x102c9912u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c9912;
    case 0x102c9925u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c9925;
    case 0x102c9938u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c9938;
    default: break;
    }
E_102c9860:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (12));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    t4 = arg_0x8;
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
    arg_0x8 = (uint32_t)(t2);
    if (t5 <= t3)
    {
        ecx = t2;
        ebx = t3;
        edi = t4;
        loc_8 = t1;
    }
    else
    {
        ecx = t2;
        edi = t4;
        loc_8 = t1;
E_102c9880:
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
    }
E_102c9883:
    if (ebx - ecx <= xi_ld32(XI_PTR(unsigned char *, edi) + (16)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (16));
        ebx = ebx - ecx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (16));
E_102c988c:
        ebx = eax;
    }
E_102c988e:
    if (ebx != 0u)
    {
E_102c9892:
        if (arg_0xc == 0xfffffffbu)
        {
E_102c9898:
            arg_0xc = (uint32_t)(0u);
        }
    }
E_102c989c:
    xi_st32(XI_PTR(unsigned char *, edi) + (20), (uint32_t)(ebx + xi_ld32(XI_PTR(unsigned char *, edi) + (20))));
    xi_st32(XI_PTR(unsigned char *, edi) + (16), (uint32_t)(eax - ebx));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (56)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
E_102c98ab:
        t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ebx));
        t8 = (*out_edx);
        t9 = arg_0x8;
        xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(t7));
        xi_st32(XI_PTR(unsigned char *, edi) + (48), (uint32_t)(t7));
        eax = t7;
        ecx = t9;
        edx = t8;
    }
E_102c98be:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    fn_103169e0(0u, loc_8, ecx, ebx, 0u, 0u, 0u, (*out_edi), (*out_esi), pnx_esp, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t10 = (*out_edx);
    arg_0x8 = (uint32_t)(ebx + arg_0x8);
    if (arg_0x8 != xi_ld32(XI_PTR(unsigned char *, arg1) + (44)))
    {
        loc_8 = ebx + loc_8;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
        edx = t10;
        loc_8 = ebx + loc_8;
E_102c98d9:
        t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
        t12 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
        arg_0x8 = (uint32_t)(t11);
        if (t12 != eax)
        {
            ecx = t11;
        }
        else
        {
            ecx = t11;
E_102c98e4:
            xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(ecx));
        }
E_102c98e7:
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) - ecx <= xi_ld32(XI_PTR(unsigned char *, edi) + (16)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (16));
            ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) - ecx;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (16));
E_102c98f3:
            ebx = eax;
        }
E_102c98f5:
        if (ebx != 0u)
        {
E_102c98f9:
            if (arg_0xc == 0xfffffffbu)
            {
E_102c98ff:
                arg_0xc = (uint32_t)(0u);
            }
        }
E_102c9903:
        xi_st32(XI_PTR(unsigned char *, edi) + (20), (uint32_t)(ebx + xi_ld32(XI_PTR(unsigned char *, edi) + (20))));
        xi_st32(XI_PTR(unsigned char *, edi) + (16), (uint32_t)(eax - ebx));
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (56)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
E_102c9912:
            t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
            *out_eax = eax;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t14 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ebx));
            t15 = (*out_edx);
            t16 = arg_0x8;
            xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(t14));
            xi_st32(XI_PTR(unsigned char *, edi) + (48), (uint32_t)(t14));
            eax = t14;
            ecx = t16;
            edx = t15;
        }
E_102c9925:
        pnx_esp = pnx_sp0_src - 0xcu;
        fn_103169e0(0u, loc_8, ecx, ebx, 0u, 0u, 0u, (*out_edi), (*out_esi), pnx_esp, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        arg_0x8 = (uint32_t)(ebx + arg_0x8);
        loc_8 = ebx + loc_8;
    }
E_102c9938:
    xi_st32(XI_PTR(unsigned char *, edi) + (12), (uint32_t)(loc_8));
    t17 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(t17));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return arg_0xc;
    return eax;
}
