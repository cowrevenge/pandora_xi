/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10029f70 */
#define XI_TYPED
#include "KzObject_ConnectOSM_10029f70.h"
#include "KzOSM_fn_10025010_10025010.h"
#include "KzOSM_fn_10029c90_10029c90.h"
#include "KzOSM_fn_10029f00_10029f00.h"
#include "KzOSM_fn_1002a0c0_1002a0c0.h"
#include "KzObject_fn_100250f0_100250f0.h"
#include "Mem_AllocDefault_1002c890.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

uintptr_t KzObject_ConnectOSM(struct o_10029d30_v14 *self, struct o_10004ed0_0 *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_10029f70_v3 *edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    struct o_10029f70_v59 *t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    struct o_10029f70_v3 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = g_1047d128;
    *out_edx = in_edx;
    t1 = g_1047d128;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (YmResourceFile_fn_10072fb0((struct o_100013c0_t3 *)arg1, &pnx_callee_eax), ((struct o_10029f70_v3 *)pnx_callee_eax));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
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
    t5 = (XI_AT(-24) Mem_AllocDefault(0x1c8u, (*out_edx), out_ecx, out_edx));
    t6 = (uint32_t)(*out_edx);
    if (t5 == 0)
    {
        goto L_10029ff7;
    }
    eax = t5;
    edx = t6;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_esi = reg_esi;
        t7 = (KzOSM_fn_10025010((struct o_10025010_0 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t8 = (uint32_t)(*out_edx);
    if (t7 == 0)
    {
        goto L_10029ff7;
    }
    eax = t7;
    edx = t8;
    esi = t7;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t9 = (XI_AT(-24) KzObject_fn_100250f0((struct o_100250f0_0 *)esi, (struct o_100231c0_5 *)edi));
    t10 = (uint32_t)(*out_edx);
    eax = t9;
    edx = t10;
L_10029fbd:;
    ((struct o_10025180_0 *)esi)->f_8 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = (uintptr_t)self;
        KzOSM_fn_10029f00((uintptr_t)((struct o_10025180_0 *)esi), (*out_eax), out_ecx, out_edx);
        t15 = 0u;
    }
    t16 = (*out_edx);
    (XI_AT(-20) KzOSM_fn_1002a0c0((struct o_1002a0c0_0 *)self, (*out_edx), out_edx));
    return (uintptr_t)((struct o_10025180_0 *)esi);
L_10029fd8:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t11 = ((struct o_10029f70_v59 *)(XI_AT(-24) Mem_AllocDefault(0x3cu, (*out_edx), out_ecx, out_edx)));
    t12 = (uint32_t)(*out_edx);
    if (t11 == 0)
    {
        goto L_10029ff7;
    }
    eax = (uintptr_t)t11;
    edx = t12;
    esi = (uintptr_t)t11;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)((struct o_10029f70_v59 *)esi);
        t13 = (KzOSM_fn_10029c90(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t14 = (*out_edx);
    ((struct o_10029f70_v59 *)esi)->f_0 = (struct o_1000d080_v0 *)c_1032a72c;
    eax = t13;
    edx = t14;
    goto L_10029fbd;
L_10029ff7:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_ConnectOSM(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) KzObject_ConnectOSM((struct o_10029d30_v14 *)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
