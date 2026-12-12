/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f2a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation_dtor_100f2a40.h"
#include "operator_delete_10311bf0.h"

void FFMsg_MsgOperation_dtor(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x100f2a70u)();
    t2 = machine_edx;
    if (xi_ld32(self + (4)) != 0u)
    {
        eax = t1;
        edx = t2;
        esi = xi_ld32(self + (4));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t3 = ((uint32_t (*)(void))(uintptr_t)0x100f2a40u)();
        t4 = in_ecx;
        t5 = machine_edx;
        operator_delete(esi, in_eax);
    }
    return;
}
