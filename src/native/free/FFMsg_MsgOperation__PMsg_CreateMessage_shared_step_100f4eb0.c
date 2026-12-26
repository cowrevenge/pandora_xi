/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f4eb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation__PMsg_CreateMessage_shared_step_100f4eb0.h"

uint32_t FFMsg_MsgOperation__PMsg_CreateMessage_shared_step(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t arg_0xc)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (arg_0xc == 0u) goto L_100f4f4d;
    edx = arg_0xc;
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) == 0u) goto L_100f4f4d;
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src + 0xcu), (uint32_t)(0u));
    arg_0xc = (uint32_t)(0u);
    eax = in_eax;
    ecx = 0u;
    ebx = in_ebx;
    ebp = 2u;
    edi = 1u;
L_100f4edd: ;
    if ((int32_t)edi >= (int32_t)arg2) goto L_100f4f42;
    if ((xi_ld8(XI_PTR(unsigned char *, edx) + (0)) & 0x80u) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
        ebx = (ebx & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) & 0x80u);
        goto L_100f4f0d;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
    ebx = (ebx & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) & 0x80u);
    if ((int32_t)ebp >= (int32_t)arg2) goto L_100f4f0d;
    xi_st8(XI_PTR(unsigned char *, arg1 + ecx), (uint8_t)((uint8_t)eax));
    t1 = xi_ld8(XI_PTR(unsigned char *, edx) + (1));
    xi_st8(XI_PTR(unsigned char *, arg1 + ecx + 1u), (uint8_t)((uint8_t)t1));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src + 0xcu), (uint32_t)(0u));
    arg_0xc = (uint32_t)(0u);
    eax = (eax & 0xffffff00u) | t1;
    ecx = ecx + 2u;
    edx = edx + 2u;
    ebp = ebp + 2u;
    edi = edi + 2u;
L_100f4f3d: ;
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) != 0u) goto L_100f4edd;
L_100f4f42: ;
    xi_st8(XI_PTR(unsigned char *, arg1 + ecx), (uint8_t)(0u));
    return arg1;
L_100f4f0d: ;
    if ((uint8_t)ebx != 0u) goto L_100f4f26;
    if ((int8_t)eax <= 32) goto L_100f4f26;
    xi_st8(XI_PTR(unsigned char *, arg1 + ecx), (uint8_t)((uint8_t)eax));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src + 0xcu), (uint32_t)(0u));
    arg_0xc = (uint32_t)(0u);
    ecx = ecx + 1u;
    edx = edx + 1u;
    ebp = ebp + 1u;
    edi = edi + 1u;
    goto L_100f4f3d;
L_100f4f26: ;
    t2 = arg_0xc;
    arg_0xc = (uint32_t)(t2 + 1u);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src + 0xcu), arg_0xc);
    if (t2 != 0u)
    {
        eax = t2 + 1u;
        edx = edx + 1u;
        ebx = t2;
    }
    else
    {
        eax = t2 + 1u;
        edx = edx + 1u;
        ebx = t2;
        xi_st8(XI_PTR(unsigned char *, arg1 + ecx), (uint8_t)(0x20u));
        ecx = ecx + 1u;
        ebp = ebp + 1u;
        edi = edi + 1u;
    }
    goto L_100f4f3d;
L_100f4f4d: ;
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(0u));
    return arg1;
    return eax;
}
