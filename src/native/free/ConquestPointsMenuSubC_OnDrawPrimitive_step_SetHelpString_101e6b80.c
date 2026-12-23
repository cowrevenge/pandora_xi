/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e6b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConquestPointsMenuSubC_OnDrawPrimitive_step_SetHelpString_101e6b80.h"
#include "CTkHelp_SetHelpString_1013a320.h"

uint32_t ConquestPointsMenuSubC_OnDrawPrimitive_step_SetHelpString(uint32_t arg1, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x50u;
uint32_t eax;
    uint32_t ecx;
;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x54u);
    (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), 0u, 0u, 2u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    if (arg1 == 2u)
    {
        eax = 0u;
        goto L_101e6c34;
    }
    eax = 0u;
    ecx = 2u;
L_101e6c26: ;
    if (ecx == 0xffffffffu) goto L_101e6c4c;
    if (xi_ld32(XI_PTR(unsigned char *, eax * 8u + (uint32_t)(pnx_sp0_src + (uint32_t)(-64)))) != arg1)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax * 8u + (uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        eax = eax + 1u;
        goto L_101e6c26;
    }
    eax = eax + 1u;
L_101e6c34: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax * 8u + (uint32_t)(pnx_sp0_src + (uint32_t)(-68)))) < 0) goto L_101e6c4c;
    eax = xi_ld32(XI_PTR(unsigned char *, eax * 8u + (uint32_t)(pnx_sp0_src + (uint32_t)(-68))));
    if ((int32_t)eax >= 8) goto L_101e6c4c;
    return 0x1066356au + eax * 3u;
L_101e6c4c: ;
    return 0u;
    return eax;
}
