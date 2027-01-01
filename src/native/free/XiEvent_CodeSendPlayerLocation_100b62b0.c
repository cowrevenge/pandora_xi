/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b62b0 */
#define XI_TYPED
#include "XiEvent_CodeSendPlayerLocation_100b62b0.h"
#include "XiEvent_getwork_100af4b0.h"

/* not converted yet: SendPendingXzyTag */
#ifdef XI_JUDGE32
#include "SendPendingXzyTag_100a05e0.h"
#ifdef XI_STACK
#define SendPendingXzyTag(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(SendPendingXzyTag)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define SendPendingXzyTag(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(SendPendingXzyTag)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t SendPendingXzyTag(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define SendPendingXzyTag(sp, ...) (SendPendingXzyTag)(__VA_ARGS__)
#endif
void XiEvent_CodeSendPlayerLocation(uintptr_t self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = 0u;
    double d10;
    double d14;
    double d18;
    double d6;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uint32_t t1;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = ((uint32_t)self & 0xffff0000u) | ((struct o_100b62b0_0 *)self)->f_256;
    t2 = ((struct o_100b1fa0_t3 *)((struct o_100b62b0_0 *)self)->f_20)->a_1[(uint16_t)t1];
    if (t2 == 0u)
    {
        eax = t2;
        edx = ((struct o_100b62b0_0 *)self)->f_20;
        goto L_100b62fd;
    }
    eax = t2;
    ecx = t1;
    if (eax != 1u)
    {
        loc_4 = self;
    }
    else
    {
        eax = eax - 1u;
        if (g_104855a8 != 0u)
        {
            loc_4 = self;
        }
        else
        {
            eax = (eax & 0xffffff00u) | g_104855a8;
            if ((*((uint8_t *)((unsigned char *)&g_1047faae.f_0_4 + 1))) != 0u)
            {
                loc_4 = self;
            }
            else
            {
                ((struct o_100b62b0_0 *)self)->f_256 = (uint16_t)((uint16_t)(ecx + 2u));
                loc_4 = self;
            }
        }
    }
L_100b62f2:;
    ((struct o_100b62b0_0 *)self)->f_25a = (uint8_t)1u;
    return;
L_100b62fd:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = self;
        t3 = ((XI_AT(-20) XiEvent_getwork(8u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    d6 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t3)) * ((double)g_10329d2c)) * ((double)g_10330250)));
    *out_edx = t5;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = self;
        t7 = ((XI_AT(-24) XiEvent_getwork(6u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    d10 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)t7)) * ((double)g_1032a22c)));
    *out_edx = t9;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = self;
        t11 = ((XI_AT(-28) XiEvent_getwork(4u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    d14 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)t11)) * ((double)g_1032a22c)));
    *out_edx = t13;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = self;
        t15 = ((XI_AT(-32) XiEvent_getwork(2u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    d18 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)t15)) * ((double)g_1032a22c)));
    t19 = ((uint32_t)SendPendingXzyTag(-32, cow_f2bits(d6), cow_f2bits(d18), cow_f2bits(d14), cow_f2bits(d10), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    if (((uint8_t)t19) == 0u)
    {
        loc_4 = t15;
        goto L_100b62f2;
    }
    eax = t19;
    loc_4 = t15;
    g_104855a8 = (uint8_t)1u;
    *((uint8_t *)((unsigned char *)&g_1047faae.f_0_4 + 1)) = (uint8_t)1u;
    ((struct o_100b62b0_0 *)self)->f_256 = (uint16_t)((uint16_t)(((struct o_100b62b0_0 *)self)->f_256 + 0xau));
    return;
}

#undef SendPendingXzyTag

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeSendPlayerLocation(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a1) XiEvent_CodeSendPlayerLocation((uintptr_t)(uintptr_t)(a0), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
