/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006b120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VBPool_Insert_1006b120.h"

uint32_t VBPool_Insert(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    eax = 0u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_1006b128: ;
    if (xi_ld8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 8u)) == 0u) goto L_1006b191;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 8u));
    if ((int32_t)(eax + 1u) < 32)
    {
        eax = eax + 1u;
        goto L_1006b128;
    }
    eax = 0u;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x428u);
    ebp = 0xffffffffu;
    esi = 0xffffffffu;
L_1006b144: ;
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (0)) < esi)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
        ebp = eax;
        esi = ecx;
    }
    if ((int32_t)(eax + 1u) < 32)
    {
        eax = eax + 1u;
        edx = edx + 4u;
        goto L_1006b144;
    }
    eax = eax + 1u;
    if (ebp == 0xffffffffu) goto L_1006b1c1;
    t1 = xi_ld32(XI_PTRP(unsigned char *, ebp * 0x20u + (uint32_t)(uintptr_t)(self) + 0x28u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), (uint32_t)(uintptr_t)(t1));
    esi = arg1;
    edi = (uint32_t)(uintptr_t)(ebp * 0x20u + (uint32_t)(uintptr_t)(self) + 0x28u);
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t2 = xi_ld32(self + (4)) + 1u;
    xi_st32(self + (4), (uint32_t)(t2));
    xi_st32(XI_PTRP(unsigned char *, ebp * 4u + (uint32_t)(uintptr_t)(self) + 0x428u), (uint32_t)(t2));
    return (t2 & 0xffffff00u) | 1u;
L_1006b191: ;
    esi = arg1;
    edi = (uint32_t)(uintptr_t)(eax * 0x20u + (uint32_t)(uintptr_t)(self) + 0x28u);
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t3 = xi_ld32(self + (4)) + 1u;
    xi_st32(self + (4), (uint32_t)(t3));
    xi_st32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x428u), (uint32_t)(t3));
    xi_st8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 8u), (uint8_t)(1u));
    return (eax & 0xffffff00u) | 1u;
L_1006b1c1: ;
    return eax & 0xffffff00u;
    return eax;
}
