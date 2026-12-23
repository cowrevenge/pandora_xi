/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fdb40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BlueMagicSetListMenu_do_C_101fdb40.h"
#include "CTkMouse_fn_10037b30_10037b30.h"

void BlueMagicSetListMenu_do_C(unsigned char *self, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (56))) + (0));
    t2 = arg_0x4 + (uint32_t)(int8_t)xi_ld8(self + (52));
    t3 = arg_0x8;
    t4 = xi_ld8(self + (53));
    t5 = xi_ld8(self + (52));
    arg_0x4 = (uint32_t)(t2);
    t6 = t3 + (uint32_t)(int8_t)t4;
    arg_0x8 = (uint32_t)(t6);
    if (!(xi_ld8(self + (54)) & 1u))
    {
        edx = 0x103850a8u + (t1 >> 4u) * 0xau;
        ebx = t2;
        esi = (uint32_t)(int8_t)t5;
        edi = (uint32_t)(int8_t)t4;
        eax = 5u - (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edx) + (0));
        ebp = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edx) + (1));
    }
    else
    {
        edx = 0x103850a8u + (t1 >> 4u) * 0xau;
        ebx = t2;
        esi = (uint32_t)(int8_t)t5;
        edi = (uint32_t)(int8_t)t4;
        eax = 5u - (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edx) + (1));
        ebp = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edx) + (0));
    }
    if ((int32_t)ebx >= 0)
    {
        edx = 5u - ebp;
        if ((int32_t)arg_0x4 <= (int32_t)eax)
        {
            ebx = arg_0x4;
            eax = (eax & 0xffffff00u) | (uint8_t)ebx;
        }
        xi_st8(self + (52), (uint8_t)((uint8_t)eax));
    }
    else
    {
        edx = 5u - ebp;
        xi_st8(self + (52), (uint8_t)(0u));
    }
    if ((int32_t)arg_0x8 >= 0)
    {
        eax = arg_0x8;
        if ((int32_t)eax <= (int32_t)edx)
        {
            xi_st8(self + (53), (uint8_t)((uint8_t)eax));
        }
        else
        {
            xi_st8(self + (53), (uint8_t)((uint8_t)edx));
        }
    }
    else
    {
        eax = arg_0x8;
        xi_st8(self + (53), (uint8_t)(0u));
    }
    if (esi != (uint32_t)(int8_t)xi_ld8(self + (52)))
    {
        edx = (uint32_t)(int8_t)xi_ld8(self + (52));
        goto L_101fdbdf;
    }
    edx = (uint32_t)(int8_t)xi_ld8(self + (52));
    if (edi == (uint32_t)(int8_t)xi_ld8(self + (53))) goto L_101fdbe4;
    eax = (uint32_t)(int8_t)xi_ld8(self + (53));
L_101fdbdf: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkMouse_fn_10037b30((struct CTkMouse *)(uintptr_t)(uintptr_t)(self), edx, esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
L_101fdbe4: ;
    return;
}
