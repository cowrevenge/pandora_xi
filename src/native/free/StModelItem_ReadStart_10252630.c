/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10252630 */
#define XI_TYPED
#include "StModelItem_ReadStart_10252630.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "TextInputFiles_FileMngQueueFileNumKind2_101c4820.h"

uint32_t StModelItem_ReadStart(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    void *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10252642;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10252649;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10252650;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10252679;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1025268e;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102526ad;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102526c2;
        case 8:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102526c8;
        default:
            break;
    }
E_10252630:;
    if (((struct o_10252630_2 *)arg1)->f_18 != 0)
    {
        eax = ((struct o_10252630_2 *)arg1)->f_18;
        goto L_102526c8;
    }
E_10252642:;
    if (((struct o_10252630_2 *)arg1)->f_1c != 0)
    {
        eax = ((struct o_10252630_2 *)arg1)->f_1c;
        goto L_102526c8;
    }
E_10252649:;
    if (((struct o_10252630_2 *)arg1)->f_20 != 0)
    {
        eax = ((struct o_10252630_2 *)arg1)->f_20;
        goto L_102526c8;
    }
    eax = ((struct o_10252630_2 *)arg1)->f_20;
E_10252650:;
    ((struct o_10252630_2 *)arg1)->f_4 = arg2;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = g_10662dcc;
    t2 = (XI_AT(-76) TextInputFiles_FileMngQueueFileNumKind2((struct o_1015bc40_v133 *)t1, arg2, arg2, 0u, 0u, arg1, (uintptr_t)c_10252860, (uintptr_t)c_10252710));
    t3 = ((void *)(*out_ecx));
    t4 = (*out_edx);
    if (((int32_t)t2) >= 0)
    {
        eax = t2;
        edx = t4;
        goto L_1025268e;
    }
    eax = t2;
    ecx = (uintptr_t)t3;
    edx = t4;
E_10252679:;
    *out_eax = eax;
    t5 = (ErrorReport_NoOpVarargsA(), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_1025268e:;
E_1025268e:;
    *out_eax = eax;
    *out_edx = edx;
    t6 = g_10662dcc;
    t7 = (XI_AT(-76) TextInputFiles_FileMngQueueFileNumKind2((struct o_1015bc40_v133 *)t6, (uint32_t)arg2 + 1u, (uint32_t)arg2 + 1u, 0u, 0u, arg1, (uintptr_t)c_102528a0, (uintptr_t)c_102527b0));
    t8 = (uintptr_t)((void *)(*out_ecx));
    t9 = (*out_edx);
    if (((int32_t)t7) >= 0)
    {
        goto L_102526c2;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
E_102526ad:;
    *out_eax = eax;
    t10 = (ErrorReport_NoOpVarargsA(), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_102526c2:;
E_102526c2:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_102526c8:;
E_102526c8:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    (ErrorReport_NoOpVarargsA(), 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    t13 = ((struct o_10252630_2 *)arg1)->f_18;
    *out_eax = t13;
    *out_edx = t12;
    t14 = (ErrorReport_NoOpVarargsA(), 0u);
    t15 = (*out_edx);
    t16 = ((struct o_10252630_2 *)arg1)->f_1c;
    *out_ecx = t16;
    t17 = (ErrorReport_NoOpVarargsA(), 0u);
    t18 = (*out_ecx);
    t19 = ((struct o_10252630_2 *)arg1)->f_20;
    t20 = (ErrorReport_NoOpVarargsA(), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
    return (uint32_t)eax;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StModelItem_ReadStart(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) StModelItem_ReadStart(((a0) == 0x10252642u ? 1u : (a0) == 0x10252649u ? 2u : (a0) == 0x10252650u ? 3u : (a0) == 0x10252679u ? 4u : (a0) == 0x1025268eu ? 5u : (a0) == 0x102526adu ? 6u : (a0) == 0x102526c2u ? 7u : (a0) == 0x102526c8u ? 8u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
