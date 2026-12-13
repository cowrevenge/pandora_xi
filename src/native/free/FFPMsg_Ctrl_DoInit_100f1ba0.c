/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f1ba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFPMsg_Ctrl_DoInit_100f1ba0.h"
#include "Allocator_Generic_10311bfb.h"
#include "FFMsg_MsgOperation_ctor_100f29e0.h"
#include "FFPMsg_Ctrl_DoPause_100f1e70.h"

uint32_t FFPMsg_Ctrl_DoInit(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(self + (0), (uint32_t)(0u));
    xi_st16(self + (10), (uint16_t)(0u));
    xi_st16(self + (12), (uint16_t)(0u));
    xi_st16(self + (14), (uint16_t)(0u));
    xi_st16(self + (20), (uint16_t)(0u));
    xi_st16(self + (22), (uint16_t)(0u));
    xi_st16(self + (16), (uint16_t)(0u));
    xi_st16(self + (18), (uint16_t)(0u));
    xi_st32(self + (40), (uint32_t)(0u));
    xi_st32(self + (32), (uint32_t)(0u));
    xi_st32(self + (36), (uint32_t)(0u));
    xi_st32(self + (28), (uint32_t)(0u));
    xi_st16(self + (24), (uint16_t)(0u));
    xi_st8(self + (6), (uint8_t)(0u));
    xi_st8(self + (7), (uint8_t)(0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)(FFPMsg_Ctrl_DoPause(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), in_edi, edx, in_esi, in_edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t4 = Allocator_Generic(0x1060u, in_eax, t3, &pnx_callee_edx);
    t5 = in_ecx;
    t6 = machine_edx;
    if (t4 == 0u)
    {
        ecx = t5;
        edx = t6;
        eax = 0u;
    }
    else
    {
        eax = t4;
        edx = t6;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t7 = (FFMsg_MsgOperation_ctor(XI_CAST(uint32_t *, eax)), 0u);
        t8 = in_ecx;
        t9 = machine_edx;
        eax = t7;
        ecx = t8;
        edx = t9;
    }
    xi_st32(self + (32), (uint32_t)(eax));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t10 = Allocator_Generic(0x1060u, in_eax, edx, &pnx_callee_edx);
    t11 = machine_edx;
    if (t10 == 0u) goto L_100f1c25;
    eax = t10;
    edx = t11;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t12 = (FFMsg_MsgOperation_ctor(XI_CAST(uint32_t *, eax)), 0u);
    xi_st32(self + (36), (uint32_t)(t12));
    xi_st32(self + (28), (uint32_t)(0u));
    xi_st16(self + (24), (uint16_t)(0u));
    return (t12 & 0xffffff00u) | 1u;
L_100f1c25: ;
    xi_st32(self + (28), (uint32_t)(0u));
    xi_st32(self + (36), (uint32_t)(0u));
    xi_st16(self + (24), (uint16_t)(0u));
    return 1u;
    return eax;
}
