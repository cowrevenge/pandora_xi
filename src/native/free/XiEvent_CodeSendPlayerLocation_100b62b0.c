/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b62b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeSendPlayerLocation_100b62b0.h"
#include "SendPendingXzyTag_100a05e0.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeSendPlayerLocation(unsigned char *self, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d10;
    double d14;
    double d18;
    double d6;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(self + (598)));
    t2 = xi_ld8(XI_PTR(unsigned char *, t1 + xi_ld32(self + (32)) + 1u));
    if (t2 == 0u)
    {
        eax = t2;
        edx = xi_ld32(self + (32));
        goto L_100b62fd;
    }
    eax = t2;
    ecx = t1;
    if (eax != 1u)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        eax = eax - 1u;
        if ((XI_GLOBAL(uint8_t, 0x104855a8u)) != 0u)
        {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        }
        else
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104855a8u));
            if ((XI_GLOBAL(uint8_t, 0x1047faafu)) != 0u)
            {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            }
            else
            {
                xi_st16(self + (598), (uint16_t)((uint16_t)(ecx + 2u)));
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            }
        }
    }
L_100b62f2: ;
    xi_st8(self + (602), (uint8_t)(1u));
    return;
L_100b62fd: ;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    d6 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t3 * (double)(XI_GLOBAL(float, 0x10329d2cu))) * (double)(XI_GLOBAL(float, 0x10330250u)));
    *out_edx = t5;
    pnx_esp = pnx_sp0_src - 0xcu;
    t7 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    d10 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)t7 * (double)(XI_GLOBAL(float, 0x1032a22cu)));
    *out_edx = t9;
    pnx_esp = pnx_sp0_src - 0x10u;
    t11 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    d14 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)t11 * (double)(XI_GLOBAL(float, 0x1032a22cu)));
    *out_edx = t13;
    pnx_esp = pnx_sp0_src - 0x14u;
    t15 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    d18 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)t15 * (double)(XI_GLOBAL(float, 0x1032a22cu)));
    pnx_esp = pnx_sp0_src - 0x18u;
    t19 = SendPendingXzyTag(cow_f2bits(d18), cow_f2bits(d14), cow_f2bits(d10), cow_f2bits(d6), edx, (pnx_esp - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    if ((uint8_t)t19 == 0u)
    {
        loc_4 = t15;
        goto L_100b62f2;
    }
    eax = t19;
    loc_4 = t15;
    XI_GLOBAL(uint8_t, 0x104855a8u) = (uint8_t)(1u);
;
    XI_GLOBAL(uint8_t, 0x1047faafu) = (uint8_t)(1u);
;
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 0xau)));
    return;
}
