/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100af800 */
#define XI_TYPED
#include "XiEvent_set_work_100af800.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"

/* not converted yet: XiEvent_eventgetcode */
#ifdef XI_JUDGE32
#include "XiEvent_eventgetcode_100afa90.h"
#define XiEvent_eventgetcode(a0, a1, a2) (XiEvent_eventgetcode)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void XiEvent_eventgetcode(uintptr_t, uintptr_t, uintptr_t *);
#endif
void XiEvent_set_work(struct o_100af7e0_4 *self, uintptr_t arg1, struct o_100af800_2 *arg2, uint32_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uintptr_t t3;
    struct o_100af800_v18 *t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = (XiEvent_eventgetcode((uintptr_t)self, arg1, out_eax), (*out_eax));
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    if (((int8_t)((arg3 + (uint32_t)t1) >> 8u)) < 0)
    {
        eax = arg3 + (uint32_t)t1;
        ecx = t2;
        edx = t3;
        goto L_100af942;
    }
    eax = arg3 + (uint32_t)t1;
    ecx = t2;
    edx = t3;
    if (((int32_t)eax) >= 2048)
    {
        goto L_100af85e;
    }
    if (((int32_t)eax) < 64)
    {
        goto L_100af837;
    }
    (ErrorReport_NoOpVarargsA(), 0u);
    return;
L_100af837:;
    t4 = self->f_260;
    t4->a_0[(int32_t)eax] = arg2->f_0;
    t5 = arg2->f_4;
    t4->a_4[(int32_t)eax] = t5;
    t6 = arg2->f_8;
    t4->a_8[(int32_t)eax] = t6;
    t7 = arg2->f_c;
    t4->a_c[(int32_t)eax] = t7;
    return;
L_100af85e:;
    if (((int32_t)eax) >= 4352)
    {
        goto L_100af8aa;
    }
    if (((int32_t)(eax - 0x1000u)) >= 80)
    {
        eax = eax - 0x1000u;
        goto L_100af898;
    }
    eax = eax - 0x1000u;
    if (((int32_t)eax) < 0)
    {
        goto L_100af898;
    }
    g_104887f8.a_0[(int32_t)eax].f_0 = arg2->f_0;
    t8 = arg2->f_4;
    g_104887fc[(int32_t)eax] = t8;
    t9 = arg2->f_8;
    g_10488800.a_0[(int32_t)eax] = t9;
    t10 = arg2->f_c;
    g_10488804[(int32_t)eax] = t10;
    return;
L_100af898:;
    (ErrorReport_NoOpVarargsA(), 0u);
    return;
L_100af8aa:;
    if (((int32_t)eax) >= 4608)
    {
        goto L_100af8f6;
    }
    if (((int32_t)(eax - 0x1100u)) >= 48)
    {
        eax = eax - 0x1100u;
        goto L_100af8e4;
    }
    eax = eax - 0x1100u;
    if (((int32_t)eax) < 0)
    {
        goto L_100af8e4;
    }
    g_10488a00.a_0[(int32_t)eax].f_0 = arg2->f_0;
    t11 = arg2->f_4;
    g_10488a04[(int32_t)eax] = t11;
    t12 = arg2->f_8;
    g_10488a08[(int32_t)eax] = t12;
    t13 = arg2->f_c;
    g_10488a0c[(int32_t)eax] = t13;
    return;
L_100af8e4:;
    (ErrorReport_NoOpVarargsA(), 0u);
    return;
L_100af8f6:;
    if (((int32_t)eax) >= 6144)
    {
        goto L_100af942;
    }
    if (((int32_t)(eax - 0x1700u)) >= 16)
    {
        eax = eax - 0x1700u;
        goto L_100af930;
    }
    eax = eax - 0x1700u;
    if (((int32_t)eax) < 0)
    {
        goto L_100af930;
    }
    g_10488980.a_0[(int32_t)eax].f_0 = arg2->f_0;
    t14 = arg2->f_4;
    g_10488984[(int32_t)eax] = t14;
    t15 = arg2->f_8;
    g_10488988[(int32_t)eax] = t15;
    t16 = arg2->f_c;
    g_1048898c[(int32_t)eax] = t16;
    return;
L_100af930:;
    (ErrorReport_NoOpVarargsA(), 0u);
    return;
L_100af942:;
    (ErrorReport_NoOpVarargsA(), 0u);
    return;
}

#undef XiEvent_eventgetcode

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_set_work(a0, a1, a2, a3, a4, a5, a6, a7, a8) XiEvent_set_work((struct o_100af7e0_4 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100af800_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
