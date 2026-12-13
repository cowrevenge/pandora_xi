/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a31d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "printWelcomeToWorld_100a31d0.h"
#include "NT_NT_SYS_getWorldName_100db7a0.h"

void printWelcomeToWorld(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[352];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 312;
uint32_t eax;
    uint32_t ecx;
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
;
    switch (pnx_entry)
    {
    case 0x100a31efu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_100a31ef;
    case 0x100a31ffu: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_100a31ff;
    case 0x100a3224u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_100a3224;
    case 0x100a3239u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_100a3239;
    default: break;
    }
E_100a31d0:
    t1 = (XI_GLOBAL(uint32_t, 0x103601bcu));
    xi_st8(pnx_sp0 + (-260), (uint8_t)(0xc8u));
    xi_st8(pnx_sp0 + (-259), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-258), (uint8_t)(0u));
    if (t1 != 0u)
    {
        ecx = t1;
E_100a31ef:
        t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (128));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(t2));
        *out_eax = t2;
        *out_ecx = ecx;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-284), xi_ld32(pnx_sp0 + (-260)));
        t3 = (NT_NT_SYS_getWorldName(t2, eax, ecx, edx), 0u);
        t4 = in_ecx;
        t5 = machine_edx;
        if (t3 != 0u)
        {
            eax = t3;
            ecx = t4;
            edx = t5;
E_100a31ff:
            xi_st32(pnx_sp0 + (-264), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-268), (uint32_t)(0x22u));
            xi_st32(pnx_sp0 + (-272), (uint32_t)(0xau));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (260), xi_ld32(pnx_sp0 + (-264)));
            t6 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xau, 0x22u);
            t7 = in_ecx;
            t8 = machine_edx;
            xi_st32(pnx_sp0 + (-268), (uint32_t)(t6));
            xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
            xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-252)));
            ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10312031u)((uint32_t)(uintptr_t)(pnx_sp0 + (-256)), t6, xi_ld32(pnx_sp0 + (-264)), xi_ld32(pnx_sp0 + (-260)), xi_ld32(pnx_sp0 + (-256)));
            if ((XI_GLOBAL(uint32_t, 0x10578158u)) != 0u)
            {
                ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
E_100a3224:
                xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-268), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
                xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
                xi_st32(pnx_sp0 + (252), xi_ld32(pnx_sp0 + (-260)));
                ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10127c00u)((uint32_t)(uintptr_t)(pnx_sp0 + (-256)), (uint32_t)(uintptr_t)(pnx_sp0 + (-260)), 0u, 1u, 0u);
            }
        }
    }
E_100a3239:
    return;
}
