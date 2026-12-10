/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10244620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_execUserDirectory_step_ByteSwap32_10244620.h"
#include "ByteSwap_ByteSwap32_1000d150.h"
#include "XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step_1000d230.h"

void XiFileImpl_execUserDirectory_step_ByteSwap32(uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg2 != 0x550u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_10244659;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    *out_eax = t1;
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step(ecx, t1, 0u, 0u, 0u, 0u, 0u, &pnx_callee_edx);
    t3 = in_ecx;
    t4 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t2));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    *out_eax = t6;
    *out_edx = t5;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t7 = XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step(t6, t5, 0u, 0u, 0u, 0u, 0u, &pnx_callee_edx);
    t8 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t7));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t8));
    return;
L_10244659: ;
    *out_eax = arg2;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    t9 = (ByteSwap_ByteSwap32(ecx, &pnx_callee_eax), 0u);
    t10 = in_ecx;
    t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t12 = (ByteSwap_ByteSwap32(t11, &pnx_callee_eax), 0u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t12));
    return;
}
