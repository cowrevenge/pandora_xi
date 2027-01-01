/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ed450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndGuildMain_ctor_101ed450.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"

uint32_t YkWndGuildMain_ctor(unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    NetCellFont_ClearWords(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 4u));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeu), (uint16_t)(0xffffu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x10339fa0u));
    if ((XI_GLOBAL(uint32_t, 0x106636b0u)) != 0u)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx)); pnx_callee_eax = (*out_eax); *out_edx = edx; t3 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx); }
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0u)
        {
            ecx = t4;
            edx = t5;
            XI_GLOBAL(uint32_t, 0x106636b0u) = (uint32_t)(0u);
        }
        else
        {
            eax = t3;
            ecx = t4;
            edx = t5;
            xi_st8(XI_PTR(unsigned char *, eax + 0xdu), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, eax + 0xcu), (uint8_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0x10339f70u));
            xi_st32(XI_PTR(unsigned char *, eax + 8u), (uint32_t)(0u));
            XI_GLOBAL(uint32_t, 0x106636b0u) = (uint32_t)(eax);
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106636b4u)) == 0u)
    {
        { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx)); pnx_callee_eax = (*out_eax); *out_edx = edx; t6 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx); }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if (t6 == 0u)
        {
            ecx = t7;
            edx = t8;
            XI_GLOBAL(uint32_t, 0x106636b4u) = (uint32_t)(0u);
        }
        else
        {
            eax = t6;
            ecx = t7;
            edx = t8;
            xi_st8(XI_PTR(unsigned char *, eax + 0xdu), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, eax + 0xcu), (uint8_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0x10339f44u));
            xi_st32(XI_PTR(unsigned char *, eax + 8u), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, eax + 0x10u), (uint8_t)(0u));
            XI_GLOBAL(uint32_t, 0x106636b4u) = (uint32_t)(eax);
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106636b8u)) != 0u) goto L_101ed50e;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx)); pnx_callee_eax = (*out_eax); *out_edx = edx; t9 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx); }
    if (t9 == 0u) goto L_101ed508;
    eax = t9;
    xi_st8(XI_PTR(unsigned char *, eax + 0xdu), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax + 0xcu), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0x10339f18u));
    xi_st32(XI_PTR(unsigned char *, eax + 8u), (uint32_t)(0u));
    XI_GLOBAL(uint32_t, 0x106636b8u) = (uint32_t)(eax);
    return (uint32_t)(uintptr_t)(self);
L_101ed508: ;
    XI_GLOBAL(uint32_t, 0x106636b8u) = (uint32_t)(0u);
L_101ed50e: ;
    return (uint32_t)(uintptr_t)(self);
}
