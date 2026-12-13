/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101415c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_attack_command_c_101415c0.h"
#include "fn_10312031_10312031.h"

void send_attack_command_c(uint32_t pnx_entry, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[220];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 180;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
;
    switch (pnx_entry)
    {
    case 0x101415eau: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; edi = machine_edi; goto E_101415ea;
    case 0x101415f5u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; edi = machine_edi; goto E_101415f5;
    case 0x10141600u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10141600;
    case 0x10141613u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10141613;
    case 0x1014161fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1014161f;
    case 0x10141622u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10141622;
    default: break;
    }
E_101415c0:
    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_edi));
    xi_st8(XI_PTRP(unsigned char *, pnx_sp0) + (-128), (uint8_t)((XI_GLOBAL(uint32_t, 0x103d3c84u))));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-127));
    eax = 0u;
    ecx = 0x1fu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(uint16_t)eax)); edi += (in_df ? (uint32_t)-2 : 2u);
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    if ((XI_GLOBAL(uint32_t, 0x1057876cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
        edx = in_edx;
        edi = xi_ld32(pnx_sp0 + (-132));
    }
    else
    {
        edi = xi_ld32(pnx_sp0 + (-132));
E_101415ea:
        if (arg_0x4 == 0u)
        {
            eax = arg_0x4;
            edx = in_edx;
        }
        else
        {
E_101415f5:
            if (arg_0x8 == 0u)
            {
                eax = arg_0x8;
                edx = in_edx;
            }
            else
            {
                eax = arg_0x8;
E_10141600:
                t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                xi_st32(pnx_sp0 + (-132), (uint32_t)(t1));
                xi_st32(pnx_sp0 + (-136), (uint32_t)(0x1036f5e8u));
                xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
                *out_ecx = t1;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
                xi_st32(pnx_sp0 + (-152), xi_ld32(pnx_sp0 + (-128)));

                fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), 0x1036f5e8u, t1, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
                t2 = in_ecx;
                t3 = machine_edx;
                ecx = t2;
                edx = t3;
E_10141613:
                xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-140)));

                t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10080dc0u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), 0u);
                t5 = machine_edx;
                eax = t4;
                edx = t5;
E_1014161f: ;
            }
        }
    }
E_10141622:
    *out_edi = edi;
    *out_edx = edx;
    return;
}
