/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10093db0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x00C_gameok_10093db0.h"

uint32_t send_0x00C_gameok(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x104859e4u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104859e4u));
        edx = in_edx;
        goto L_10093e1f;
    }
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0xcu, 0u, 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        goto L_10093dce;
    }
    eax = t1;
    edx = t3;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_10093dce: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st16(XI_PTR(unsigned char *, eax) + (0), (uint16_t)(0x60cu));
    xi_st16(XI_PTR(unsigned char *, eax) + (2), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(t4 & 0xfffffffeu));
    t5 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    XI_GLOBAL(uint32_t, 0x104859e4u) = (uint32_t)(0u);
;
    if (xi_ld16(XI_PTR(unsigned char *, t5) + (265616)) != 0u)
    {
        edx = t4 & 0xfffffffeu;
    }
    else
    {
        edx = t4 & 0xfffffffeu;
        XI_GLOBAL(uint32_t, 0x104807f3u) = (uint8_t)(1u);
;
    }
    XI_GLOBAL(uint32_t, 0x1047d3f0u) = (uint32_t)(1u);
;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t6 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10097fd0u)(0u, 0u);
    t7 = machine_edx;
    eax = t6;
    edx = t7;
L_10093e1f: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
