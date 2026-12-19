/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102512d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StChannelItemClear_102512d0.h"
#include "sqMemFree_10276110.h"

uint32_t StChannelItemClear(uint32_t arg1)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (!(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_10251330;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(0u));
    if ((eax & 8u) == 0u) goto L_10251309;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall(0x10285760u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1 + 0x18u));
    t1 = (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0xe1u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t1));
    return 0u;
L_10251309: ;
    if ((eax & 4u) != 0u)
    {
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t3 = sqMemFree(t2, 0x10389748u, 0x16fu, 0u, eax, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t3));
    }
    t4 = (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0xe1u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t4));
    return 0u;
L_10251330: ;
    return 0xffffffffu;
    return eax;
}
