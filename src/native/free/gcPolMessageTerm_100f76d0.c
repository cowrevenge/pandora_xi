/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f76d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPolMessageTerm_100f76d0.h"
#include "FFPMsg_Ctrl_DoTerm_100f1c40.h"

uint32_t gcPolMessageTerm(uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    if ((XI_GLOBAL(uint32_t, 0x104df908u)) == 0u)
    {
        eax = in_eax;
        goto L_100f76f9;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x104df908u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = FFPMsg_Ctrl_DoTerm(0u, XI_CAST(unsigned char *, ecx), arg1, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    if ((uint8_t)arg1 != 0u)
    {
        eax = t1;
        goto L_100f76ef;
    }
    eax = t1;
    if ((uint8_t)eax != 0u) goto L_100f76ef;
    return eax;
L_100f76ef: ;
    XI_GLOBAL(uint32_t, 0x104df908u) = (uint32_t)(0u);
;
L_100f76f9: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
