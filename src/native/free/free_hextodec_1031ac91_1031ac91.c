/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031ac91.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_hextodec_1031ac91_1031ac91.h"
#include "fn_1031a160_1031a160.h"
#include "free_isctype_10315180_10315180.h"

uint32_t free_hextodec_1031ac91(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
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
    uint32_t t2;
    uint32_t t3;
    if ((arg1 & 0xff00u) != 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_1031acd5;
    }
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x103d023cu)) <= 1)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, arg1 * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 4u;
        ecx = (XI_GLOBAL(uint32_t, 0x103d0030u));
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (uint32_t)(uintptr_t)(free_isctype_10315180(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint8_t)arg1, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, edx, in_esi, (uint8_t)arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
        t2 = machine_edx;
        eax = t1;
        ecx = 4u;
        edx = t2;
    }
    if (eax == 0u) goto L_1031acd5;
    return (eax & 0xffff0000u) | (uint16_t)arg1;
L_1031acd5: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = fn_1031a160(XI_CAST(unsigned char *, ecx), arg1, 2u, in_eax, 0u, edx);
    if (t3 != 0u)
    {
        eax = arg1 - 0x27u;
    }
    else
    {
        eax = arg1 - 7u;
    }
    return eax;
    return eax;
}
