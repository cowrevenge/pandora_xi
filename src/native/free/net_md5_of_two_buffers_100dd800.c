/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dd800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "net_md5_of_two_buffers_100dd800.h"
#include "MD5Final_100ddf60.h"
#include "MD5Init_100dde90.h"
#include "MD5Update_100ddec0.h"

uint32_t net_md5_of_two_buffers(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[208];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 168;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    if ((int32_t)arg2 >= 16) goto L_100dd813;
    return 0xffffffffu;
L_100dd813: ;
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    xi_st32(pnx_sp0 + (-140), xi_ld32(pnx_sp0 + (-104)));
    (MD5Init(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104)))), 0u);
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-108)));
    (MD5Update((uint32_t)(uintptr_t)(pnx_sp0 + (-104)), arg3, arg4, 0u, 0u, 0u, 0u, 0u, &pnx_callee_edx), 0u);
    xi_st32(pnx_sp0 + (-124), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104));
    *out_edx = arg5;
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-120)));
    t1 = (MD5Update((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104)), arg5, arg6, 0u, 0u, 0u, 0u, 0u, &pnx_callee_edx), 0u);
    t2 = in_edx;
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-132)));
    (MD5Final((uint32_t)(uintptr_t)(pnx_sp0 + (-104)), 0u, 0u, 0u, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
    t3 = xi_ld32(pnx_sp0 + (-16));
    t4 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t3));
    t5 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t4));
    t6 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t5));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t6));
    return 0x10u;
    return 0u;
}
