/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101965d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_do__getIcon_101965d0.h"
#include "FsKeyboardConfigMenuInterface__getIcon_10196730.h"

uint32_t FsConfig_do__getIcon(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg1 - 0x1bu > 0xb1u)
    {
        edx = in_edx;
        goto L_10196654;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1019665cu + xi_ld8(XI_PTR(unsigned char *, 0x10196670u + arg1 - 0x1bu)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x101965eeu: edx = xi_ld8(XI_PTR(unsigned char *, 0x10196670u + arg1 - 0x1bu)); goto L_101965ee;
    case 0x10196609u: goto L_10196609;
    case 0x10196624u: edx = xi_ld8(XI_PTR(unsigned char *, 0x10196670u + arg1 - 0x1bu)); goto L_10196624;
    case 0x1019663fu: goto L_1019663f;
    case 0x10196654u: edx = xi_ld8(XI_PTR(unsigned char *, 0x10196670u + arg1 - 0x1bu)); goto L_10196654;
    default: XI_TRAP(0x101965e7u, "switch");
    }
    return 0;
L_101965ee: ;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (FsKeyboardConfigMenuInterface__getIcon(0x10379b50u, 0xeu, arg1, arg2, (pnx_esp - 0x14u), 0x10379b50u, 0xeu, arg1, arg2, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_esi), pnx_callee_eax);
    t5 = (*out_edx);
    *out_edx = t5;
    return 1u;
L_10196609: ;
    *out_edx = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (FsKeyboardConfigMenuInterface__getIcon(0x10379c30u, 0xeu, arg1, arg2, (pnx_esp - 0x14u), 0x10379c30u, 0xeu, arg1, arg2, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_esi), pnx_callee_eax);
    t4 = (*out_edx);
    *out_edx = t4;
    return 1u;
L_10196624: ;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (FsKeyboardConfigMenuInterface__getIcon(0x10379d10u, 0xeu, arg1, arg2, (pnx_esp - 0x14u), 0x10379d10u, 0xeu, arg1, arg2, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_esi), pnx_callee_eax);
    t3 = (*out_edx);
    *out_edx = t3;
    return 1u;
L_1019663f: ;
    *out_edx = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (FsKeyboardConfigMenuInterface__getIcon(0x10379df0u, 0xeu, arg1, arg2, (pnx_esp - 0x14u), 0x10379df0u, 0xeu, arg1, arg2, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_esi), pnx_callee_eax);
    t2 = (*out_edx);
    edx = t2;
L_10196654: ;
    *out_edx = edx;
    return 1u;
    return 0u;
}
