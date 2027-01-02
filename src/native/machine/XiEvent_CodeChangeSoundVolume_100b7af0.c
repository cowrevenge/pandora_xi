/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b7af0 */
#define XI_TYPED
#include "XiEvent_CodeChangeSoundVolume_100b7af0.h"
#include "CMoTask_CreateMode1_10035d90.h"
#include "CMoTask_CreateMode2_10035d40.h"
#include "CMoTask_CreateMode4_10035de0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "YmSoundElem_ChangeMasterVolume_10035bc0.h"

void XiEvent_CodeChangeSoundVolume_100b7af0(struct o_100afcf0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double d16;
    double d24;
    double d32;
    double d8;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t9;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t1 = ((XI_AT(-20) XiEvent_getwork(5u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (!((uint32_t)t1 & 1u))
    {
        eax = t1;
        edx = t2;
        ebx = t1;
        loc_4 = (uintptr_t)self;
    }
    else
    {
        eax = t1;
        edx = t2;
        ebx = t1;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t3 = ((XI_AT(-20) XiEvent_getwork(3u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t4 = (*out_edx);
        *out_edx = t4;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t5 = ((XI_AT(-24) XiEvent_getwork(1u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t6 = (*out_ecx);
        t7 = (*out_edx);
        d8 = (double)((float)xi_fr(0x27fu, ((double)((int32_t)t5)) * ((double)g_1032a22c)));
        *out_edx = t7;
        {
            pnx_callee_eax = (*out_eax);
            t9 = (XI_AT(-24) CMoTask_CreateMode2(0u, cow_f2bits(d8), t3, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
        loc_4 = t5;
    }
    if (((uint32_t)ebx & 2u) != 0u)
    {
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t11 = ((XI_AT(-20) XiEvent_getwork(3u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t12 = (*out_edx);
        *out_edx = t12;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t13 = ((XI_AT(-24) XiEvent_getwork(1u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t14 = (*out_ecx);
        t15 = (*out_edx);
        d16 = (double)((float)xi_fr(0x27fu, ((double)((int32_t)t13)) * ((double)g_1032a22c)));
        *out_edx = t15;
        {
            pnx_callee_eax = (*out_eax);
            t17 = (XI_AT(-24) CMoTask_CreateMode1(0u, cow_f2bits(d16), t11, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
        loc_4 = t13;
    }
    if (((uint32_t)ebx & 4u) != 0u)
    {
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t19 = ((XI_AT(-20) XiEvent_getwork(3u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t20 = (*out_edx);
        *out_edx = t20;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t21 = ((XI_AT(-24) XiEvent_getwork(1u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t22 = (*out_ecx);
        t23 = (*out_edx);
        d24 = (double)((float)xi_fr(0x27fu, ((double)((int32_t)t21)) * ((double)g_1032a22c)));
        *out_edx = t23;
        t25 = (XI_AT(-24) CMoTask_CreateMode4(cow_f2bits(d24), t19, (*out_edx), out_ecx, out_edx));
        t26 = (*out_edx);
        eax = t25;
        edx = t26;
        loc_4 = t21;
    }
    if (((uint32_t)ebx & 8u) != 0u)
    {
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t27 = ((XI_AT(-20) XiEvent_getwork(3u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t28 = (*out_edx);
        *out_edx = t28;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t29 = ((XI_AT(-24) XiEvent_getwork(1u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t30 = (*out_ecx);
        t31 = (*out_edx);
        d32 = (double)((float)xi_fr(0x27fu, ((double)((int32_t)t29)) * ((double)g_1032a22c)));
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = t30;
            ((XI_AT(-24) YmSoundElem_ChangeMasterVolume(0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, cow_f2bits(d32), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        loc_4 = t29;
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 7u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeChangeSoundVolume_100b7af0(a0, a1, a2, a3, a4, a5) (XI_SP(a2) XiEvent_CodeChangeSoundVolume_100b7af0((struct o_100afcf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
