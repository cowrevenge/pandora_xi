/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10269000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDeferredCommand_Invoke_10269000.h"
#include "CBaseDispatch_GetTypeInfo_10266bc0.h"

uint32_t CDeferredCommand_Invoke(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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

    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)) != 0u) goto L_10269019;
    return 0x80040234u;
L_10269019: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x48u));
    *out_eax = t1;
    { pnx_callee_eax = (*out_eax); t2 = CBaseDispatch_GetTypeInfo(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-44))), 0u, (uint32_t)(uintptr_t)(self) + 0x48u, t1, 0u, (*out_ebp), (*out_ebx), (*out_edi), (uint32_t)(uintptr_t)(self) + 0x48u, (*out_esi), (*out_ebp), (*out_edi), (*out_esi), (pnx_sp0_src - 0x4cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t3 = (*out_edx);
    if ((int32_t)t2 < 0)
    {
        eax = t2;
        edx = t3;
        ebx = in_ebx;
        ebp = in_ebp;
        goto L_102690ad;
    }
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t5));
    *out_eax = t5;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u))));
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u))));
    t7 = pnx_gcall_at((pnx_sp0_src - 0x3cu), xi_ld32(XI_PTR(unsigned char *, t6)), 0x12u, 0u, t4, 0u, 1u, t5);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((int32_t)t7 >= 0)
    {
        ecx = t8;
        goto L_1026905c;
    }
    edx = t9;
    edi = t7;
    t10 = xi_ld32(pnx_sp0 + (-52));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t10));
    *out_edx = edx;
    pnx_gcall_at((pnx_sp0_src - 0x34u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t10)) + 8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t10)), 0u, 3u, t10, xi_ld32(pnx_sp0 + (-60)), (uint32_t)(pnx_sp0_src + (uint32_t)(-40)));
    t11 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    *out_edx = t11;
    return edi;
L_1026905c: ;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x34u));
    t13 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t13));
    t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t14));
    t15 = xi_ld32(pnx_sp0 + (-48));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t15));
    t16 = xi_ld32(pnx_sp0 + (-52));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t16));
    *out_eax = (uint32_t)(uintptr_t)(self) + 0x34u;
    t17 = pnx_gcall_at((pnx_sp0_src - 0x5cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-52)))) + 0x2cu)), 0x12u, 0u, t15, 0u, 2u, t16, t15);
    t18 = (*out_ecx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
    *out_edx = xi_ld32(pnx_sp0 + (-44));
    t19 = xi_ld32(pnx_sp0 + (-44));
    pnx_gcall_at((pnx_sp0_src - 0x60u), xi_ld32(XI_PTR(unsigned char *, t19 + 8u)), 0x12u, 0u, t18, 0u, 0u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t16));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t16));
    t22 = xi_ld32(XI_PTR(unsigned char *, t16));
    t23 = pnx_gcall_at((pnx_sp0_src - 0x64u), xi_ld32(XI_PTR(unsigned char *, t22 + 8u)), 0x12u, 0u, t20, 0u, 0u);
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)(self)));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u))));
    t24 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u))));
    t25 = pnx_gcall_at((pnx_sp0_src - 0x3cu), xi_ld32(XI_PTR(unsigned char *, t24 + 0xcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)), 0u, 11u, (uint32_t)(uintptr_t)(self), xi_ld32(pnx_sp0 + (-100)), (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), xi_ld32(pnx_sp0 + (-92)), xi_ld32(pnx_sp0 + (-88)), (uint32_t)(uintptr_t)(self) + 0x34u, xi_ld32(pnx_sp0 + (-80)), (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), in_ebp, in_ebx);
    t26 = (*out_edx);
    t27 = xi_ld32(pnx_sp0 + (-60));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)(0u));
    eax = t25;
    edx = t26;
    ebx = (uint32_t)(pnx_sp0_src + (uint32_t)(-40));
    ebp = t27;
L_102690ad: ;
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
}
