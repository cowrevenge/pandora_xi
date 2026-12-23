/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10324d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_crtMessageBoxA_10324d90_10324d90.h"

uint32_t free_crtMessageBoxA_10324d90(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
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
    case 0x10324d9du: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10324d9d;
    case 0x10324daeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10324dae;
    case 0x10324dc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10324dc5;
    case 0x10324ddfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10324ddf;
    case 0x10324de8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10324de8;
    case 0x10324df0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10324df0;
    case 0x10324df9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10324df9;
    case 0x10324dfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10324dfe;
    case 0x10324e11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10324e11;
    case 0x10324e15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10324e15;
    default: break;
    }
E_10324d90:
    if ((XI_GLOBAL(uint32_t, 0x109b2a48u)) != 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_10324ddf;
    }
E_10324d9d:
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329134u))), 0x10u, 0u, 0u, 0u, 1u, 0x1034b2d8u);   /* kernel32.dll!LoadLibraryA */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u) goto L_10324e15;
    eax = t1;
    ecx = t2;
    edx = t3;
    edi = t1;
E_10324dae:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = (XI_GLOBAL(uint32_t, 0x10329138u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t4), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), 0x1034b2ccu);   /* kernel32.dll!GetProcAddress */
    t6 = (*out_ecx);
    t7 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x109b2a48u) = (uint32_t)(t5);
;
    if (t5 == 0u) goto L_10324e15;
    eax = t5;
    ecx = t6;
    edx = t7;
    esi = t4;
E_10324dc5:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(esi), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edi), 0x1034b2bcu);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x109b2a4cu) = (uint32_t)(t8);
;
    *out_edx = t10;
    t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(esi), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(edi), 0x1034b2a8u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x109b2a50u) = (uint32_t)(t11);
;
    ecx = t12;
    edx = t13;
L_10324ddf: ;
E_10324ddf:
    if ((XI_GLOBAL(uint32_t, 0x109b2a4cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109b2a4cu));
        ebx = 0u;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x109b2a4cu));
E_10324de8:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t14 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
        t15 = (*out_ecx);
        t16 = (*out_edx);
        if (t14 == 0u)
        {
            eax = t14;
            ecx = t15;
            edx = t16;
            ebx = t14;
        }
        else
        {
            ecx = t15;
            edx = t16;
            ebx = t14;
E_10324df0:
            if ((XI_GLOBAL(uint32_t, 0x109b2a50u)) == 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x109b2a50u));
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x109b2a50u));
E_10324df9:
                *out_eax = eax;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
                t17 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ebx));
                t18 = (*out_ecx);
                t19 = (*out_edx);
                eax = t17;
                ecx = t18;
                edx = t19;
                ebx = t17;
            }
        }
    }
E_10324dfe:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t20 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109b2a48u))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3));
    eax = t20;
L_10324e11: ;
E_10324e11:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_10324e15: ;
E_10324e15:
    eax = 0u;
    goto L_10324e11;
    return eax;
}
