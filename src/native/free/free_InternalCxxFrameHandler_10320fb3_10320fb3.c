/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10320fb3.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_InternalCxxFrameHandler_10320fb3_10320fb3.h"
#include "FindHandler_1032104e.h"
#include "free_FrameUnwindToState_10321308_10321308.h"
#include "free_inconsistency_10321895_10321895.h"

uint32_t free_InternalCxxFrameHandler_10320fb3(uint32_t pnx_entry, unsigned char *self, uint32_t arg5, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x2cu;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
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
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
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
    case 0x10320fc4u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10320fc4;
    case 0x10320fc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10320fc9;
    case 0x10320fd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10320fd2;
    case 0x10320fd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10320fd8;
    case 0x10320fdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10320fde;
    case 0x10320fecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10320fec;
    case 0x10320ff1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10320ff1;
    case 0x10320ff7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10320ff7;
    case 0x10320fffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10320fff;
    case 0x10321004u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10321004;
    case 0x1032100eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1032100e;
    case 0x10321026u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10321026;
    case 0x1032102bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1032102b;
    case 0x10321044u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10321044;
    case 0x10321047u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10321047;
    case 0x1032104au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1032104a;
    default: break;
    }
E_10320fb3:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg5) + (0));
    if (t1 == 0x19930520u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
        esi = arg5;
    }
    else
    {
E_10320fc4:
        *out_esi = arg5;
        *out_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        *out_eax = (uint32_t)(uintptr_t)((free_inconsistency_10321895(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebp, ebx, in_edi, in_edx, esi, in_fs_base, ebx, in_edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        t4 = machine_ebp;
        t5 = machine_esi;
        ecx = t2;
        edx = t3;
        ebp = t4;
        esi = t5;
    }
E_10320fc9:
    t6 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (8))) + (4));
    if ((t6 & 0x66u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
        goto L_10320ff1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
E_10320fd2:
    t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    if (t7 == 0u)
    {
        ebx = in_ebx;
        loc_4 = in_ebp;
        loc_8 = in_esi;
        loc_c = in_edi;
    }
    else
    {
E_10320fd8:
        t8 = xi_ld32(XI_PTR(unsigned char *, ebp) + (28));
        if (t8 != 0u)
        {
            ebx = in_ebx;
            loc_4 = in_ebp;
            loc_8 = in_esi;
            loc_c = in_edi;
        }
        else
        {
E_10320fde:
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0xffffffffu));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
            t9 = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t9));
            t10 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t10));
            *out_esi = esi;
            *out_edi = 0x19930520u;
            *out_ebp = ebp;
            pnx_esp = pnx_sp0_src - 0x4u;
            *out_eax = (free_FrameUnwindToState_10321308(0u, XI_CAST(unsigned char *, ecx), t10, t9, esi, edx, esi, in_fs_base, ebp, ebx, in_edi, esi, (pnx_esp - 0x1cu), t10, esi, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t11 = machine_ebx;
            ebx = t11;
E_10320fec:
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
        }
    }
L_10321047: ;
E_10321047:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    eax = 1u;
L_1032104a: ;
E_1032104a:
    *out_ebx = ebx;
    *out_esi = loc_8;
    *out_edi = loc_c;
    *out_ebp = loc_4;
    return eax;
L_10320ff1: ;
E_10320ff1:
    t12 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
    if (t12 == 0u)
    {
        ebx = in_ebx;
        loc_4 = in_ebp;
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_10321047;
    }
E_10320ff7:
    t13 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    if (t13 != 0xe06d7363u) goto L_1032102b;
E_10320fff:
    t14 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    if (t14 <= 0x19930520u) goto L_1032102b;
E_10321004:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (28))) + (8)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (28))) + (8));
        goto L_1032102b;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (28))) + (8));
E_1032100e:
    t15 = xi_ld8(XI_PTR(unsigned char *, ebp) + (36));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t15));
    t16 = xi_ld32(XI_PTR(unsigned char *, ebp) + (32));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t16));
    t17 = xi_ld32(XI_PTR(unsigned char *, ebp) + (28));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    t18 = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t18));
    t19 = xi_ld32(XI_PTR(unsigned char *, ebp) + (16));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t19));
    t20 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t21 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ecx), 0x10u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(t20), (uint32_t)(uintptr_t)(t19), (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(t15));
    eax = t21;
E_10321026:
    ebx = in_ebx;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    goto L_1032104a;
L_1032102b: ;
E_1032102b:
    t22 = xi_ld32(XI_PTR(unsigned char *, ebp) + (32));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t22));
    t23 = xi_ld32(XI_PTR(unsigned char *, ebp) + (28));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t23));
    t24 = xi_ld32(XI_PTR(unsigned char *, ebp) + (36));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t24));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    t25 = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t25));
    t26 = xi_ld32(XI_PTR(unsigned char *, ebp) + (16));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t26));
    t27 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t27));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    *out_esi = esi;
    *out_ebp = ebp;
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_eax = (FindHandler(0u, XI_CAST(unsigned char *, ecx), eax, t27, in_edi, edx, esi, in_fs_base, ebp, ebx, in_edi, esi, (pnx_esp - 0x24u), t27, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
E_10321044:
    ebx = in_ebx;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    goto L_10321047;
    return eax;
}
