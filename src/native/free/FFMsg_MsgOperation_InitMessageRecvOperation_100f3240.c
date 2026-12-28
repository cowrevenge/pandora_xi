/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f3240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation_InitMessageRecvOperation_100f3240.h"
#include "fn_10312eed_10312eed.h"
#include "fn_10312fd6_10312fd6.h"

uint32_t FFMsg_MsgOperation_InitMessageRecvOperation(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x100f324eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f324e;
    case 0x100f3261u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f3261;
    case 0x100f3281u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f3281;
    case 0x100f329eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f329e;
    default: break;
    }
E_100f3240:
    if (xi_ld32(self + (156)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (156));
E_100f324e:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        *out_eax = (uint32_t)(uintptr_t)((fn_10312eed((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, 0u, 0u, 0u, in_edx, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t1 = (*out_ecx);
        t2 = (*out_edx);
        xi_st32(self + (156), (uint32_t)(0u));
        ecx = t1;
        edx = t2;
    }
E_100f3261:
    xi_st32(self + (152), (uint32_t)(arg1 + 0x50u));
    *out_eax = arg1 + 0x50u;
    pnx_esp = pnx_sp0_src - 0x0u;
    t3 = fn_10312fd6(arg1 + 0x50u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx));
    xi_st32(self + (156), (uint32_t)(t3));
    if (t3 != 0u)
    {
        eax = t3;
E_100f3281:
        t4 = (eax + 7u & 0xffffff00u) | (eax + 7u & 0xf8u);
        xi_st32(self + (160), (uint32_t)(t4));
        xi_st32(self + (164), (uint32_t)(t4 + 0x48u));
        xi_st32(XI_PTR(unsigned char *, t4) + (56), (uint32_t)(arg1));
        xi_st32(self + (188), (uint32_t)(arg1));
    }
E_100f329e:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return xi_ld32(self + (156));
    return eax;
}
