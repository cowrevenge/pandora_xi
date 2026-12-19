/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101abef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPhraseConstructor_deleteChar_101abef0.h"

void FsPhraseConstructor_deleteChar(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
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
    if (xi_ld32(self + (2648)) == 0u) goto L_101abf39;
    eax = xi_ld32(self + (2648));
    t1 = xi_ld32(self + (2184));
    *out_eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (uint32_t)(uintptr_t)(pnx_gcall(0x1018fb00u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6c4u)), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(eax)));
    t3 = machine_edx;
    t4 = xi_ld32(self + (2648)) - t2;
    t5 = xi_ld32(self + (2648));
    xi_st32(self + (2648), (uint32_t)(t4));
    if ((int32_t)(t5 - t2) >= 0)
    {
        eax = t2;
        edx = t3;
        goto L_101abf30;
    }
    xi_st32(self + (2648), (uint32_t)(0u));
    return;
L_101abf30: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall(0x101abf40u, 0x0u, 0u, 0u, 0u, 1u, 1u);
L_101abf39: ;
    return;
}
