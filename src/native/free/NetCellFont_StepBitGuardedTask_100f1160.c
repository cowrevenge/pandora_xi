/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f1160 */
#define XI_TYPED
#include "NetCellFont_StepBitGuardedTask_100f1160.h"
#include "XiErrDispose_100182e0.h"
#include "XiErrReport_100182c0.h"

/* not converted yet: PolComBusyCheck */
#ifdef XI_JUDGE32
#include "PolComBusyCheck_100f13b0.h"
#define PolComBusyCheck(a0, a1) (PolComBusyCheck)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void PolComBusyCheck(uintptr_t, uintptr_t *);
#endif
/* not converted yet: PolComBusySet */
#ifdef XI_JUDGE32
#include "PolComBusySet_100f13d0.h"
#define PolComBusySet(a0) (PolComBusySet)((uint32_t)(uintptr_t)(a0))
#else
extern void PolComBusySet(uintptr_t);
#endif
/* not converted yet: PolComBusyClear */
#ifdef XI_JUDGE32
#include "PolComBusyClear_100f13f0.h"
#define PolComBusyClear(a0) (PolComBusyClear)((uint32_t)(uintptr_t)(a0))
#else
extern void PolComBusyClear(uintptr_t);
#endif
uintptr_t NetCellFont_StepBitGuardedTask(void *self, struct o_100f1160_1 *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    if (arg1->f_24 > 3u)
    {
        edi = 0u;
        goto L_100f125b;
    }
    eax = arg1->f_24;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_100f117e;
        case 1:
            ecx = (uintptr_t)self;
            edx = in_edx;
            goto L_100f11a5;
        case 2:
            ecx = (uintptr_t)self;
            goto L_100f11af;
        case 3:
            goto L_100f1219;
        default:
            XI_TRAP(0x0f1177u, "switch");
    }
    return 0;
L_100f117e:;
    t7 = arg1->f_8;
    *out_edx = in_edx;
    t8 = (PolComBusyCheck(t7, out_eax), (uint32_t)(*out_eax));
    t9 = (*out_edx);
    if (((uint8_t)t8) != 0u)
    {
        edi = 0u;
        goto L_100f125b;
    }
    eax = t8;
    edx = t9;
    t10 = arg1->f_8;
    *out_ecx = t10;
    *out_edx = edx;
    (PolComBusySet(t10), 0u);
    t11 = (uint32_t)(*out_ecx);
    t12 = (*out_edx);
    t13 = arg1->f_24 + 1u;
    arg1->f_24 = t13;
    ecx = t11;
    edx = t12;
L_100f11a5:;
    if (arg1->f_c != 0u)
    {
        eax = arg1->f_c;
        goto L_100f11cb;
    }
    eax = arg1->f_c;
    arg1->f_24 = (uint32_t)(arg1->f_24 + 1u);
L_100f11af:;
    t14 = arg1->f_18;
    *out_eax = (uint32_t)eax;
    *out_edx = t14;
    t15 = XI_CALL_AT(-12, (uintptr_t)arg1->f_10, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)t14);
    t16 = (uint32_t)(*out_ecx);
    t17 = (*out_edx);
    arg1->f_20 = t15;
    if (((int32_t)t15) >= 0)
    {
        goto L_100f1209;
    }
    eax = t15;
    ecx = t16;
    edx = t17;
    if (eax != 0xffffeb34u)
    {
        goto L_100f11e2;
    }
    edi = eax;
L_100f1246:;
    t20 = arg1->f_8;
    arg1->f_28 = 0u;
    arg1->f_24 = 0u;
    arg1->f_20 = 0u;
    (PolComBusyClear(t20), 0u);
L_100f125b:;
    return edi;
L_100f11cb:;
    *out_eax = (uint32_t)eax;
    t22 = XI_CALL_AT(-12, (uintptr_t)((uint32_t)eax), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx);
    if (t22 == 0)
    {
        edi = 0u;
        goto L_100f125b;
    }
    t23 = arg1->f_24 + 1u;
    arg1->f_24 = t23;
    return 0u;
L_100f11e2:;
    if (((int32_t)eax) < (-2047))
    {
        goto L_100f1204;
    }
    if (((int32_t)arg1->f_28) >= 50)
    {
        ecx = arg1->f_28;
        goto L_100f1204;
    }
    ecx = arg1->f_28;
    arg1->f_28 = (uint32_t)(((uint32_t)ecx) + 1u);
    ((XI_AT(-20) XiErrReport(((uint32_t)ecx) + 1u, eax, out_ecx, out_edx)), 0u);
    return 0u;
L_100f1204:;
    edi = eax;
    loc_10 = eax;
L_100f123a:;
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    t18 = ((XI_AT(-20) XiErrDispose(loc_10, 0u, 0u, edi, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
    t19 = (uint32_t)(*out_ecx);
    eax = t18;
    ecx = t19;
L_100f1242:;
    zf = edi == 0;
L_100f1244:;
    if (zf)
    {
        goto L_100f125b;
    }
    goto L_100f1246;
L_100f1209:;
    t21 = arg1->f_24;
    arg1->f_28 = 0u;
    arg1->f_24 = (uint32_t)(t21 + 1u);
    return 0u;
L_100f1219:;
    t2 = (uint32_t)arg1->f_1c;
    t3 = arg1->f_20;
    *out_eax = t2;
    *out_edx = in_edx;
    t4 = XI_CALL_AT(-12, (uintptr_t)arg1->f_14, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t3, (uintptr_t)t3, (uintptr_t)t2);
    t5 = (uint32_t)(*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0)
    {
        edi = t4;
        goto L_100f125b;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    edi = t4;
    if (edi == 0xffffeb34u)
    {
        goto L_100f1242;
    }
    if (((int32_t)edi) >= 0)
    {
        zf = edi == 0;
        goto L_100f1244;
    }
    loc_10 = edi;
    goto L_100f123a;
    return eax;
}

#undef PolComBusyCheck
#undef PolComBusySet
#undef PolComBusyClear

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_StepBitGuardedTask(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) NetCellFont_StepBitGuardedTask((void *)(uintptr_t)(a0), (struct o_100f1160_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
