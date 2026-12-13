/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015e850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_SetCurMCD_1015e850.h"
#include "CTkMenuCtrlData_OnActive_10119200.h"
#include "CTkMouse_RequestJumpWindow_10124b70.h"

void CTkMenuMng_SetCurMCD(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (xi_ld32(self + (84)) != arg1)
    {
        ecx = xi_ld32(self + (84));
        if (ecx == 0u)
        {
            eax = in_eax;
            edx = in_edx;
        }
        else
        {
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            (CTkMenuCtrlData_OnActive(XI_CAST(unsigned char *, ecx), 0u, eax, 0u, ecx, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx), 0u);
            t1 = machine_edx;
            t2 = xi_ld32(self + (84));
            xi_st8(XI_PTR(unsigned char *, t2) + (152), (uint8_t)(0u));
            eax = t2;
            edx = t1;
        }
        t3 = xi_ld32(self + (84));
        xi_st32(self + (84), (uint32_t)(arg1));
        xi_st32(self + (88), (uint32_t)(t3));
        if (arg1 != 0u)
        {
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t4 = (CTkMenuCtrlData_OnActive(XI_CAST(unsigned char *, arg1), 1u, eax, 0u, arg1, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx), 0u);
            t5 = machine_edx;
            (CTkMouse_RequestJumpWindow(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))), edx, 0u, edx, &pnx_callee_edx), 0u);
        }
    }
    return;
}
