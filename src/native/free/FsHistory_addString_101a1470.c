/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsHistory_addString_101a1470.h"

uint32_t FsHistory_addString(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall(0x10314a10u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x9bu)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 4u)), 0x54fu, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_ebp));
    t1 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall(0x10314a10u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x5f0u)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x5ecu)), 0x24u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x9bu)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 4u)));
    if ((int32_t)arg2 > 150) goto L_101a14e8;
    esi = arg1;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
    ecx = arg2 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = arg2 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st8(XI_PTRP(unsigned char *, arg2 + (uint32_t)(uintptr_t)(self) + 4u), (uint8_t)(0u));
    xi_st32(self + (1516), (uint32_t)(arg2));
    if ((int32_t)xi_ld32(self + (1556)) < 9)
    {
        eax = xi_ld32(self + (1556));
        xi_st32(self + (1556), (uint32_t)(eax + 1u));
    }
    return 1u;
L_101a14e8: ;
    return 0xffffffffu;
    return eax;
}
