/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10264f20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseAllocator_ReleaseBuffer_10264f20.h"
#include "CBaseAllocator_NotifySample_102650d0.h"

uint32_t CBaseAllocator_ReleaseBuffer(uint32_t pnx_entry, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    case 0x10264f40u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10264f40;
    case 0x10264f59u: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10264f59;
    case 0x10264f6cu: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10264f6c;
    case 0x10264f71u: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10264f71;
    case 0x10264f73u: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10264f73;
    case 0x10264f9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10264f9d;
    case 0x10264fa5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10264fa5;
    case 0x10264fafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10264faf;
    case 0x10264fb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10264fb4;
    case 0x10264fcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10264fcb;
    case 0x10264fcfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10264fcf;
    case 0x10264fe5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10264fe5;
    case 0x10264febu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10264feb;
    case 0x10264fefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10264fef;
    case 0x10264ff5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10264ff5;
    default: break;
    }
E_10264f20:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327d38u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (arg_0x8 != 0u)
    {
        ebx = arg_0x8;
        loc_c = t1;
        goto L_10264f59;
    }
    loc_c = t1;
E_10264f40:
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(loc_c));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x80004003u;
L_10264f59: ;
E_10264f59:
    t2 = arg_0x4;
    arg_0x8 = (uint32_t)(0u);
    if (t2 == 0xcu)
    {
        eax = t2 - 0xcu;
        esi = t2;
E_10264f71:
        edi = 0u;
    }
    else
    {
        eax = t2 - 0xcu;
        esi = t2;
E_10264f6c:
        edi = esi + 4u;
    }
E_10264f73:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    arg_0x4 = (uint32_t)(edi);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));   /* kernel32.dll!EnterCriticalSection */
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    xi_st32(XI_PTR(unsigned char *, ebx) + (28), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
    xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(t5 + 1u));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (40)) == 0u)
    {
        edx = t3;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
        edx = t3;
E_10264f9d:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        (CBaseAllocator_NotifySample(XI_CAST(unsigned char *, esi - 0xcu), (pnx_esp - 0x4u)), 0u);
        t6 = (*out_edx);
        edx = t6;
    }
E_10264fa5:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (72)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (72));
        goto L_10264fcb;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (72));
E_10264faf:
    if (eax != xi_ld32(XI_PTR(unsigned char *, esi) + (48))) goto L_10264fcb;
E_10264fb4:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (-12));
    t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (-12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (16))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi - 0xcu));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (72), (uint32_t)(0u));
    eax = t8;
    ecx = t9;
    edx = t10;
    ebx = 1u;
L_10264fcf: ;
E_10264fcf:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));   /* kernel32.dll!LeaveCriticalSection */
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (76)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (76));
        ecx = t11;
        edx = t12;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (76));
        edx = t12;
E_10264fe5:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        t13 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        t14 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (12))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(eax));
        t15 = (*out_ecx);
        t16 = (*out_edx);
        eax = t14;
        ecx = t15;
        edx = t16;
    }
E_10264feb:
    if (ebx != 0u)
    {
E_10264fef:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t17 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(esi));
        t18 = (*out_edx);
        edx = t18;
    }
E_10264ff5:
    t19 = xi_ld32(pnx_sp0 + (-12));
    t20 = xi_ld32(pnx_sp0 + (-20));
    t21 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t19));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = t20;
    *out_edi = t21;
    *out_edx = edx;
    return 0u;
L_10264fcb: ;
E_10264fcb:
    ebx = arg_0x8;
    goto L_10264fcf;
    return eax;
}
