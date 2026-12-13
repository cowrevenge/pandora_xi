/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10251770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_SetLevel_10251770.h"
#include "StAvatar_Start_10250820.h"

void StAvatar_SetLevel(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edx;
    uint32_t t1;
    if ((int32_t)arg1 >= 0)
    {
        if ((int32_t)arg1 < 5)
        {
            t1 = xi_ld8(self + (4));
            xi_st32(self + (24), (uint32_t)(arg1));
            if ((t1 & 4u) != 0u)
            {
                edx = (in_edx & 0xffffff00u) | t1;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                StAvatar_Start(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), 0x10669158u, arg1, in_eax, (uint32_t)(uintptr_t)(self), in_edi, edx, in_esi, in_fswx, in_edi, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
            }
        }
    }
    return;
}
