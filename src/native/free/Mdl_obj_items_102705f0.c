/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102705f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_obj_items_102705f0.h"
#include "sqMemPoolAlloc_10275da0.h"

void Mdl_obj_items(uint32_t param_1, uint32_t *param_2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_2) + 0x58u)) * 0x14u) > 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_2) + 0x58u)) * 0x14u;
        edx = (XI_GLOBAL(uint32_t, 0x1099aed0u));
        esi = param_1 * 0xacu + (XI_GLOBAL(uint32_t, 0x1099aed0u));
        reg_eax = eax;
        { pnx_callee_eax = reg_eax; t1 = sqMemPoolAlloc(0u, 0xe66u, 1u, eax, 0x103b1b60u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        eax = t1;
        xi_st32(XI_PTR(unsigned char *, esi + 0xa4u), (uint32_t)(eax));
        if (eax != 0u)
        {
            t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_2) + 0x58u));
            t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_2) + 0x58u));
            xi_st32(XI_PTR(unsigned char *, esi + 0x8cu), (uint32_t)(t2));
            if ((int32_t)t3 > 0)
            {
                eax = 0u;
                ecx = 0u;
L_1027065a: ;
                xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, esi + 0xa4u))), (uint32_t)(0u));
                xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, esi + 0xa4u)) + 4u), (uint32_t)(0x3e4ccccdu));
                xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, esi + 0xa4u)) + 8u), (uint32_t)(0x3e4ccccdu));
                xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, esi + 0xa4u)) + 0xcu), (uint32_t)(0x3e4ccccdu));
                xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, esi + 0xa4u)) + 0x10u), (uint32_t)(0x3f800000u));
                if ((int32_t)(ecx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi + 0x8cu)))
                {
                    eax = eax + 0x14u;
                    ecx = ecx + 1u;
                    goto L_1027065a;
                }
            }
        }
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}
