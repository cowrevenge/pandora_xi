/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10261800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseFilter_FindPin_10261800.h"
#include "wide_string_compare_102660f0.h"

uint32_t CBaseFilter_FindPin(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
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
    case 0x10261824u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10261824;
    case 0x1026182bu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1026182b;
    case 0x10261854u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10261854;
    case 0x10261870u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10261870;
    case 0x10261879u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10261879;
    case 0x1026188fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1026188f;
    case 0x102618a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102618a4;
    default: break;
    }
E_10261800:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x103279f8u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    if (arg3 != 0u)
    {
        loc_c = t1;
E_1026182b:
        t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (44));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t2));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t2));
        *out_edx = in_edx;
        t3 = arg_0x4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t2));   /* kernel32.dll!EnterCriticalSection */
        t4 = (*out_edx);
        xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, t3) + (-12));
        t5 = xi_ld32(XI_PTR(unsigned char *, t3) + (-12));
        t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t3 - 0xcu));
        t7 = (*out_ecx);
        arg_0x4 = (uint32_t)(t6);
        if ((int32_t)t6 <= 0)
        {
            eax = t6;
            ecx = t7;
            ebp = t2;
            goto L_10261879;
        }
        eax = t6;
        ebx = 0u;
        ebp = t2;
        esi = t3 - 0xcu;
L_10261854: ;
E_10261854:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (28))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(ebx));
        t10 = (*out_edx);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2));
        t11 = xi_ld32(XI_PTR(unsigned char *, t9) + (20));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t11));
        t12 = wide_string_compare(XI_CAST(unsigned char *, arg2), t11, arg2, t11);
        t13 = (*out_ecx);
        if (t12 == 0u)
        {
            edi = t9;
            goto L_102618a4;
        }
        ecx = t13;
E_10261870:
        if ((int32_t)(ebx + 1u) < (int32_t)arg_0x4)
        {
            eax = arg_0x4;
            ebx = ebx + 1u;
            goto L_10261854;
        }
        eax = arg_0x4;
L_10261879: ;
E_10261879:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(ebp));
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(0u));
        *out_edx = arg3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));   /* kernel32.dll!LeaveCriticalSection */
        t19 = (*out_edx);
        eax = 0x80040216u;
        edx = t19;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
    }
    else
    {
        loc_c = t1;
E_10261824:
        eax = 0x80004003u;
        edx = in_edx;
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
    }
L_1026188f: ;
E_1026188f:
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(loc_c));
    *out_ebx = loc_14;
    *out_esi = loc_1c;
    *out_edi = loc_20;
    *out_ebp = loc_18;
    *out_edx = edx;
    return eax;
L_102618a4: ;
E_102618a4:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi + 0xcu));
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(edi + 0xcu));
    *out_eax = edi + 0xcu;
    *out_edx = arg3;
    t14 = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
    pnx_esp = pnx_sp0_src - 0x20u;
    t15 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(edi + 0xcu));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebp));
    *out_edx = t17;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));   /* kernel32.dll!LeaveCriticalSection */
    t18 = (*out_edx);
    eax = 0u;
    edx = t18;
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    goto L_1026188f;
    return eax;
}
