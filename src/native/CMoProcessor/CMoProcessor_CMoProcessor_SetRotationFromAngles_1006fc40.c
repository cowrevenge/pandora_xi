/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006fc40 */
#define XI_TYPED
#include "CMoProcessor_CMoProcessor_SetRotationFromAngles_1006fc40.h"

uint32_t CMoProcessor_CMoProcessor_SetRotationFromAngles(uint32_t pnx_entry, struct o_1006fa40_1 *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_1006e380_9 *machine_edi, struct o_1006fa40_1 *machine_esi, float arg_0x8, float arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    uintptr_t eax;
    uintptr_t edi;
    uint32_t edx;
    uint32_t t10;
    struct o_1006d9c0_v107 *t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1006fcd0;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1006fcd7;
        default:
            break;
    }
    d1 = xi_fr(pnx_fcw, sin((double)arg_0x8));
    self->f_868 = (float)((float)d1);
    self->f_874 = (float)((float)(-d1));
    d2 = xi_fr(pnx_fcw, cos((double)arg_0x8));
    self->f_878 = (float)((float)d2);
    self->f_864 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, cos((double)arg_0xc));
    self->f_8b8 = (float)((float)d3);
    self->f_890 = (float)((float)d3);
    d4 = xi_fr(pnx_fcw, sin((double)arg_0xc));
    self->f_8b0 = (float)((float)d4);
    self->f_898 = (float)((float)(-d4));
    d5 = xi_fr(pnx_fcw, cos((double)arg_0x10));
    self->f_8e4 = (float)((float)d5);
    self->f_8d0 = (float)((float)d5);
    d6 = xi_fr(pnx_fcw, sin((double)arg_0x10));
    self->f_8d4 = (float)((float)d6);
    self->f_8e0 = (float)((float)(-d6));
    *out_eax = (uintptr_t)(&self->a_4[531]);
    *out_edx = in_edx;
    t7 = self->f_0;
    t8 = XI_CALL_AT(-16, (uintptr_t)t7->a_0[0].f_24_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)(&self->a_4[531]), (uintptr_t)(&self->f_890));
    t9 = (uint32_t)(*out_edx);
    eax = t8;
    edx = t9;
    edi = (uintptr_t)t7;
E_1006fcd0:;
    *out_edx = edx;
    XI_CALL_AT(-12, (uintptr_t)((struct o_1006d9c0_v114 *)edi)->a_0[0].f_24_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)eax, (uintptr_t)(&self->f_8d0));
    t10 = (uint32_t)(*out_edx);
    edx = t10;
E_1006fcd7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return arg1;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_CMoProcessor_SetRotationFromAngles(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a9) CMoProcessor_CMoProcessor_SetRotationFromAngles(((a0) == 0x1006fcd0u ? 1u : (a0) == 0x1006fcd7u ? 2u : 0u), (struct o_1006fa40_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (struct o_1006e380_9 *)(uintptr_t)(a7), (struct o_1006fa40_1 *)(uintptr_t)(a8), (a10), (a11), (a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
