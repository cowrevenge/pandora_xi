/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10103920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntGameProc2_10103920.h"

uint32_t ntGameProc2(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x104e0af4u)) != 0u) goto L_1010392c;
    eax = (XI_GLOBAL(uint32_t, 0x104e0af4u));
    return eax & 0xffffff00u;
L_1010392c: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x100dbeb0u)();
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 != 1u)
    {
        eax = t1;
        goto L_10103947;
    }
    ecx = t2;
    edx = t3;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = ((uint32_t (*)(void))(uintptr_t)0x100dbca0u)();
    t5 = in_ecx;
    t6 = machine_edx;
    if ((uint8_t)t4 != 1u)
    {
        eax = t4;
        goto L_10103947;
    }
    ecx = t5;
    edx = t6;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t7 = ((uint32_t (*)(void))(uintptr_t)0x100dc2c0u)();
    t8 = machine_edx;
    if ((uint8_t)t7 == 1u)
    {
        edx = t8;
        goto L_1010394a;
    }
    eax = t7;
L_10103947: ;
    return eax & 0xffffff00u;
L_1010394a: ;
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79516));
    *out_edx = edx;
    t10 = (XI_GLOBAL(uint32_t, 0x104df770u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t11 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100e0d50u)(t9);
    t12 = in_ecx;
    t13 = machine_edx;
    *out_ecx = t12;
    ((uint32_t (*)(void))(uintptr_t)0x10115020u)();
    t14 = in_ecx;
    t15 = machine_edx;
    t16 = ((uint32_t (*)(void))(uintptr_t)0x100f7700u)();
    return (t16 & 0xffffff00u) | 1u;
    return eax;
}
