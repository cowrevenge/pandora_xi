/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f6193.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_request_virt_sarray_102f6193.h"

void D3DX_request_virt_sarray(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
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
    uint32_t t5;
    uint32_t t6;
    if (arg2 == 1u)
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0xcu));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (24), (uint32_t)(arg2));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        *out_edx = in_edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t2 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))))((uint32_t)(uintptr_t)(self), arg1));
        t3 = machine_edx;
        eax = t2;
        ecx = arg1;
        edx = t3;
    }
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102f5ed9u)(arg1, arg2, 0x78u, in_edi, in_esi);
    t5 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, t4) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t4) + (4), (uint32_t)(arg5));
    xi_st32(XI_PTR(unsigned char *, t4) + (8), (uint32_t)(arg4));
    xi_st32(XI_PTR(unsigned char *, t4) + (12), (uint32_t)(arg6));
    xi_st8(XI_PTR(unsigned char *, t4) + (34), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, t4) + (32), (uint8_t)((uint8_t)arg3));
    t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (64));
    xi_st32(XI_PTR(unsigned char *, t4) + (36), (uint32_t)(t6));
    xi_st32(XI_PTR(unsigned char *, esi) + (64), (uint32_t)(t4));
    *out_edx = t5;
    return;
}
