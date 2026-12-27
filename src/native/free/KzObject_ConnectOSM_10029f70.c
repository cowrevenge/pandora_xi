/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10029f70 */
#define XI_TYPED
#include "KzObject_ConnectOSM_10029f70.h"
#include "KzOSM_fn_10029f00_10029f00.h"
#include "Mem_AllocDefault_1002c890.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

/* not converted yet: KzOSM_fn_10025010 */
#ifdef XI_JUDGE32
#include "KzOSM_fn_10025010_10025010.h"
#define KzOSM_fn_10025010(a0, a1, a2, a3, a4) (KzOSM_fn_10025010)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void KzOSM_fn_10025010(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: KzObject_fn_100250f0 */
#ifdef XI_JUDGE32
#include "KzObject_fn_100250f0_100250f0.h"
#define KzObject_fn_100250f0(a0, a1) ((uintptr_t)(uint32_t)(KzObject_fn_100250f0)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#else
extern uintptr_t KzObject_fn_100250f0(uintptr_t, uintptr_t);
#endif
/* not converted yet: KzOSM_fn_10029c90 */
#ifdef XI_JUDGE32
#include "KzOSM_fn_10029c90_10029c90.h"
#define KzOSM_fn_10029c90(a0, a1, a2) (KzOSM_fn_10029c90)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void KzOSM_fn_10029c90(uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: KzOSM_fn_1002a0c0 */
#ifdef XI_JUDGE32
#include "KzOSM_fn_1002a0c0_1002a0c0.h"
#define KzOSM_fn_1002a0c0(a0, a1, a3) (KzOSM_fn_1002a0c0)((struct KzOSM *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3))
#else
extern void KzOSM_fn_1002a0c0(uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t KzObject_ConnectOSM(struct o_10029e50_2 *self, uint32_t *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_10029f70_v2 *edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10029cb0_0 *t11;
    struct o_10029f70_v17 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    struct o_10029f70_v2 *t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_10029f70_v18 *t5;
    struct o_10029f70_v17 *t6;
    struct o_10029f70_v18 *t7;
    uintptr_t t8;
    uint32_t t9;
    *out_ecx = (uintptr_t)g_1047d128;
    *out_edx = in_edx;
    t1 = (uintptr_t)g_1047d128;
    t2 = (YmResourceFile_fn_10072fb0(arg1, out_eax), ((struct o_10029f70_v2 *)(*out_eax)));
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if ((t2->f_32 & 0x7fu) == 0u)
    {
        eax = t2->f_32 & 0x7fu;
        ecx = t3;
        edx = t4;
        goto L_10029fd8;
    }
    eax = t2->f_32 & 0x7fu;
    ecx = t3;
    edx = t4;
    edi = t2;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        esi = 0u;
        goto L_10029fbd;
    }
    eax = ((uint32_t)eax) - 1u;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t5 = ((struct o_10029f70_v18 *)Mem_AllocDefault(0x1c8u, edx, out_ecx, out_edx));
    t6 = ((struct o_10029f70_v17 *)(*out_edx));
    if (t5 == 0)
    {
        goto L_10029ff7;
    }
    eax = (uintptr_t)t5;
    edx = (uintptr_t)t6;
    *out_eax = (uintptr_t)((struct o_10029f70_v18 *)eax);
    *out_edx = (uintptr_t)((struct o_10029f70_v17 *)edx);
    t7 = (KzOSM_fn_10025010((uintptr_t)((struct o_10029f70_v18 *)eax), out_eax, out_ecx, out_edx, &pnx_callee_esi), ((struct o_10029f70_v18 *)(*out_eax)));
    t8 = (*out_edx);
    if (t7 == 0)
    {
        goto L_10029ff7;
    }
    eax = (uintptr_t)t7;
    edx = t8;
    esi = (uintptr_t)t7;
    *out_eax = eax;
    *out_edx = edx;
    t9 = ((uint32_t)KzObject_fn_100250f0((uintptr_t)((struct o_10029f70_v18 *)esi), (uintptr_t)edi));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
L_10029fbd:;
    ((struct o_10025180_0 *)esi)->f_8 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_edx = edx;
    t15 = (uint32_t)((uint32_t)(KzOSM_fn_10029f00((uintptr_t)self, eax, out_ecx, out_edx), 0u));
    t16 = (*out_edx);
    (KzOSM_fn_1002a0c0((uintptr_t)self, edx, out_edx), 0u);
    return (uintptr_t)((struct o_10025180_0 *)esi);
L_10029fd8:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t11 = ((struct o_10029cb0_0 *)Mem_AllocDefault(0x3cu, edx, out_ecx, out_edx));
    t12 = ((struct o_10029f70_v17 *)(*out_edx));
    if (t11 == 0)
    {
        goto L_10029ff7;
    }
    eax = (uintptr_t)t11;
    edx = (uintptr_t)t12;
    esi = (uintptr_t)t11;
    *out_eax = eax;
    *out_edx = (uintptr_t)((struct o_10029f70_v17 *)edx);
    t13 = (KzOSM_fn_10029c90(out_eax, out_ecx, out_edx), (*out_eax));
    t14 = (*out_edx);
    ((struct o_10029cb0_0 *)esi)->f_0 = (void *)c_1032a72c;
    eax = t13;
    edx = t14;
    goto L_10029fbd;
L_10029ff7:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_ConnectOSM(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)KzObject_ConnectOSM((struct o_10029e50_2 *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
