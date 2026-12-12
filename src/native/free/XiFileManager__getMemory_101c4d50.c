/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4d50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager__getMemory_101c4d50.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

uint32_t XiFileManager__getMemory(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 != 0u) goto L_101c4d6c;
    if (arg2 == 0u) goto L_101c4d6c;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    operator_delete(arg2, in_eax);
    t1 = machine_edx;
    *out_edx = t1;
    return 0u;
L_101c4d6c: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = Allocator_Generic(arg1 + 0x300u, in_eax, in_edx, &pnx_callee_edx);
    t3 = machine_edx;
    *out_edx = t3;
    return t2;
    return 0u;
}
