/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000ffb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CAppClassFactory_Release_1000ffb0.h"
#include "operator_delete_10311bf0.h"

uint32_t CAppClassFactory_Release(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032918cu))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1 + 0x24u)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329194u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(arg1 + 4u));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(arg1 + 0x24u));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t7 != 0u)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        ebp = t7;
        goto L_10010006;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
    ebp = t7;
    t11 = (XI_GLOBAL(uint32_t, 0x103292f4u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0x10329b78u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t12 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t11), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1 + 0x24u));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t11), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(arg1 + 8u));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    operator_delete(arg1, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t18 = (*out_edx);
    *out_edx = t18;
    return ebp;
L_10010006: ;
    if (ebp == 1u)
    {
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329194u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0x10456704u);
        t19 = (*out_edx);
        edx = t19;
    }
    *out_edx = edx;
    return ebp;
    return eax;
}
