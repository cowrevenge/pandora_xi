/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009ffc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_do_CheckName_1009ffc0.h"
#include "XiAtelBuff_CheckName_1008b270.h"
#include "XiEvent_StepTimedMessage_shared_step_10087df0.h"

void recv_do_CheckName(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    eax = in_eax;
    edx = in_edx;
    esi = 0x10480af0u;
L_1009ffd0: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        if (!(xi_ld32(XI_PTR(unsigned char *, ecx) + (288)) >> 9u & 1u))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (288)) >> 9u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (288)) >> 9u;
            if ((xi_ld32(XI_PTR(unsigned char *, ecx) + (120)) & 0xff000000u) == 0u)
            {
                *out_edx = edx;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
                t1 = XiAtelBuff_CheckName(XI_CAST(unsigned char *, ecx), arg1, 0u, eax, edx, edx, &pnx_callee_edx);
                t2 = machine_edx;
                if (t1 == 0u)
                {
                    eax = t1;
                    edx = t2;
                }
                else
                {
                    eax = t1;
                    edx = t2;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                    t3 = (XiEvent_StepTimedMessage_shared_step(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))), arg2, eax), 0u);
                    t4 = machine_edx;
                    eax = t3;
                    edx = t4;
                }
            }
        }
    }
    if ((int32_t)(esi + 4u) < (int32_t)0x10482ef0u)
    {
        esi = esi + 4u;
        goto L_1009ffd0;
    }
    *out_edx = edx;
    return;
}
