/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fd000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BlueMagicSetListMenu_ctor_101fd000.h"
#include "Allocator_Generic_10311bfb.h"
#include "BlueMagicSetListMenu_init_fields_101fe430.h"
#include "NetCellFont_ClearWords_10126320.h"

uint32_t BlueMagicSetListMenu_ctor(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (uint32_t)(uintptr_t)((NetCellFont_ClearWords((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u)), 0u));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st16(self + (14), (uint16_t)(0xffffu));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st8(self + (12), (uint8_t)(1u));
    xi_st16(self + (36), (uint16_t)(0u));
    xi_st16(self + (38), (uint16_t)(0u));
    xi_st16(self + (40), (uint16_t)(0u));
    xi_st16(self + (42), (uint16_t)(0u));
    xi_st32(self + (0), (uint32_t)(0x1033aab0u));
    if ((XI_GLOBAL(uint32_t, 0x10663ab0u)) != 0u)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        pnx_esp = pnx_sp0_src - 0xcu;
        t3 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0u)
        {
            ecx = t4;
            edx = t5;
            XI_GLOBAL(uint32_t, 0x10663ab0u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t3;
            edx = t5;
            edi = t3;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, edi + 4u)), 0u);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, edi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, edi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0x1033aa68u));
            XI_GLOBAL(uint32_t, 0x10663ab0u) = (uint32_t)(edi);
;
            ecx = t6;
            edx = t7;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663ab4u)) != 0u) goto L_101fd0a2;
    pnx_esp = pnx_sp0_src - 0xcu;
    t8 = Allocator_Generic(0x18u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    if (t8 == 0u) goto L_101fd09c;
    eax = t8;
    edx = t9;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t10 = (BlueMagicSetListMenu_init_fields(XI_CAST(uint32_t *, eax)), 0u);
    XI_GLOBAL(uint32_t, 0x10663ab4u) = (uint32_t)(t10);
;
    return (uint32_t)(uintptr_t)(self);
L_101fd09c: ;
    XI_GLOBAL(uint32_t, 0x10663ab4u) = (uint32_t)(0u);
;
L_101fd0a2: ;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
