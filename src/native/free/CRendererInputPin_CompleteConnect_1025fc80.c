/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025fc80 */
#define XI_TYPED
#include "CRendererInputPin_CompleteConnect_1025fc80.h"
#include "CBasePin_CompleteConnect_10262a00.h"

uintptr_t CRendererInputPin_CompleteConnect(uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uint32_t arg_0x4)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_edi = in_edi;
    struct o_1025fc80_3 *in0_ecx = ((struct o_1025fc80_3 *)(*out_ecx));
    struct o_1025fc80_3 *self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t edx;
    struct o_10046070_v371 *t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    reg_eax = (uintptr_t)(*self->f_d8);
    *out_edx = in_edx;
    t1 = *self->f_d8;
    t2 = XI_CALL((uintptr_t)t1->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_d8, (uintptr_t)0u, 1u, (uintptr_t)arg_0x4);
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
    if (((int32_t)eax) >= 0)
    {
        reg_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = reg_eax;
            t4 = (CBasePin_CompleteConnect(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t5 = (uint32_t)(*out_edx);
        eax = t4;
        edx = t5;
    }
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CRendererInputPin_CompleteConnect(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)CRendererInputPin_CompleteConnect((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (a6)))
