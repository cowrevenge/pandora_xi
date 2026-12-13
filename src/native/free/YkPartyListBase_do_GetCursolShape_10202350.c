/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10202350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkPartyListBase_do_GetCursolShape_10202350.h"
#include "CTkMenuCtrlData_GetCursolShape_10118b20.h"
#include "YmMenuShape_Draw_1011fb60.h"

void YkPartyListBase_do_GetCursolShape(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    t1 = CTkMenuCtrlData_GetCursolShape(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)(xi_ld32(self + (8))), (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, &pnx_callee_ecx, &pnx_callee_esi);
    if (t1 != 0u)
    {
        eax = t1;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, eax), (uint32_t)(int16_t)arg1, (uint32_t)(int16_t)arg2, arg3, 0u, 0u, in_ebp, in_ebx, eax, in_edi, in_edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_edx, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    }
    return;
}
