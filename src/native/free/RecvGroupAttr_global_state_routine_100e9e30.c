/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e9e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvGroupAttr_global_state_routine_100e9e30.h"

uint32_t RecvGroupAttr_global_state_routine(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (0));
    xi_st8(pnx_sp0 + 8, (uint8_t)0u);
    arg_0x8 = (uint32_t)(0u);
    edx = t1;
    edi = t2;
L_100e9e4d: ;
    if ((uint8_t)arg4 != 5u)
    {
        eax = (uint8_t)arg4;
    }
    else
    {
        eax = 0u;
    }
    if (xi_ld32(XI_PTR(unsigned char *, edx + (uint8_t)eax * 0x8c4u + (uint8_t)arg_0x8 * 0x70u + 0x57ecu)) == 0u)
    {
        eax = edx + (uint8_t)eax * 0x8c4u + (uint8_t)arg_0x8 * 0x70u + 0x57d8u;
        goto L_100e9eb8;
    }
    eax = edx + (uint8_t)eax * 0x8c4u + (uint8_t)arg_0x8 * 0x70u + 0x57d8u;
    if ((edi & xi_ld32(XI_PTR(unsigned char *, eax) + (52))) == 0u) goto L_100e9eb8;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (52));
    if (arg5 == 0u) goto L_100e9eb2;
    if (arg5 != (ecx & 3u)) goto L_100e9eb8;
L_100e9eb2: ;
    if (arg6 != eax) goto L_100e9ecd;
L_100e9eb8: ;
    t3 = arg_0x8;
    arg_0x8 = (uint32_t)((uint8_t)(t3 + 1u));
    xi_st8(pnx_sp0 + 8, (uint8_t)arg_0x8);
    if ((uint8_t)(t3 + 1u) < 0x14u) goto L_100e9e4d;
    eax = (eax & 0xffffff00u) | (uint8_t)(t3 + 1u);
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100e9ecd: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(eax));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
