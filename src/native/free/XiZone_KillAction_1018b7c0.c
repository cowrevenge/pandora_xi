/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018b7c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_KillAction_1018b7c0.h"
#include "Scheduler_Kill_10056ef0.h"
#include "SqsSePlay_10072290.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

uint32_t XiZone_KillAction(unsigned char *self, uint32_t in_eax, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const unsigned char *arg0_addr = pnx_sp0 + (4);
    const unsigned char *arg1_addr = pnx_sp0 + (8);
    const unsigned char *arg2_addr = pnx_sp0 + (12);
    uint32_t ecx = xi_ld32(self + (428));
    if (ecx == 0u)
    {
        /* Original leaves eax and edx untouched on this path. */
        return in_eax;
    }

    uint32_t eax = arg_0x4;
    uint32_t edx = (uint32_t)(uintptr_t)(arg0_addr);

    /* Preserve the register state the original has at the call site. */
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    /*
       Original:
         push eax
         push 7
         push edx
         call 0x10072290
       The callee is stdcall and pops 3 words.
       Arguments in source order are: edx, 7, eax.
    */
    SqsSePlay(XI_CAST(unsigned char *, edx), 7u, eax, eax, edx, &pnx_callee_edx);

    /*
       The callee may have modified the first stack argument slot,
       because it received its address. Reload it exactly as the
       original does after the call.
    */
    eax = arg_0x4;

    if (eax == 0u)
    {
        *out_edx = edx;
        return eax;
    }

    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        *out_edx = edx;
        return eax;
    }

    ecx = arg_0xc;
    edx = arg_0x8;

    /*
       Original:
         push ecx
         mov  ecx, dword ptr [0x1047d128]
         push edx
         push eax
         call 0x10072fb0
       The callee is stdcall and pops only 1 word, leaving the two
       previously pushed values on the stack for the next call.
    */
    *out_ecx = (XI_GLOBAL(uint32_t, 0x1047d128u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    (YmResourceFile_fn_10072fb0(eax, &pnx_callee_eax), 0u);

    /*
       After FUN_10072fb0 returns with ret 4, the original stack is:
         [esp]     = edx/arg1
         [esp + 4] = ecx/arg2
       Then:
         mov ecx, eax
         call 0x10056ef0
       FUN_10056ef0 is thiscall with ecx = eax and two stack arguments:
       arg1 first, arg2 second.
    */
    ecx = in_eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));

    (Scheduler_Kill(XI_CAST(unsigned char *, ecx), edx, arg_0xc, edx, edx, &pnx_callee_edx), 0u);

    /*
       The original ends with ret 0xc.  The final eax and edx are
       whatever the last called function left in them.
    */
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    return in_eax;
    return eax;
}
