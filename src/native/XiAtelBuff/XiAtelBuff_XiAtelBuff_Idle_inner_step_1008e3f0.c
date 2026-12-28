/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008e3f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_XiAtelBuff_Idle_inner_step_1008e3f0.h"

uint32_t XiAtelBuff_XiAtelBuff_Idle_inner_step(struct XiAtelBuff *self, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d2;
    double d4;
    double d7;
    uint32_t eax = 0u;
    uint32_t t1;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    if ((int8_t)(uintptr_t)(self->field_0x120) >= 0)
    {
        eax = (self->field_0x120);
        goto L_1008e466;
    }
    eax = (self->field_0x120);
    if ((XI_GLOBAL(uint8_t, 0x104807f5u)) == 0u) goto L_1008e466;
    if ((eax >> 8u & 2u) == 0u) goto L_1008e4a1;
    t1 = (self->field_0xa0);
    d2 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (self->field_0xd4)) + (608))) + (364)) * (double)(XI_GLOBAL(float, 0x10329a34u)));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (428))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(cow_f2bits(d2)));
    t3 = (self->field_0xa0);
    d4 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (self->field_0xd4)) + (608))) + (360)) * (double)(XI_GLOBAL(float, 0x10329a34u)));
    return (uint32_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (0))) + (420))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(cow_f2bits(d4))));
L_1008e466: ;
    if ((eax >> 8u & 2u) != 0u)
    {
        t5 = (self->field_0xa0);
        t6 = (self->field_0x9c);
        d7 = (double)(self->field_0x15c);
        self->field_0x98 = (float)((float)d7);
;
        pnx_esp = pnx_sp0_src - 0x4u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (0))) + (428))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t6));
        t8 = (self->field_0x98);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, self->field_0xa0))) + (420))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((self->field_0xa0))), (uint32_t)(uintptr_t)(t8));
    }
L_1008e4a1: ;
    return (uint32_t)(eax);
}
