/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101083e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "debug_hex_dump_with_address_wrapper_101083e0.h"
#include "debug_hex_dump_with_address_10108b50.h"

uint32_t debug_hex_dump_with_address_wrapper(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    if ((uint16_t)arg1 >= (XI_GLOBAL(uint16_t, 0x104e0afcu)))
    {
        eax = arg1;
        edx = in_edx;
    }
    else
    {
        if (xi_ld32(XI_PTR(unsigned char *, (uint16_t)arg1 * 0x14u + (XI_GLOBAL(uint32_t, 0x104e0b00u)) + 4u)) == 0u)
        {
            eax = (uint16_t)arg1 * 5u;
            edx = in_edx;
            goto L_10108417;
        }
        eax = (uint16_t)arg1 * 5u;
        edx = in_edx;
        esi = xi_ld32(XI_PTR(unsigned char *, (uint16_t)arg1 * 0x14u + (XI_GLOBAL(uint32_t, 0x104e0b00u)) + 4u));
        edi = 0u;
L_10108407: ;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-12), (uint32_t)(edi)); t1 = (debug_hex_dump_with_address(0u, XI_CAST(unsigned char *, esi), 0u, 0u, 0u, eax, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t2 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, esi + 4u)) != 0u)
        {
            eax = t1;
            edx = t2;
            esi = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
            edi = edi + 1u;
            goto L_10108407;
        }
        eax = t1;
        edx = t2;
    }
L_10108417: ;
    *out_edx = edx;
    return eax;
}
