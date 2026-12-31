/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023f940 */
#define XI_TYPED
#include "clbk_1023f940.h"

uintptr_t clbk(uint32_t arg1, struct o_1023f940_1 *arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    struct o_10001cc0_1 *t1;
    uintptr_t t2;
    uint32_t t3;
    struct o_10001cc0_1 *t4;
    uintptr_t t5;
    uintptr_t t6;
    if (arg3->f_24 != 0u)
    {
        eax = arg3->f_24;
        edx = in_edx;
        goto L_1023f96d;
    }
    if (arg1 == 0u)
    {
        goto L_1023f964;
    }
    if ((arg1 == 0u) || (((int32_t)arg1) < 0))
    {
        eax = arg1;
        edx = in_edx;
        goto L_1023f96d;
    }
    if (((int32_t)arg1) > 2)
    {
        eax = arg1;
        edx = in_edx;
        goto L_1023f96d;
    }
    *out_eax = (uintptr_t)arg3->f_0;
    *out_edx = in_edx;
    t1 = arg3->f_0;
    XI_CALL_AT(0, (uintptr_t)t1->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg3, (uintptr_t)5u, (uintptr_t)3u);
    t2 = (uint32_t)(*out_eax);
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    return t2;
L_1023f964:;
    *out_eax = arg1;
    *out_edx = (uintptr_t)arg3->f_0;
    t4 = arg3->f_0;
    XI_CALL_AT(0, (uintptr_t)t4->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg3, (uintptr_t)5u, (uintptr_t)2u);
    t5 = (uint32_t)(*out_eax);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_1023f96d:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define clbk(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) clbk((a0), (struct o_1023f940_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
