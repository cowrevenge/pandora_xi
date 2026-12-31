/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10238b50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwServMenu_ctor_10238b50.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "XiTextInputContext_ctor_101c5be0.h"

uint32_t CIwServMenu_ctor(unsigned char *self, uint32_t in_ebx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (uint32_t)(uintptr_t)((NetCellFont_ClearWords((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u)), 0u));
    t1 = (*out_ecx);
    xi_st16(self + (14), (uint16_t)(0xffffu));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st8(self + (12), (uint8_t)(1u));
    xi_st32(self + (0), (uint32_t)(0x1033c8a8u));
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st32(self + (40), (uint32_t)(0u));
    xi_st32(self + (44), (uint32_t)(0u));
    xi_st32(self + (48), (uint32_t)(0u));
    xi_st32(self + (52), (uint32_t)(0u));
    eax = 0x103d3c84u;
    ecx = t1;
L_10238b8a: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 0x103d3c84u + 0x18u), (uint8_t)((uint8_t)t2));
    if ((uint8_t)t2 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t2;
        goto L_10238b8a;
    }
    ecx = (ecx & 0xffffff00u) | t2;
    pnx_esp = pnx_sp0_src - 0x8u;
    t3 = Allocator_Generic(0x6b4u, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    if (t3 == 0u) goto L_10238bcf;
    eax = t3;
    edx = t4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = (uint32_t)(uintptr_t)(XiTextInputContext_ctor(XI_CAST(unsigned char *, eax), 0x10238be0u, 0x103d3c84u, 0x14au, 0xfu, 0x114u, 0xbu, 0xau, (uint32_t)(uintptr_t)(self), 0u, (pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)));
    xi_st32(self + (56), (uint32_t)(t5));
    return (uint32_t)(uintptr_t)(self);
L_10238bcf: ;
    xi_st32(self + (56), (uint32_t)(0u));
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
