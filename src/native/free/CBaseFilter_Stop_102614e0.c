/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102614e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseFilter_Stop_102614e0.h"

uint32_t CBaseFilter_Stop(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    case 0x10261521u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10261521;
    case 0x10261534u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10261534;
    case 0x10261543u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10261543;
    case 0x1026154eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1026154e;
    case 0x10261552u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10261552;
    case 0x10261554u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10261554;
    case 0x1026155du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1026155d;
    case 0x10261561u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10261561;
    default: break;
    }
E_102614e0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327978u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (44));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t2));
    t3 = arg_0x4;
    arg_0x4 = (uint32_t)(t2);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t2));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t2));   /* kernel32.dll!EnterCriticalSection */
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, t3) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t3) + (8));
        ecx = t4;
        edx = t5;
        ebx = 0u;
        ebp = t3;
        esi = t2;
        loc_18 = in_ebx;
        loc_1c = in_ebp;
        loc_20 = in_esi;
        loc_24 = in_edi;
    }
    else
    {
        edx = t5;
        ebp = t3;
E_10261521:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (-12));
        *out_edx = edx;
        t6 = xi_ld32(XI_PTR(unsigned char *, ebp) + (-12));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
        t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp - 0xcu));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t7));
        if ((int32_t)t7 <= 0)
        {
            eax = t7;
            ecx = t8;
            edx = t9;
            ebx = 0u;
            goto L_1026155d;
        }
        eax = t7;
        ebx = 0u;
        esi = ebp - 0xcu;
        edi = 0u;
        loc_14 = t7;
L_10261534: ;
E_10261534:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
        t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (28))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(edi));
        t12 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, t11) + (24)) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, t11) + (24));
            edx = t12;
        }
        else
        {
            eax = t11;
E_10261543:
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            t13 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
            t14 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
            t15 = (*out_ecx);
            t16 = (*out_edx);
            if ((int32_t)t14 >= 0)
            {
                ecx = t15;
                edx = t16;
            }
            else
            {
                eax = t14;
                ecx = t15;
                edx = t16;
E_1026154e:
                if ((int32_t)ebx >= 0)
                {
E_10261552:
                    ebx = eax;
                }
            }
        }
E_10261554:
        if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-20)))
        {
            eax = xi_ld32(pnx_sp0 + (-20));
            edi = edi + 1u;
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            goto L_10261534;
        }
        eax = xi_ld32(pnx_sp0 + (-20));
L_1026155d: ;
E_1026155d:
        esi = arg_0x4;
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
    }
E_10261561:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
    xi_st32(XI_PTR(unsigned char *, ebp) + (8), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));   /* kernel32.dll!LeaveCriticalSection */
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
    return ebx;
    return eax;
}
