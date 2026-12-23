/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f749f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_inflateSetDictionary_102f749f.h"

uint32_t D3DX_inflateSetDictionary(uint32_t arg1, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = arg_0xc;
    arg_0xc = (uint32_t)(t1);
    if (arg1 == 0u) goto L_102f7511;
    edi = t1;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) == 0u) goto L_102f7511;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 6u) goto L_102f7511;
    t2 = arg_0x8;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = pnx_gcall_at(pnx_esp, 0x10308ddfu, 0x0u, 0u, 0u, 0u, 4u, 1u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(in_edi));
    t4 = (*out_edx);
    if (t3 == xi_ld32(XI_PTR(unsigned char *, arg1) + (48))) goto L_102f74d4;
    edx = t4;
    loc_10 = 0xfffffffdu;
L_102f7513: ;
    eax = loc_10;
L_102f7514: ;
    *out_edx = edx;
    return eax;
L_102f74d4: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(1u));
    if (edi < 1u << (xi_ld32(XI_PTR(unsigned char *, t5) + (16)) & 0x1fu))
    {
        eax = t5;
        ecx = xi_ld32(XI_PTR(unsigned char *, t5) + (16));
        edx = arg_0xc;
    }
    else
    {
        eax = t5;
        ecx = xi_ld32(XI_PTR(unsigned char *, t5) + (16));
        edx = 1u << (xi_ld32(XI_PTR(unsigned char *, t5) + (16)) & 0x1fu);
        arg_0x8 = (uint32_t)(edi + arg_0x8 - edx + 1u);
        edx = edx - 1u;
    }
    t6 = arg_0x8;
    t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    pnx_gcall_at(pnx_esp, 0x10308da1u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(edx), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp));
    t8 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (28))) + (0), (uint32_t)(7u));
    eax = 0u;
    edx = t8;
    goto L_102f7514;
L_102f7511: ;
    edx = in_edx;
    loc_10 = 0xfffffffeu;
    goto L_102f7513;
    return eax;
}
