/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030576c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_h2v2_upsample_1030576c.h"

uint32_t D3DX_h2v2_upsample(uint32_t arg1, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x10, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x10) + (0));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (272)) <= 0)
    {
        eax = arg_0x10;
        edx = in_edx;
    }
    else
    {
        ebx = t1;
        loc_8 = t1;
        arg_0x10 = (uint32_t)(arg3);
        esi = 0u;
L_1030578e: ;
        if (xi_ld32(XI_PTR(unsigned char *, ebx + esi * 4u)) >= xi_ld32(XI_PTR(unsigned char *, arg1) + (92)) + xi_ld32(XI_PTR(unsigned char *, ebx + esi * 4u)))
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, ebx + esi * 4u));
            edx = xi_ld32(XI_PTR(unsigned char *, arg_0x10) + (0));
            goto L_103057af;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (92)) + xi_ld32(XI_PTR(unsigned char *, ebx + esi * 4u));
        ecx = xi_ld32(XI_PTR(unsigned char *, ebx + esi * 4u));
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0x10) + (0));
L_1030579f: ;
        t2 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
        xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)t2));
        xi_st8(XI_PTR(unsigned char *, ecx) + (1), (uint8_t)((uint8_t)t2));
        if (ecx + 2u < eax)
        {
            ecx = ecx + 2u;
            edx = edx + 1u;
            ebx = (ebx & 0xffffff00u) | t2;
            goto L_1030579f;
        }
        ecx = ecx + 2u;
        edx = edx + 1u;
        ebx = loc_8;
L_103057af: ;
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (92));
        *out_eax = esi + 1u;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t4 = pnx_gcall_at(pnx_esp, 0x102f58f5u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(esi + 1u), 1u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(in_edi));
        t5 = (*out_edx);
        arg_0x10 = (uint32_t)(arg_0x10 + 4u);
        if ((int32_t)(esi + 2u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (272)))
        {
            esi = esi + 2u;
            goto L_1030578e;
        }
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    return eax;
}
