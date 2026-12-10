/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021ea90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaComDataBuf_Request_1021ea90.h"
#include "KaComDataBuf_ReqSearch_1021eae0.h"

void KaComDataBuf_Request(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = xi_ld32(self + (32));
    *out_eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = (uint32_t)(uintptr_t)((KaComDataBuf_ReqSearch((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, t1, &pnx_callee_eax), 0u));
    t3 = machine_edx;
    if (t2 != 0xffffffffu)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        edx = t3;
        if ((int32_t)xi_ld32(self + (32)) >= (int32_t)xi_ld32(self + (36)))
        {
            eax = xi_ld32(self + (32));
        }
        else
        {
            eax = xi_ld32(self + (32));
            t4 = xi_ld32(self + (28));
            t5 = xi_ld32(self + (12));
            xi_st32(self + (32), (uint32_t)(eax + 1u));
            xi_st32(XI_PTR(unsigned char *, t4 * 4u + t5), (uint32_t)(arg1));
            t6 = xi_ld32(self + (28)) + 1u;
            t7 = xi_ld32(self + (36));
            xi_st32(self + (28), (uint32_t)(t6));
            if ((int32_t)t6 < (int32_t)t7)
            {
                eax = t6;
                edx = t6;
            }
            else
            {
                eax = t6;
                edx = t6;
                xi_st32(self + (28), (uint32_t)(0u));
            }
        }
    }
    *out_edx = edx;
    return;
}
