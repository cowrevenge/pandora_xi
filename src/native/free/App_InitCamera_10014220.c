/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10014220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "App_InitCamera_10014220.h"

uint32_t App_InitCamera(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x100fc160u)();
    t2 = in_ecx;
    t3 = machine_edx;
    if (!(t1 >> 8u & 1u))
    {
        ecx = t2;
        edx = t3;
        goto L_10014256;
    }
    ecx = t2;
    edx = t3;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_1001423c;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    return eax & 0xffffff00u;
L_1001423c: ;
    t4 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (265600));
    xi_st32(self + (76), (uint32_t)(t4));
    XI_GLOBAL(uint32_t, 0x104570e0u) = (uint32_t)(t4);
;
    *out_eax = t4;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = ((uint32_t (*)(void))(uintptr_t)0x1001e470u)();
    return (t5 & 0xffffff00u) | 1u;
L_10014256: ;
    if ((uint16_t)arg1 != 0u) goto L_10014282;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = ((uint32_t (*)(void))(uintptr_t)0x100db930u)();
    t7 = machine_edx;
    xi_st32(self + (76), (uint32_t)((uint32_t)(int16_t)t6));
    XI_GLOBAL(uint32_t, 0x104570e0u) = (uint32_t)((uint32_t)(int16_t)t6);
;
    *out_eax = (uint32_t)(int16_t)t6;
    t8 = ((uint32_t (*)(void))(uintptr_t)0x1001e470u)();
    return (t8 & 0xffffff00u) | 1u;
L_10014282: ;
    t9 = (uint32_t)(int16_t)(arg1 - 1u);
    xi_st32(self + (76), (uint32_t)(t9));
    XI_GLOBAL(uint32_t, 0x104570e0u) = (uint32_t)(t9);
;
    *out_eax = t9;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t10 = ((uint32_t (*)(void))(uintptr_t)0x1001e470u)();
    return (t10 & 0xffffff00u) | 1u;
    return eax;
}
