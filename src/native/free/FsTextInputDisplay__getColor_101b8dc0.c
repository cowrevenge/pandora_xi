/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b8dc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInputDisplay__getColor_101b8dc0.h"
#include "CTkMsgWinData_fn_10129c70_10129c70.h"

uint32_t FsTextInputDisplay__getColor(uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((uint32_t)(int8_t)arg1 - 0x64u > 5u) goto L_101b8e3c;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101b8e50u + (uint32_t)(int8_t)arg1 * 4u - 0x190u));
    switch (t1 - XI_RD)
    {
    case 0x101b8dd4u: goto L_101b8dd4;
    case 0x101b8deeu: goto L_101b8dee;
    case 0x101b8e08u: goto L_101b8e08;
    case 0x101b8e22u: goto L_101b8e22;
    case 0x101b8e3cu: goto L_101b8e3c;
    default: XI_TRAP(0x101b8dcdu, "switch");
    }
    return 0;
L_101b8dd4: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = CTkMsgWinData_fn_10129c70(XI_CAST(struct CTkMsgWinData *, (*out_ecx)), 0xa0u, in_edx, (pnx_esp - 0x8u), 0xa0u, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
    return (t5 & 0xffffffu) | 0x7f000000u;
L_101b8dee: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = CTkMsgWinData_fn_10129c70(XI_CAST(struct CTkMsgWinData *, (*out_ecx)), 0x9eu, in_edx, (pnx_esp - 0x8u), 0x9eu, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
    return (t4 & 0xffffffu) | 0x7f000000u;
L_101b8e08: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = CTkMsgWinData_fn_10129c70(XI_CAST(struct CTkMsgWinData *, (*out_ecx)), 0x9fu, in_edx, (pnx_esp - 0x8u), 0x9fu, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
    return (t3 & 0xffffffu) | 0x7f000000u;
L_101b8e22: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = CTkMsgWinData_fn_10129c70(XI_CAST(struct CTkMsgWinData *, (*out_ecx)), 0xcfu, in_edx, (pnx_esp - 0x8u), 0xcfu, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
    return (t2 & 0xffffffu) | 0x7f000000u;
L_101b8e3c: ;
    return 0x7f808080u;
    return 0u;
}
