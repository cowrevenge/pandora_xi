/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_attack_command_b_10141540.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"
#include "fn_10312031_10312031.h"

uint32_t send_attack_command_b(uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x58u;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    if ((XI_GLOBAL(uint32_t, 0x1057876cu)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x5cu);
        t1 = CKaTarget_GetTargetCharID(XI_CAST(unsigned char *, ecx), (uint32_t *)(uintptr_t)(out_edx));
        if (t1 == 0u)
        {
            eax = t1;
            edx = t1;
        }
        else
        {
            eax = t1;
            edx = t1;
            xi_st32(pnx_sp0 + (-68), (uint32_t)(in_edi));
            t2 = xi_ld32(pnx_sp0 + (-64));
            t3 = (XI_GLOBAL(uint8_t, 0x103d3c84u));
            edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-63));
            eax = 0u;
            ecx = 0xfu;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(uint16_t)eax)); edi += (in_df ? (uint32_t)-2 : 2u);
            xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
            t4 = xi_ld32(XI_PTR(unsigned char *, edx) + (4));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(t4));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(0x1036f5e8u));
            xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
            *out_ecx = t4;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
            pnx_esp = pnx_sp0_src - 0x40u;
            fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0x1036f5e8u, in_ebp, edx, in_esi, in_esi, (pnx_sp0_src - 0x54u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t5 = (*out_ecx);
            t6 = (*out_edx);
            xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
            *out_edx = t6;
            pnx_esp = pnx_sp0_src - 0x3cu;
            t7 = pnx_gcall_at(pnx_esp, 0x10080dc0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))), 0u);
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
    }
    *out_edx = edx;
    return (uint32_t)(eax);
}
