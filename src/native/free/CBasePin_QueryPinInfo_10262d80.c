/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262d80 */
#define XI_TYPED
#include "CBasePin_QueryPinInfo_10262d80.h"
#include "wide_string_copy_bounded_102660b0.h"

uint32_t CBasePin_QueryPinInfo(void *self, struct o_10262d80_1 *arg1, struct o_10262d80_2 *arg2, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    void *ecx;
    uint32_t edx;
    struct o_1000f790_v127 *t1;
    void *t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    if (arg2 != 0)
    {
        goto L_10262d92;
    }
    return 0x80004003u;
L_10262d92:;
    if (arg1->f_1c == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)arg1->f_1c;
        eax = (uint32_t)eax + 0xcu;
    }
    arg2->f_0 = (uint32_t)eax;
    if (arg1->f_1c == 0)
    {
        ecx = self;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)arg1->f_1c;
        *out_edx = in_edx;
        t1 = ((struct o_10261800_v116 *)eax)->f_c;
        XI_CALL_AT(0, (uintptr_t)t1->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)(&((struct o_10261800_v116 *)eax)->f_c));
        t2 = ((void *)(*out_ecx));
        t3 = (uint32_t)(*out_edx);
        ecx = t2;
        edx = t3;
    }
    if (arg1->f_8 == 0)
    {
        goto L_10262ddb;
    }
    eax = (uintptr_t)arg1->f_8;
    *out_edx = (uintptr_t)(&arg2->f_8);
    wide_string_copy_bounded((uintptr_t)ecx, (struct o_10065250_v108 *)(&arg2->f_8), ((struct o_10065250_v108 *)eax), 0x80u);
    t4 = (*out_edx);
    t5 = arg1->f_10;
    arg2->f_4 = t5;
    *out_edx = t4;
    return 0u;
L_10262ddb:;
    arg2->f_8 = (uint16_t)0u;
    t6 = arg1->f_10;
    arg2->f_4 = t6;
    *out_edx = edx;
    return 0u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_QueryPinInfo(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CBasePin_QueryPinInfo((void *)(uintptr_t)(a0), (struct o_10262d80_1 *)(uintptr_t)(a1), (struct o_10262d80_2 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
