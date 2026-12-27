/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000ffb0 */
#define XI_TYPED
#include "CAppClassFactory_Release_1000ffb0.h"
#include "operator_delete_10311bf0.h"

uint32_t CAppClassFactory_Release(void *self, struct o_1000ffb0_1 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)(&arg1->p_24));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    t4 = XI_CALL_AT(0, (uintptr_t)g_10329194, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t2, (uintptr_t)(&arg1->f_4));
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    t7 = arg1->f_4;
    t8 = XI_CALL_AT(0, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t5, (uintptr_t)(&arg1->p_24));
    t9 = (uint32_t)(*out_ecx);
    t10 = (uint32_t)(*out_edx);
    if (t7 != 0u)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        ebp = t7;
        goto L_10010006;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
    ebp = t7;
    t11 = g_103292f4;
    arg1->f_0 = (uintptr_t)c_10329b78;
    arg1->f_4 = 1u;
    *out_eax = eax;
    *out_edx = edx;
    t12 = XI_CALL_AT(-16, (uintptr_t)t11, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)(&arg1->p_24));
    t13 = (uint32_t)(*out_ecx);
    t14 = (uint32_t)(*out_edx);
    *out_edx = t14;
    t15 = XI_CALL_AT(-16, (uintptr_t)t11, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t13, (uintptr_t)(&arg1->p_8));
    t16 = (uint32_t)(*out_ecx);
    t17 = (uint32_t)(*out_edx);
    (XI_AT(-24) operator_delete((uintptr_t)arg1, out_eax, out_ecx));
    t18 = (uint32_t)(*out_edx);
    *out_edx = t18;
    return ebp;
L_10010006:;
    if (ebp == 1u)
    {
        *out_edx = edx;
        XI_CALL_AT(-16, (uintptr_t)g_10329194, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)(&g_10456704));
        t19 = (uint32_t)(*out_edx);
        edx = t19;
    }
    *out_edx = edx;
    return ebp;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CAppClassFactory_Release(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) CAppClassFactory_Release((void *)(uintptr_t)(a0), (struct o_1000ffb0_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
