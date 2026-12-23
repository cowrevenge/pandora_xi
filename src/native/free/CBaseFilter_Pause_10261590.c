/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10261590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseFilter_Pause_10261590.h"

uint32_t CBaseFilter_Pause(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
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
    case 0x102615cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102615cf;
    case 0x102615e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_102615e0;
    case 0x102615efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102615ef;
    case 0x102615fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102615fc;
    case 0x10261600u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_10261600;
    case 0x10261605u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10261605;
    case 0x10261609u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10261609;
    case 0x10261619u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10261619;
    case 0x1026162eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1026162e;
    default: break;
    }
E_10261590:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327998u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t2));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t2));   /* kernel32.dll!EnterCriticalSection */
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        ecx = t3;
        edx = t4;
        esi = t2;
        loc_18 = in_ebx;
        loc_1c = in_ebp;
        loc_20 = in_esi;
        loc_24 = in_edi;
        goto L_10261609;
    }
    edx = t4;
E_102615cf:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (-12));
    *out_edx = edx;
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (-12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1 - 0xcu));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((int32_t)t6 <= 0)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_10261605;
    }
    eax = t6;
    ebp = t6;
    edi = 0u;
L_102615e0: ;
E_102615e0:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (-12));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (-12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t10 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (28))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1 - 0xcu), (uint32_t)(uintptr_t)(edi));
    t11 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t10) + (24)) == 0u)
    {
        eax = t10;
        ecx = xi_ld32(XI_PTR(unsigned char *, t10) + (24));
        edx = t11;
        goto L_10261600;
    }
    eax = t10;
E_102615ef:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t12 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t13 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((int32_t)t13 < 0)
    {
        ecx = t14;
        edx = t15;
        ebx = t13;
        goto L_1026162e;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
E_102615fc:
L_10261600: ;
E_10261600:
    if ((int32_t)(edi + 1u) < (int32_t)ebp)
    {
        edi = edi + 1u;
        goto L_102615e0;
    }
L_10261605: ;
E_10261605:
    esi = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
L_10261609: ;
E_10261609:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(1u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));   /* kernel32.dll!LeaveCriticalSection */
    eax = 0u;
L_10261619: ;
E_10261619:
    t17 = xi_ld32(pnx_sp0 + (-12));
    t18 = xi_ld32(pnx_sp0 + (-24));
    t19 = xi_ld32(pnx_sp0 + (-28));
    t20 = xi_ld32(pnx_sp0 + (-32));
    t21 = xi_ld32(pnx_sp0 + (-36));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t17));
    *out_ebx = t18;
    *out_esi = t20;
    *out_edi = t21;
    *out_ebp = t19;
    return eax;
L_1026162e: ;
E_1026162e:
    t16 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t16));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t16));   /* kernel32.dll!LeaveCriticalSection */
    eax = ebx;
    goto L_10261619;
    return eax;
}
