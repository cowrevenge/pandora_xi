/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027e4b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqMatrixConnect_Advance_1027e4b0.h"
#include "SqDebug_GetFlagByte14_102857f0.h"
#include "SqDebug_SetByte14_10285800.h"
#include "SqMatrixConnect_IsConnected_1027e460.h"
#include "sqmd_animation_channel_tick_1027ddb0.h"

void SqMatrixConnect_Advance(uint32_t pnx_entry, void *self, struct o_1027e4b0_2 *arg1, uintptr_t arg2, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d11;
    double d6;
    double d7;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    void *t15;
    uintptr_t t16;
    uint32_t t17;
    void *t18;
    struct o_1027e4b0_v85 *t19;
    void *t2;
    uintptr_t t3;
    uint32_t t4;
    void *t5;
    void *t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1027e4c7;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1027e4db;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1027e4fa;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1027e51a;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1027e524;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1027e540;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1027e559;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1027e563;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1027e574;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (SqMatrixConnect_IsConnected((uint8_t *)arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        ecx = (uintptr_t)t2;
        edx = t3;
    E_1027e4c7:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        {
            pnx_callee_eax = (*out_eax);
            t4 = (SqDebug_GetFlagByte14((struct o_102857f0_0 *)(&arg1->f_20), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t5 = ((void *)(*out_ecx));
        if (((uint8_t)t4) != 0u)
        {
            eax = t4;
            ecx = (uintptr_t)t5;
        E_1027e4db:;
            d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg2)) * ((double)arg1->f_4)) * ((double)g_1032a42c)) + ((double)arg1->f_10));
            d7 = (double)(*(float *)((unsigned char *)arg1 + XI_BY(0xc, 0x10)));
            arg1->f_10 = (float)((float)d6);
            if ((xi_fsw(d6, d7, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d6, d7, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
                x0 = d6;
                goto L_1027e51a;
            }
            x0 = d6;
        E_1027e4fa:;
            t8 = arg1->f_c;
            arg1->f_14->f_ac = (uintptr_t)t8;
            t9 = arg1->f_1c;
            *(uint32_t *)&arg1->f_8 = 0u;
            t10 = ((struct o_1027e4b0_v59 *)t9)->f_24;
            arg1->f_c = (void *)t10;
            eax = t10;
            ecx = (uintptr_t)t8;
            edx = t9;
        L_1027e540:;
        E_1027e540:;
            *(uint32_t *)&arg1->f_10 = 0u;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            SqDebug_SetByte14((struct o_100016c0_v553 *)(&arg1->f_20), 0u, out_ecx, eax);
            t15 = ((void *)(*out_ecx));
            t16 = (*out_edx);
            if (arg1->f_60 == 0u)
            {
                ecx = (uintptr_t)t15;
            }
            else
            {
                eax = arg1->f_60;
                edx = t16;
            E_1027e559:;
                t17 = arg1->f_64;
                XI_CALL_AT(-8, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)t17, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)t17);
                t18 = ((void *)(*out_ecx));
                ecx = (uintptr_t)t18;
            }
        L_1027e563:;
        E_1027e563:;
            t19 = arg1->f_18;
            {
                pnx_callee_eax = (uintptr_t)t19;
                ((XI_AT(-20) sqmd_animation_channel_tick_1027ddb0(((void *)ecx), arg2, (uint32_t)(*out_esi), (uint32_t)(*out_edi), (struct o_1027ddb0_4 *)t19, arg2, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), pnx_callee_eax);
            }
        }
    }
E_1027e574:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1027e51a:;
E_1027e51a:;
    d11 = (double)arg1->f_8;
    if (!(x0 < d11))
    {
        goto L_1027e563;
    }
E_1027e524:;
    t12 = *(uint32_t *)&arg1->f_8;
    arg1->f_14->f_ac = t12;
    t13 = arg1->f_1c;
    *(uint32_t *)&arg1->f_8 = 0u;
    t14 = ((struct o_1027e4b0_v59 *)t13)->f_24;
    arg1->f_c = (void *)t14;
    eax = t12;
    ecx = t13;
    edx = t14;
    goto L_1027e540;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrixConnect_Advance(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a8) SqMatrixConnect_Advance(((a0) == 0x1027e4c7u ? 1u : (a0) == 0x1027e4dbu ? 2u : (a0) == 0x1027e4fau ? 3u : (a0) == 0x1027e51au ? 4u : (a0) == 0x1027e524u ? 5u : (a0) == 0x1027e540u ? 6u : (a0) == 0x1027e559u ? 7u : (a0) == 0x1027e563u ? 8u : (a0) == 0x1027e574u ? 9u : 0u), (void *)(uintptr_t)(a1), (struct o_1027e4b0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
