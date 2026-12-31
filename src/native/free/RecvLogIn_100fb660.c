/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fb660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvLogIn_100fb660.h"
#include "StringPageDestroyAll_10152f20.h"
#include "ntSysChatPrint_100d9b20.h"

void RecvLogIn(uint32_t pnx_entry, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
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
    case 0x100fb68eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100fb68e;
    case 0x100fb6a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100fb6a0;
    case 0x100fb6c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100fb6c0;
    case 0x100fb6d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100fb6d0;
    case 0x100fb6d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100fb6d9;
    default: break;
    }
E_100fb660:
    t1 = xi_ld16(XI_PTR(unsigned char *, arg1) + (48));
    *out_eax = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t2 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), t1, 0u, pnx_esp, 0x14u, t1, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t3 = (*out_edx);
    t4 = xi_ld16(XI_PTR(unsigned char *, arg1) + (48));
    *out_ecx = t4;
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x14u;
    t5 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), t4, 0u, pnx_esp, 5u, t4, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0u)
    {
        eax = t5;
        ecx = t6;
        ebx = t2;
E_100fb6d0:
        t20 = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
        edx = t20;
        loc_10 = t20;
        loc_14 = 0x10362344u;
    }
    else
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        ebx = t2;
        edi = t5;
E_100fb68e:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t8 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x5eu, 0u, pnx_esp, 0xau, 0x5eu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        if (xi_ld8(XI_PTR(unsigned char *, t8) + (0)) == 0u)
        {
            eax = t8;
            ecx = (t9 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t8) + (0));
            edx = t10;
        }
        else
        {
            eax = t8;
            ecx = (t9 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t8) + (0));
            edx = t10;
E_100fb6a0:
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;
            t11 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x5eu, 0u, pnx_esp, 0xau, 0x5eu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            t12 = (*out_ecx);
            t13 = (*out_edx);
            *out_ebx = ebx;
            *out_ecx = t12;
            *out_edx = t13;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
            t14 = ntSysChatPrint(0x29u, 0u, 0u, t11, 0x29u, 0u, 0u, 0u, 0u, 0u, 0u, ebx, edi, 0u, 0u, 0u, 0u, 0u, ebx, edi, 0u, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t15 = (*out_ecx);
            t16 = (*out_edx);
            eax = t14;
            ecx = t15;
            edx = t16;
        }
E_100fb6c0:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t17 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x62u, 0u, pnx_esp, 0xau, 0x62u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t18 = (*out_ecx);
        t19 = (*out_edx);
        eax = t17;
        ecx = t18;
        edx = t19;
        loc_10 = edi;
        loc_14 = t17;
    }
E_100fb6d9:
    *out_ebx = ebx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    ntSysChatPrint(0x29u, 0u, 0u, loc_14, 0x29u, 0u, 0u, 0u, 0u, 0u, 0u, ebx, edi, 0u, 0u, 0u, 0u, 0u, ebx, edi, 0u, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
