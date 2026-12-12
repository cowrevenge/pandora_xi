/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025b3b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_MesDecode_step_ctor_step_AppendNode_1025b3b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_AppendNode_1025a880.h"
#include "DmsgText_HasNoHead_1025aab0.h"

void XiAtelMess_MesDecode_step_ctor_step_AppendNode(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x1025b3c1u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025b3c1;
    case 0x1025b3deu: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025b3de;
    case 0x1025b3e0u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025b3e0;
    default: break;
    }
E_1025b3b0:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = Allocator_Generic(0x10u, in_eax, in_edx, &pnx_callee_edx);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        edx = t2;
E_1025b3de:
        eax = 0u;
    }
    else
    {
        eax = t1;
        edx = t2;
E_1025b3c1:
        xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(3u));
        xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(arg1));
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x1033cef8u));
    }
E_1025b3e0:
    xi_st32(self + (0), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = (uint32_t)(uintptr_t)((DmsgText_AppendNode((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, &pnx_callee_edx), 0u));
    t4 = in_ecx;
    t5 = machine_edx;
    *out_edx = t5;
    (DmsgText_HasNoHead(XI_CAST(uint32_t *, t4), &pnx_callee_eax), 0u);
    t6 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t6;
    return;
}
