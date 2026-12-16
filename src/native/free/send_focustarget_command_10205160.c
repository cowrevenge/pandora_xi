/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_focustarget_command_10205160.h"
#include "YkPartyListBase_IsParty_102031f0.h"
#include "fn_10312031_10312031.h"
#include "focus_target_command_string_10076810.h"

void send_focustarget_command(uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[164];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 124;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    if ((XI_GLOBAL(uint32_t, 0x106643a8u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106643a8u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)))
        {
            eax = arg1;
            edx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
        }
        else
        {
            edx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
            t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t1));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (-96), xi_ld32(pnx_sp0 + (-64)));
            t2 = YkPartyListBase_IsParty(t1, 1u, 0u, t1, machine_edx, &pnx_callee_edx);
            t3 = machine_edx;
            if ((uint8_t)t2 == 0u)
            {
                eax = t2;
                edx = t3;
            }
            else
            {
                edx = t3;
                xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-68), (uint32_t)((XI_GLOBAL(uint32_t, 0x106643e0u))));
                *out_ecx = (XI_GLOBAL(uint32_t, 0x106643e0u));
                t4 = (XI_GLOBAL(uint32_t, 0x106643e0u));
                xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));
                t5 = (focus_target_command_string(t4, &pnx_callee_eax), 0u);
                t6 = in_ecx;
                xi_st32(pnx_sp0 + (-72), (uint32_t)(t5));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(0x10385488u));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(0x10358098u));
                xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
                *out_ecx = t6;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
                fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), 0x10358098u, 0x10385488u, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
                t7 = in_ecx;
                t8 = machine_edx;
                xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
                *out_edx = t8;
                xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-84)));
                t9 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10080dc0u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), 0u);
                t10 = machine_edx;
                eax = t9;
                edx = t10;
            }
        }
    }
    *out_edx = edx;
    return;
}
