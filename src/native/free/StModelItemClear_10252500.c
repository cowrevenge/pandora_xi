/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10252500 */
#define XI_TYPED
#include "StModelItemClear_10252500.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#ifdef XI_STACK
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemFree(sp, ...) (sqMemFree)(__VA_ARGS__)
#endif
/* not converted yet: sqmdModelFindDMBHdr */
#ifdef XI_JUDGE32
#include "sqmdModelFindDMBHdr_10277ad0.h"
#ifdef XI_STACK
#define sqmdModelFindDMBHdr(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) (sqmdModelFindDMBHdr)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define sqmdModelFindDMBHdr(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) (sqmdModelFindDMBHdr)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void sqmdModelFindDMBHdr(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmdModelFindDMBHdr(sp, ...) (sqmdModelFindDMBHdr)(__VA_ARGS__)
#endif
uint32_t StModelItemClear(void *self, struct o_10252500_1 *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    struct o_10252500_v105 *t21;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (arg1 == 0)
    {
        goto L_102525a0;
    }
    if (((uint32_t)arg1->f_0 & 4u) == 0u)
    {
        goto L_102525a0;
    }
    eax = arg1->f_0;
    arg1->f_8 = 0xffffffffu;
    t1 = ((uint32_t)eax & 0xffffff00u) | ((uint32_t)eax & 0xf1u);
    arg1->f_0 = t1;
    t2 = arg1->f_18;
    arg1->f_c = 0u;
    arg1->f_10 = 0u;
    arg1->f_14 = 0u;
    if (t2 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = t2;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        (ErrorReport_NoOpVarargsA(), 0u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        t5 = arg1->f_18;
        *out_eax = t5;
        *out_ecx = t3;
        *out_edx = t4;
        t6 = ((uint32_t)sqMemFree(-32, t5, (uintptr_t)(&g_10389a74), 0xa9u, 0u, out_eax, out_ecx, out_edx));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        arg1->f_18 = t6;
        ecx = t7;
        edx = t8;
    }
    if (arg1->f_1c != 0)
    {
        eax = arg1->f_1c;
        *out_eax = eax;
        *out_edx = edx;
        t9 = (ErrorReport_NoOpVarargsA(), 0u);
        t10 = (*out_edx);
        t11 = arg1->f_1c;
        *out_edx = t10;
        t12 = ((uint32_t)sqMemFree(-32, t11, (uintptr_t)(&g_10389a74), 0xaeu, 0u, out_eax, out_ecx, out_edx));
        t13 = (*out_edx);
        arg1->f_1c = t12;
        edx = t13;
    }
    if (arg1->f_20 == 0)
    {
        goto L_1025261c;
    }
    ecx = (uintptr_t)arg1->f_20;
    (sqmdModelFindDMBHdr(-16, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(&arg1->f_20), 0u, 0u, 0u, edx, out_eax, out_ecx, out_edx), (*out_eax));
    return 0u;
L_102525a0:;
    if (arg1->f_18 != 0)
    {
        eax = arg1->f_18;
        goto L_102525b1;
    }
    eax = arg1->f_18;
    if (arg1->f_1c != 0)
    {
        goto L_102525b1;
    }
    if (arg1->f_20 == 0)
    {
        goto L_1025261c;
    }
L_102525b1:;
    t14 = arg1->f_0;
    arg1->f_8 = 0xffffffffu;
    arg1->f_0 = (uint32_t)((uint32_t)t14 & 0xfffffffdu);
    arg1->f_c = 0u;
    arg1->f_10 = 0u;
    arg1->f_14 = 0u;
    if (eax == 0)
    {
        ecx = (uintptr_t)self;
        edx = (uint32_t)t14 & 0xfffffffdu;
    }
    else
    {
        edx = (uint32_t)t14 & 0xfffffffdu;
        *out_eax = eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = (uint32_t)edx;
        t15 = ((uint32_t)sqMemFree(-24, eax, (uintptr_t)(&g_10389a74), 0xc1u, 0u, out_eax, out_ecx, out_edx));
        t16 = (uint32_t)(*out_ecx);
        t17 = (uint32_t)(*out_edx);
        arg1->f_18 = t15;
        ecx = t16;
        edx = t17;
    }
    if (arg1->f_1c != 0)
    {
        eax = arg1->f_1c;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        t18 = ((uint32_t)sqMemFree(-24, eax, (uintptr_t)(&g_10389a74), 0xc5u, 0u, out_eax, out_ecx, out_edx));
        t19 = (uint32_t)(*out_ecx);
        t20 = (uint32_t)(*out_edx);
        arg1->f_1c = t18;
        ecx = t19;
        edx = t20;
    }
    if (arg1->f_20 != 0)
    {
        eax = (uintptr_t)arg1->f_20;
        *out_eax = eax;
        t21 = ((struct o_10252500_v105 *)sqMemFree(-24, eax, (uintptr_t)(&g_10389a74), 0xc9u, 0u, out_eax, out_ecx, out_edx));
        arg1->f_20 = (struct o_1026ece0_v105 *)t21;
    }
L_1025261c:;
    return 0u;
    return (uint32_t)eax;
}

#undef sqMemFree
#undef sqmdModelFindDMBHdr

/* the judge's shim includes this file and calls it with 32-bit words */
#define StModelItemClear(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) StModelItemClear((void *)(uintptr_t)(a0), (struct o_10252500_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
