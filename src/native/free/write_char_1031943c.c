/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031943c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "write_char_1031943c.h"

void write_char(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) - 1u));
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) - 1u) < 0)
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t2 = pnx_gcall(0x10318b86u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2));
        t3 = machine_edx;
        eax = t2;
        edx = t3;
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        xi_st8(XI_PTR(unsigned char *, t1) + (0), (uint8_t)((uint8_t)arg1));
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + 1u));
        eax = (uint8_t)arg1;
        edx = t1;
    }
    if (eax != 0xffffffffu) goto L_1031946d;
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(0xffffffffu));
    *out_edx = edx;
    return;
L_1031946d: ;
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) + 1u));
    *out_edx = edx;
    return;
}
