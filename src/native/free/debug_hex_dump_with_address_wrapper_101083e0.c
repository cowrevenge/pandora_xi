/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101083e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "debug_hex_dump_with_address_wrapper_101083e0.h"
#include "debug_hex_dump_with_address_10108b50.h"

void debug_hex_dump_with_address_wrapper(uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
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
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if ((uint16_t)arg1 >= (XI_GLOBAL(uint32_t, 0x104e0afcu)))
    {
        eax = arg1;
        edx = in_edx;
    }
    else
    {
        if (xi_ld32(XI_PTR(unsigned char *, arg1 * 0x14u + (XI_GLOBAL(uint32_t, 0x104e0b00u)) + 4u)) == 0u)
        {
            eax = (uint16_t)arg1 * 5u;
            edx = in_edx;
            goto L_10108417;
        }
        eax = (uint16_t)arg1 * 5u;
        edx = in_edx;
        esi = xi_ld32(XI_PTR(unsigned char *, arg1 * 0x14u + (XI_GLOBAL(uint32_t, 0x104e0b00u)) + 4u));
        edi = 0u;
L_10108407: ;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = (debug_hex_dump_with_address(esi, XI_CAST(unsigned char *, edi), 0u, 0u, 0u, eax, 0u, 0u, esi, edi, machine_edx, esi, 0u, 0u, 0u, 0u, eax, 0u, 0u, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t2 = machine_edx;
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
        {
            eax = t1;
            edx = t2;
            esi = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            edi = edi + 1u;
            goto L_10108407;
        }
        eax = t1;
        edx = t2;
    }
L_10108417: ;
    *out_edx = edx;
    return;
}
