/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001d170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ModelTranslucent_Construct_1001d170.h"

uint32_t ModelTranslucent_Construct(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(self + (0), (uint32_t)(0x1032a340u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = 0u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u);
L_1001d181: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10456d50u + esi));
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x10456d50u + esi));
    xi_st32(XI_PTR(unsigned char *, edi) + (-8), (uint32_t)(t1));
    if (t2 != 0u)
    {
        eax = t1;
        *out_edx = edx;
        t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(eax));
        t4 = in_ecx;
        t5 = machine_edx;
        ecx = t4;
        edx = t5;
    }
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x10456d58u + esi));
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x10456d58u + esi));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t6));
    if (t7 != 0u)
    {
        eax = t6;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t9 = in_ecx;
        t10 = machine_edx;
        ecx = t9;
        edx = t10;
    }
    if ((int32_t)(esi + 4u) < 8)
    {
        esi = esi + 4u;
        edi = edi + 4u;
        goto L_1001d181;
    }
    xi_st8(self + (4), (uint8_t)(0u));
    XI_GLOBAL(uint8_t, 0x10456d48u) = (uint8_t)(0u);
;
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
