/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c41ff.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "inflateSetDictionary_102c41ff.h"
#include "inflate_set_dictionary_102c7986.h"

uint32_t inflateSetDictionary(uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    if (arg1 == 0u) goto L_102c4271;
    edi = t1;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) == 0u) goto L_102c4271;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 6u) goto L_102c4271;
    t2 = arg_0x8;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = pnx_gcall(0x102c79bbu, 0x0u, 0u, 0u, 0u, 4u, 1u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(in_edi));
    t4 = (*out_edx);
    if (t3 == xi_ld32(XI_PTR(unsigned char *, arg1) + (48))) goto L_102c4234;
    edx = t4;
    loc_10 = 0xfffffffdu;
L_102c4273: ;
    eax = loc_10;
L_102c4274: ;
    *out_edx = edx;
    return eax;
L_102c4234: ;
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
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    (inflate_set_dictionary(t7, t6, edx, edi, 0u), 0u);
    t8 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (28))) + (0), (uint32_t)(7u));
    eax = 0u;
    edx = t8;
    goto L_102c4274;
L_102c4271: ;
    edx = in_edx;
    loc_10 = 0xfffffffeu;
    goto L_102c4273;
    return eax;
}
