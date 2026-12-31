/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dc460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBank_ctor_101dc460.h"
#include "Allocator_Generic_10311bfb.h"
#include "Yk_InitBase_101f67c0.h"

uint32_t YkWndBank_ctor(unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (uint32_t)(uintptr_t)(Yk_InitBase((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, edx, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0x10338d88u));
    xi_st16(self + (80), (uint16_t)(0u));
    xi_st16(self + (82), (uint16_t)(0u));
    xi_st32(self + (84), (uint32_t)(0u));
    xi_st32(self + (88), (uint32_t)(0u));
    xi_st32(self + (92), (uint32_t)(0u));
    xi_st8(self + (112), (uint8_t)(0u));
    xi_st8(self + (113), (uint8_t)(0u));
    xi_st8(self + (114), (uint8_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x1066346cu)) != 0u)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        pnx_esp = pnx_sp0_src - 0x8u;
        t3 = Allocator_Generic(0xcu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0u)
        {
            ecx = t4;
            edx = t5;
            XI_GLOBAL(uint32_t, 0x1066346cu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t3;
            ecx = t4;
            edx = t5;
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x10338d20u));
            XI_GLOBAL(uint32_t, 0x1066346cu) = (uint32_t)(eax);
;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663470u)) == 0u)
    {
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t6 = Allocator_Generic(0xcu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if (t6 == 0u)
        {
            ecx = t7;
            edx = t8;
            XI_GLOBAL(uint32_t, 0x10663470u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t6;
            ecx = t7;
            edx = t8;
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x10338cb8u));
            XI_GLOBAL(uint32_t, 0x10663470u) = (uint32_t)(eax);
;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663474u)) != 0u) goto L_101dc50b;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t9 = Allocator_Generic(0x14u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    if (t9 == 0u) goto L_101dc505;
    eax = t9;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x10338c50u));
    XI_GLOBAL(uint32_t, 0x10663474u) = (uint32_t)(eax);
;
    return (uint32_t)(uintptr_t)(self);
L_101dc505: ;
    XI_GLOBAL(uint32_t, 0x10663474u) = (uint32_t)(0u);
;
L_101dc50b: ;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
