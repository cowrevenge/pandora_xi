/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10261b50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseFilter_Unregister_10261b50.h"
#include "AMovieSetupRegisterFilter_10265710.h"

uint32_t CBaseFilter_Unregister(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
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
    case 0x10261b64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10261b64;
    case 0x10261b6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10261b6d;
    case 0x10261b95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10261b95;
    case 0x10261baeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10261bae;
    default: break;
    }
E_10261b50:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    *out_eax = arg1;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (-16));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (-16));
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-4)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1 - 0x10u));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        esi = t2;
        goto L_10261b6d;
    }
    edx = t4;
E_10261b64:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 1u;
L_10261b6d: ;
E_10261b6d:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103294b8u)), 0x10u, 0u, 0u, 0u, 1u, 0u);   /* ole32.dll!CoInitialize */
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1033e858u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x1033fe18u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_ecx = t5;
    *out_edx = t6;
    t7 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103294a4u))), 0x10u, 0u, 0u, 0u, 5u, 0x1033fe18u, 0u, 1u, 0x1033e858u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));   /* ole32.dll!CoCreateInstance */
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((int32_t)t7 < 0)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        edi = t7;
    }
    else
    {
        eax = t7;
        edx = t9;
E_10261b95:
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t10 = AMovieSetupRegisterFilter(XI_CAST(unsigned char *, arg1), esi, arg1, 0u, edi, esi, esi, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
        t11 = (*out_ecx);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
        *out_eax = arg1;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        t12 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        t13 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(arg1));
        t14 = (*out_ecx);
        t15 = (*out_edx);
        eax = t13;
        ecx = t14;
        edx = t15;
        edi = t10;
    }
E_10261bae:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t16 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103294c0u)), 0x10u, 0u, 0u, 0u, 0u);   /* ole32.dll!CoFreeUnusedLibraries */
    t17 = (*out_ecx);
    t18 = (*out_edx);
    *out_edx = t18;
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103294b4u)), 0x10u, 0u, 0u, 0u, 0u);   /* ole32.dll!CoUninitialize */
    t19 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = t19;
    return -(edi + 0x7ff8fffeu != 0u) & edi;
    return eax;
}
