/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10108b00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_do_GetNextBlock_10108b00.h"
#include "NetCellFont_GetNextBlock_10108870.h"
#include "debug_hex_dump_with_address_10108b50.h"

void NetCellFont_do_GetNextBlock(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (self + 0x14u == 0u)
    {
        edx = in_edx;
        ebx = 0u;
        edi = 0x14u;
        goto L_10108b32;
    }
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    ebx = 0u;
    edi = 0x14u;
L_10108b13: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        edi = edi + ((ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (6)));
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        edi = edi + ((ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (6)));
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (6));
        if ((uint16_t)ebx < (uint16_t)ecx)
        {
            ebx = ecx;
        }
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)((NetCellFont_GetNextBlock((uint32_t)(uintptr_t)(self), eax, &pnx_callee_eax), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        goto L_10108b13;
    }
    edx = t3;
L_10108b32: ;
    if ((uint16_t)edi != xi_ld16(self + (10)))
    {
        *out_ebx = ebx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        (debug_hex_dump_with_address((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, arg1), 0u, 0u, 0u, arg1, 0u, ebx, (uint32_t)(uintptr_t)(self), edi, machine_edx, 0u, 0u, 0u, 0u, 0u, arg1, 0u, ebx, edi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    }
    *out_ebx = in_ebx;
    return;
}
