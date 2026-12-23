/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030449b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jdphuff_process_restart_1030449b.h"

uint32_t D3DX_jdphuff_process_restart(uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = xi_divs(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_edi) + (404))) + (20)), 8u);
    t2 = xi_mods(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_edi) + (404))) + (20)), 8u);
    t3 = xi_ld32(XI_PTR(unsigned char *, in_edi) + (404));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_edi) + (400))) + (88), (uint32_t)(t1 + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_edi) + (400))) + (88))));
    xi_st32(XI_PTR(unsigned char *, t3) + (20), (uint32_t)(0u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, in_edi) + (400));
    t4 = xi_ld32(XI_PTR(unsigned char *, in_edi) + (400));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(in_edi + 0x190u), (uint32_t)(uintptr_t)(in_edi));
    if ((uint8_t)t5 == 0u)
    {
        eax = t5;
    }
    else
    {
        esi = t3;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, in_edi) + (288)) > 0)
        {
            ecx = esi + 0x24u;
            edx = 0u;
L_103044d7: ;
            xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(0u));
            if ((int32_t)(edx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, in_edi) + (288)))
            {
                ecx = ecx + 4u;
                edx = edx + 1u;
                goto L_103044d7;
            }
        }
        xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(0u));
        t6 = xi_ld32(XI_PTR(unsigned char *, in_edi) + (252));
        xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(t6));
        xi_st8(XI_PTR(unsigned char *, esi) + (24), (uint8_t)(0u));
        eax = (t6 & 0xffffff00u) | 1u;
    }
    return eax;
    return eax;
}
