/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10261910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseFilter_JoinFilterGraph_10261910.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"
#include "wide_string_length_102661a0.h"

uint32_t CBaseFilter_JoinFilterGraph(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    case 0x1026193fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1026193f;
    case 0x10261952u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10261952;
    case 0x10261960u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10261960;
    case 0x10261964u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10261964;
    case 0x1026196cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1026196c;
    case 0x1026196eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1026196e;
    case 0x10261975u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10261975;
    case 0x1026197cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1026197c;
    case 0x10261982u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10261982;
    case 0x1026198cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1026198c;
    case 0x10261994u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10261994;
    case 0x1026199au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1026199a;
    case 0x102619a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102619a4;
    case 0x102619aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102619ae;
    case 0x102619c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102619c0;
    case 0x102619c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102619c4;
    case 0x102619cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102619cb;
    default: break;
    }
E_10261910:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327a18u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (44));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t2));
    t3 = arg_0x4;
    arg_0x4 = (uint32_t)(t2);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t2));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t2));   /* kernel32.dll!EnterCriticalSection */
    t4 = (*out_ecx);
    t5 = (*out_edx);
    ecx = t4;
    edx = t5;
    ebx = t3;
    edi = t2;
E_1026193f:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebx) + (52), (uint32_t)(arg2));
    if (arg2 == 0u)
    {
E_1026196e:
        xi_st32(XI_PTR(unsigned char *, ebx) + (56), (uint32_t)(0u));
    }
    else
    {
E_10261952:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx + 0x38u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1033e7e8u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
        *out_eax = arg2;
        *out_edx = edx;
        t6 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
        t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(arg2), 0x1033e7e8u, (uint32_t)(uintptr_t)(ebx + 0x38u));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
        esi = ebx + 0x38u;
E_10261960:
        if ((int32_t)eax >= 0)
        {
E_10261964:
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0));
            t10 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
            t11 = (*out_ecx);
            t12 = (*out_edx);
            ecx = t11;
            edx = t12;
E_1026196c: ;
        }
    }
E_10261975:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (48)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (48));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (48));
E_1026197c:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
        t13 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t14 = (*out_ecx);
        t15 = (*out_edx);
        eax = t13;
        ecx = t14;
        edx = t15;
E_10261982:
        xi_st32(XI_PTR(unsigned char *, ebx) + (48), (uint32_t)(0u));
    }
E_1026198c:
    if (arg3 != 0u)
    {
E_10261994:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3));
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
        t16 = (wide_string_length(arg3), 0u);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        eax = t16;
        ecx = t17;
        edx = t18;
E_1026199a:
        t19 = eax * 2u + 2u;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t19));
        *out_eax = eax + 1u;
        pnx_esp = pnx_sp0_src - 0x14u;
        t20 = Allocator_Generic(t19, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t21 = (*out_ecx);
        t22 = (*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
        edi = t19;
E_102619a4:
        xi_st32(XI_PTR(unsigned char *, ebx) + (48), (uint32_t)(eax));
        if (eax != 0u)
        {
E_102619ae:
            t23 = edi;
            esi = arg3;
            edi = eax;
            ecx = t23 >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = t23 & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            eax = t23;
        }
E_102619c0:
        edi = arg_0x4;
    }
E_102619c4:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));   /* kernel32.dll!LeaveCriticalSection */
E_102619cb:
    t24 = xi_ld32(pnx_sp0 + (-12));
    t25 = xi_ld32(pnx_sp0 + (-20));
    t26 = xi_ld32(pnx_sp0 + (-24));
    t27 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t24));
    *out_ebx = t25;
    *out_esi = t26;
    *out_edi = t27;
    return 0u;
    return eax;
}
