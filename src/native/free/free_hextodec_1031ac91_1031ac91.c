/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031ac91.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_hextodec_1031ac91_1031ac91.h"
#include "fn_1031a160_1031a160.h"
#include "free_isctype_10315180_10315180.h"

uint32_t free_hextodec_1031ac91(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if ((arg1 & 0xff00u) != 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        goto L_1031acd5;
    }
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x103d023cu)) <= 1)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, (uint8_t)arg1 * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 4u;
        ecx = (XI_GLOBAL(uint32_t, 0x103d0030u));
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        { xi_st32(pnx_sp0 + (-8), (uint32_t)(4u)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi)); pnx_callee_eax = reg_eax; t1 = free_isctype_10315180(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), (uint8_t)arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t2 = (*out_edx);
        eax = t1;
        ecx = 4u;
        edx = t2;
    }
    if (eax == 0u) goto L_1031acd5;
    return (eax & 0xffff0000u) | (uint16_t)arg1;
L_1031acd5: ;
    { xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi)); t3 = fn_1031a160(XI_CAST(unsigned char *, ecx), arg1, 2u, reg_eax, reg_ebp, edx, (pnx_sp0_src - 0x10u)); }
    if (t3 != 0u)
    {
        eax = arg1 - 0x27u;
    }
    else
    {
        eax = arg1 - 7u;
    }
    return eax;
}
