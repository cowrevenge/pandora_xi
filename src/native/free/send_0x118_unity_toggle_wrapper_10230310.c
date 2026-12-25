/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x118_unity_toggle_wrapper_10230310.h"
#include "send_0x118_unity_toggle_100fd680.h"

void send_0x118_unity_toggle_wrapper(uint32_t pnx_entry, unsigned char *self, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x1023031au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023031a;
    case 0x10230326u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10230326;
    case 0x1023032bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023032b;
    case 0x10230335u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10230335;
    case 0x10230348u: eax = (*out_eax); ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10230348;
    default: break;
    }
E_10230310:
    if (xi_ld8(self + (111)) == 0u)
    {
E_1023031a:
        if ((int32_t)(xi_ld8(self + (110)) & 0x80000001u) >= 0)
        {
            eax = xi_ld8(self + (110)) & 0x80000001u;
        }
        else
        {
            eax = xi_ld8(self + (110)) & 0x80000001u;
E_10230326:
            eax = (eax - 1u | 0xfffffffeu) + 1u;
        }
E_1023032b:
        t1 = xi_ld8(self + (109));
        xi_st8(self + (110), (uint8_t)((uint8_t)eax));
        if ((uint8_t)t1 != (uint8_t)eax)
        {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | t1);
E_10230335:
            *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
            t2 = send_0x118_unity_toggle(XI_CAST(unsigned char *, (*out_ecx)), eax, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
            xi_st8(self + (109), (uint8_t)(xi_ld8(self + (110))));
            xi_st8(self + (111), (uint8_t)(0x1eu));
        }
    }
E_10230348:
    *out_esi = in_esi;
    return;
}
