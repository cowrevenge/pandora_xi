/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001d170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ModelTranslucent_Construct_1001d170.h"

uint32_t ModelTranslucent_Construct(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x1032a340u));
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    esi = 0u;
    edi = (uint32_t)(uintptr_t)(self) + 0x10u;
L_1001d181: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10456d50u + esi));
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x10456d50u + esi));
    xi_st32(XI_PTR(unsigned char *, edi - 8u), (uint32_t)(t1));
    if (t2 != 0u)
    {
        eax = t1;
        *out_edx = edx;
        t3 = xi_ld32(XI_PTR(unsigned char *, eax));
        pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t3 + 4u)), 0x12u, 0u, t3, 0u, 1u, eax);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    }
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x10456d58u + esi));
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x10456d58u + esi));
    xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(t6));
    if (t7 != 0u)
    {
        eax = t6;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax));
        t8 = xi_ld32(XI_PTR(unsigned char *, eax));
        pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t8 + 4u)), 0x12u, 0u, ecx, 0u, 1u, eax);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        ecx = t9;
        edx = t10;
    }
    if ((int32_t)(esi + 4u) < 8)
    {
        esi = esi + 4u;
        edi = edi + 4u;
        goto L_1001d181;
    }
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint8_t)(0u));
    XI_GLOBAL(uint8_t, 0x10456d48u) = (uint8_t)(0u);
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
}
