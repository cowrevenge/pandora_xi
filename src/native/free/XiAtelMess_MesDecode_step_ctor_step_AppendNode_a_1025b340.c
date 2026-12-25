/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025b340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_MesDecode_step_ctor_step_AppendNode_a_1025b340.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_AppendNode_1025a880.h"
#include "DmsgText_HasNoHead_1025aab0.h"

void XiAtelMess_MesDecode_step_ctor_step_AppendNode_a(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Allocator_Generic(0x14u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        eax = 0u;
    }
    else
    {
        eax = t1;
        edx = t2;
        xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(6u));
        xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(arg1));
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x1033cef4u));
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (uint32_t)(uintptr_t)((DmsgText_AppendNode((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(1u));
    *out_edx = t5;
    (DmsgText_HasNoHead(XI_CAST(uint32_t *, t4), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t6 = (*out_edx);
    *out_edx = t6;
    return;
}
