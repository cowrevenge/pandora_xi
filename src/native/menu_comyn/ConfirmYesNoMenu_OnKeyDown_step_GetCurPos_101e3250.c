/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e3250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConfirmYesNoMenu_OnKeyDown_step_GetCurPos_101e3250.h"
#include "YkWndList_GetCurPos_101f7100.h"

void ConfirmYesNoMenu_OnKeyDown_step_GetCurPos(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    if ((XI_GLOBAL(uint32_t, 0x106634c4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106634c4u));
        *out_eax = in_eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = YkWndList_GetCurPos(XI_CAST(unsigned char *, ecx), eax, ecx, edx, &pnx_callee_ecx);
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106634c4u))) + (56)) == 0u) goto L_101e328c;
        eax = t1;
        ecx = (XI_GLOBAL(uint32_t, 0x106634c4u));
        edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106634c4u))) + (56));
        if ((int32_t)eax >= (int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (32))) goto L_101e328c;
        if (eax * 0x54u + edx == 0u) goto L_101e328c;
        eax = eax * 0x54u + edx;
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (72));
L_101e328e: ;
        if (eax != 0u)
        {
            xi_st8(XI_PTR(unsigned char *, eax) + (9), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (9)) & 0x7fu));
        }
    }
    return;
L_101e328c: ;
    eax = 0u;
    goto L_101e328e;
}
