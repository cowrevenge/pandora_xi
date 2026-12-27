/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a42d0 */
#define XI_TYPED
#include "fn_102a42d0_102a42d0.h"

uintptr_t fn_102a42d0(struct o_102a42d0_0 *arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ebp;
    uint32_t edx;
    struct o_10027cf0_0 *esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    struct o_10027cf0_0 *t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = arg2;
    *out_edx = in_edx;
    t1 = (uintptr_t)arg1->f_2c;
    t2 = arg1->f_24;
    t3 = arg1->f_2c->f_3c;
    t4 = XI_CALL_AT(0, (uintptr_t)c_102a4330, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)in_edi, (uintptr_t)in_esi, (uintptr_t)in_ebp);
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    if (arg1->f_28 == 0u)
    {
        eax = t4;
        edx = t6;
    }
    else
    {
        eax = t4;
        ebp = t2;
        esi = t3;
        t7 = (ebp * 4u) + esi->f_34;
        t8 = arg1->f_1c;
        t9 = ebp + esi->f_38;
        t10 = (ebp * 4u) + esi->f_30;
        *out_edx = t9;
        XI_CALL_AT(0, (uintptr_t)c_1027d290, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)t10, (uintptr_t)eax, (uintptr_t)t9, (uintptr_t)t8, (uintptr_t)t7, (uintptr_t)in_ebx);
        t11 = (uint32_t)(*out_edx);
        eax = (ebp * 4u) + esi->f_30;
        edx = t11;
    }
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_102a42d0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) fn_102a42d0((struct o_102a42d0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
