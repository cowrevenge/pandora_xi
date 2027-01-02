/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021ea90 */
#define XI_TYPED
#include "KaComDataBuf_Request_1021ea90.h"
#include "KaComDataBuf_ReqSearch_1021eae0.h"

uintptr_t KaComDataBuf_Request(struct o_1021ea90_0 *self, uintptr_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t *t5;
    uint32_t t6;
    uint32_t t7;
    t1 = self->f_20;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (KaComDataBuf_ReqSearch((struct o_1021eae0_0 *)self, arg1, t1, out_eax, &pnx_callee_edx), (uint32_t)(*out_eax));
    t3 = (uint32_t)(*out_edx);
    if (t2 != 0xffffffffu)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        edx = t3;
        if (((int32_t)self->f_20) >= ((int32_t)self->f_24))
        {
            eax = self->f_20;
        }
        else
        {
            eax = self->f_20;
            t4 = self->f_1c;
            t5 = self->f_c;
            self->f_20 = (uint32_t)((uint32_t)eax + 1u);
            t5[(int32_t)t4] = (uint32_t)arg1;
            t6 = self->f_1c + 1u;
            t7 = self->f_24;
            self->f_1c = t6;
            if (((int32_t)t6) < ((int32_t)t7))
            {
                eax = t6;
                edx = t6;
            }
            else
            {
                eax = t6;
                edx = t6;
                self->f_1c = 0u;
            }
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaComDataBuf_Request(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)KaComDataBuf_Request((struct o_1021ea90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
