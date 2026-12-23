/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f6630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation__PMsg_SetMessageLimitChecker_100f6630.h"
#include "FFPMsg_Ctrl_SetMessageLimitChecker_100f2190.h"

uint32_t FFMsg_MsgOperation__PMsg_SetMessageLimitChecker(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    if (arg2 > 3u) goto L_100f6663;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100f666cu + arg2 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100f6640u: goto L_100f6640;
    case 0x100f6646u: goto L_100f6646;
    case 0x100f664cu: goto L_100f664c;
    case 0x100f665du: goto L_100f665d;
    default: XI_TRAP(0x100f6639u, "switch");
    }
    return 0;
L_100f6640: ;
    return 3u;
L_100f6646: ;
    return 0x16u;
L_100f664c: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    FFPMsg_Ctrl_SetMessageLimitChecker(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), arg1, 0u, in_edx, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    return 0x17u;
L_100f665d: ;
    return 6u;
L_100f6663: ;
    return 0x15u;
    return 0u;
}
