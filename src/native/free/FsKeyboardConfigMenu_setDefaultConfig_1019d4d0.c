/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019d4d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyboardConfigMenu_setDefaultConfig_1019d4d0.h"
#include "FsKeyboardConfigMenu_keyboardStoreToAssin_1019d350.h"

uint32_t FsKeyboardConfigMenu_setDefaultConfig(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (arg1 - 0x4au > 0x1fu)
    {
        edx = in_edx;
        goto L_1019d507;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1019d510u + xi_ld8(XI_PTR(unsigned char *, 0x1019d514u + arg1 - 0x4au)) * 4u));
    edx = xi_ld8(XI_PTR(unsigned char *, 0x1019d514u + arg1 - 0x4au));
    switch (t1 - XI_RD)
    {
    case 0x1019d4ebu: goto L_1019d4eb;
    default: XI_TRAP(0x1019d4e4u, "switch");
    }
    return 0;
L_1019d4eb: ;
    if ((XI_GLOBAL(uint32_t, 0x10662770u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10662770u));
        xi_st8(XI_PTR(unsigned char *, arg1 + eax - 0x21u), (uint8_t)((uint8_t)arg2));
        *out_edx = (edx & 0xffffff00u) | (uint8_t)arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (FsKeyboardConfigMenu_keyboardStoreToAssin(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662770u))), eax, (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t2 = (*out_edx);
        edx = t2;
    }
L_1019d507: ;
    *out_edx = edx;
    return 1u;
    return eax;
}
