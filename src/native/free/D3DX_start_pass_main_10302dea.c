/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10302dea.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_start_pass_main_10302dea.h"
#include "D3DX_make_funny_pointers_103029bc.h"

void D3DX_start_pass_main(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg2 == 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (384));
        if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (412))) + (8)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (412));
            xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0x10302c57u));
            edx = in_edx;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (412));
            xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0x10302cbfu));
            *out_edi = arg1;
            *out_eax = eax;
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t4 = (D3DX_make_funny_pointers(0u, eax, 0u, 0u, 0u, edx, esi, 0u, (pnx_esp - 0x4u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_esi), 0u);
            t5 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (64), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, esi) + (68), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, esi) + (76), (uint32_t)(0u));
            eax = t4;
            edx = t5;
        }
        xi_st8(XI_PTR(unsigned char *, esi) + (48), (uint8_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(0u));
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (384));
        if (arg2 == 2u)
        {
            xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0x10302dc7u));
            eax = arg2 - 2u;
            edx = in_edx;
        }
        else
        {
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(4u));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
            *out_edx = in_edx;
            t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
            pnx_esp = pnx_sp0_src - 0xcu;
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1)));
            t3 = (*out_edx);
            eax = t2;
            edx = t3;
        }
    }
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
