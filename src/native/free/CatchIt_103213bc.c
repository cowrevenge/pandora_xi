/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103213bc.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CatchIt_103213bc.h"
#include "BuildCatchObject_1032157c.h"
#include "CallCatchBlock_10321437.h"
#include "free_FrameUnwindToState_10321308_10321308.h"

void CatchIt(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t arg_0x1c, uint32_t arg_0x20, uint32_t arg_0x28, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x3cu;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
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
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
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
    case 0x103213ceu: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_103213ce;
    case 0x103213dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103213db;
    case 0x103213deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103213de;
    case 0x103213e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103213e7;
    case 0x103213eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103213ea;
    case 0x103213edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103213ed;
    case 0x103213f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103213f2;
    case 0x10321403u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10321403;
    case 0x10321424u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10321424;
    case 0x1032142bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1032142b;
    case 0x10321432u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10321432;
    default: break;
    }
E_103213bc:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    t1 = arg_0x1c;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if (t1 == 0u)
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        ebx = arg_0x18;
        edi = arg_0x8;
        loc_4 = in_ebp;
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        ebx = arg_0x18;
        edi = arg_0x8;
E_103213ce:
        t2 = arg_0x1c;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
        t3 = arg_0x4;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t3));
        *out_eax = in_eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

        t4 = (BuildCatchObject(0u, t3, edi, ebx, t2, esi, in_fs_base, ebp, ebx, edi, esi, (pnx_esp - 0x14u), t3, edi, ebx, t2, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
E_103213db:
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
E_103213de:
    t7 = arg_0x28;
    t8 = arg_0x4;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t8));
    if (t7 != 0u)
    {
        loc_14 = t8;
E_103213ea:
        t9 = arg_0x28;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t9));
        loc_18 = t9;
    }
    else
    {
        loc_14 = t8;
E_103213e7:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
        loc_18 = edi;
    }
E_103213ed:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;

    t10 = pnx_gcall_at(pnx_esp, 0x103162e8u, 0x2u, 0u, (uint32_t)(uintptr_t)(ecx), 0u, 2u, (uint32_t)(uintptr_t)(loc_18), (uint32_t)(uintptr_t)(loc_14));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_103213f2:
    t13 = xi_ld32(XI_PTR(unsigned char *, arg_0x20) + (0));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t13));
    t14 = arg_0x14;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t14));
    t15 = arg_0x10;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    *out_ebx = ebx;
    *out_esi = arg_0x20;
    *out_edi = edi;
    *out_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    t16 = arg_0x20;
    pnx_esp = pnx_sp0_src - 0x10u;

    *out_eax = (free_FrameUnwindToState_10321308(ecx, XI_CAST(unsigned char *, edi), t15, t14, t13, edx, esi, 0u, ebp, ebx, edi, esi, (pnx_esp - 0x14u), edi, t14, t13, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    t19 = machine_ebp;
    t20 = machine_ebx;
    t21 = machine_edi;
    t22 = machine_esi;
    ecx = t17;
    edx = t18;
    ebx = t20;
    ebp = t19;
    esi = t22;
    edi = t21;
E_10321403:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x100u));
    t23 = xi_ld32(XI_PTR(unsigned char *, ebp) + (40));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t23));
    t24 = xi_ld32(XI_PTR(unsigned char *, esi) + (4)) + 1u;
    xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(t24));
    t25 = xi_ld32(XI_PTR(unsigned char *, ebx) + (12));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t25));
    t26 = xi_ld32(XI_PTR(unsigned char *, ebp) + (24));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t26));
    t27 = xi_ld32(XI_PTR(unsigned char *, ebp) + (16));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t27));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
    t28 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t28));
    *out_eax = t24;
    pnx_esp = pnx_sp0_src - 0x20u;

    t29 = CallCatchBlock(XI_CAST(unsigned char *, ecx), t28, edi, t27, t26, t25, xi_ld32(pnx_sp0 + (-40)), xi_ld32(pnx_sp0 + (-36)), ebp, ebx, edi, edx, esi, 0u, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_10321424:
    if (eax == 0u) goto L_10321432;
E_1032142b:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    *out_ebx = ebx;
    *out_ebp = ebp;
    pnx_esp = pnx_sp0_src - 0x10u;

    *out_eax = pnx_gcall_at(pnx_esp, 0x1031629fu, 0x2u, 0u, (uint32_t)(uintptr_t)(ecx), 0u, 2u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(edi));
    XI_TRAP(0x1032142du, "no way on");
L_10321432: ;
E_10321432:
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
}
