/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e1790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "net_set_session_key_md5_and_encrypt_100e1790.h"
#include "MD5Final_100ddf60.h"
#include "MD5Init_100dde90.h"
#include "MD5Update_100ddec0.h"
#include "net_socket_set_nonblocking_with_callback_100d8a20.h"

uint32_t net_set_session_key_md5_and_encrypt(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[212];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 172;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_esi));
    if (arg1 != 0u) goto L_100e17a3;
    return in_eax & 0xffffff00u;
L_100e17a3: ;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-148), xi_ld32(pnx_sp0 + (-112)));
    t1 = (MD5Init(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104)))), 0u);
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(arg1 + 0x1e8cu));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-116)));
    t3 = (MD5Update((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104)), arg1 + 0x1e8cu, 0x14u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_edx), 0u);
    t4 = in_ecx;
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-128)));
    (MD5Final((uint32_t)(uintptr_t)(pnx_sp0 + (-104)), 0u, 0u, 0u, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t5 = xi_ld32(pnx_sp0 + (-16));
    t6 = xi_ld32(pnx_sp0 + (-12));
    t7 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (7820), (uint32_t)(t5));
    t8 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (7824), (uint32_t)(t6));
    xi_st32(XI_PTR(unsigned char *, arg1) + (7828), (uint32_t)(t8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (7816), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x100e1820u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(arg1));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-144), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (7832), (uint32_t)(t7));
    *out_eax = t9;
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-132)));
    t10 = (net_socket_set_nonblocking_with_callback(0u, t9, arg1, 0x100e1820u, machine_eax, in_edi, t7, in_esi, in_edi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t11 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(arg2));
    xi_st16(XI_PTR(unsigned char *, arg1) + (8), (uint16_t)((uint16_t)arg3));
    return (t10 & 0xffffff00u) | 1u;
    return 0u;
}
