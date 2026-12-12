/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000ffb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CAppClassFactory_Release_1000ffb0.h"
#include "operator_delete_10311bf0.h"

uint32_t CAppClassFactory_Release(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032918cu))))((uint32_t)(uintptr_t)(self), arg1 + 0x24u));
    t2 = in_ecx;
    t3 = machine_edx;
    *out_edx = t3;
    t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329194u))))(t2, arg1 + 4u);
    t5 = in_ecx;
    t6 = machine_edx;
    *out_edx = t6;
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    t8 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))))(t5, arg1 + 0x24u);
    t9 = in_ecx;
    t10 = machine_edx;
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
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t12 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(t11))(ecx, arg1 + 0x24u);
    t13 = in_ecx;
    t14 = machine_edx;
    *out_edx = t14;
    t15 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(t11))(t13, arg1 + 8u);
    t16 = in_ecx;
    t17 = machine_edx;
    operator_delete(arg1, in_eax);
    t18 = machine_edx;
    *out_edx = t18;
    return ebp;
L_10010006: ;
    if (ebp == 1u)
    {
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329194u))))(ecx, 0x10456704u);
        t19 = machine_edx;
        edx = t19;
    }
    *out_edx = edx;
    return ebp;
    return eax;
}
