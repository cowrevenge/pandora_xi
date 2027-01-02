/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011de80 */
#define XI_TYPED
#include "Sjis_CopyPrefix_1011de80.h"
#include "char_is_double_byte_lead_1011da80.h"
#include "fn_10312090_10312090.h"

uintptr_t Sjis_CopyPrefix(void *self, uintptr_t arg1, uint32_t arg2, struct o_1011de80_3 *arg3, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (((int32_t)arg2) > 0)
    {
        goto L_1011de8e;
    }
    return 0xffffffffu;
L_1011de8e:;
    if ((*(uint8_t *)((unsigned char *)arg3)) == 0u)
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        edx = 0u;
        esi = 0u;
    }
    else
    {
        eax = (uintptr_t)arg3;
        ecx = (uintptr_t)self;
        edx = 0u;
        esi = 0u;
    L_1011de9f:;
        *out_edx = edx;
        {
            pnx_callee_eax = reg_eax;
            t1 = (char_is_double_byte_lead(eax, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t2 = (uint32_t)(*out_edx);
        if (((int32_t)((uint32_t)esi + t1)) >= ((int32_t)arg2))
        {
            eax = t1;
            ecx = (uint32_t)esi + t1;
            edx = t2;
            goto L_1011debd;
        }
        eax = t1;
        ecx = (uint32_t)esi + t1;
        edx = t2;
        if ((*(uint8_t *)((unsigned char *)arg3 + ((int32_t)((uint32_t)eax)) + ((int32_t)edx))) != 0u)
        {
            esi = (uint32_t)ecx;
            ecx = (((uint32_t)ecx) & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg3 + ((int32_t)((uint32_t)eax)) + ((int32_t)edx)));
            t3 = (uint32_t)eax;
            eax = (uintptr_t)(((unsigned char *)arg3 + ((int32_t)edx) + ((int32_t)t3)));
            edx = edx + t3;
            goto L_1011de9f;
        }
        esi = (uint32_t)ecx;
        ecx = (((uint32_t)ecx) & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg3 + ((int32_t)((uint32_t)eax)) + ((int32_t)edx)));
        t4 = (uint32_t)eax;
        eax = (uintptr_t)(((unsigned char *)arg3 + ((int32_t)edx) + ((int32_t)t4)));
        edx = edx + t4;
    }
L_1011debd:;
    *out_edx = edx;
    fn_10312090((struct o_10001520_v178 *)arg1, (uintptr_t)arg3, esi, eax, (*out_edx), out_edx);
    t5 = (uint32_t)(*out_edx);
    *(uint8_t *)(arg1 + esi) = (uint8_t)0u;
    *out_edx = t5;
    return esi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sjis_CopyPrefix(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)Sjis_CopyPrefix((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_1011de80_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
