/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000ff70 */
#define XI_TYPED
#include "CAppClassFactory_AddRef_1000ff70.h"

uintptr_t CAppClassFactory_AddRef(void *self, struct o_1000ff70_1 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&arg1->p_24));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = g_10329198;
    t5 = XI_CALL_AT(0, (uintptr_t)t4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&arg1->f_4));
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    if (arg1->f_4 != 2u)
    {
        eax = arg1->f_4;
        ecx = t6;
        edx = t7;
        ebx = t5;
    }
    else
    {
        eax = arg1->f_4;
        ecx = t6;
        edx = t7;
        ebx = t5;
        ebp = t4;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t8 = XI_CALL_AT(-16, (uintptr_t)ebp, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)(&g_10456704));
        t9 = (*out_ecx);
        t10 = (uint32_t)(*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    *out_edx = edx;
    XI_CALL_AT(-16, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&arg1->p_24));
    t11 = (uint32_t)(*out_edx);
    *out_edx = t11;
    return ebx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CAppClassFactory_AddRef(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) CAppClassFactory_AddRef((void *)(uintptr_t)(a0), (struct o_1000ff70_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
