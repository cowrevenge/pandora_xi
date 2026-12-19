/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10220f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaHelpMes_Draw_step_KaCompassInit_10220f40.h"
#include "KaCompassInit_10220f90.h"
#include "YmMenuShape_Draw_1011fb60.h"

void KaHelpMes_Draw_step_KaCompassInit(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(self + (4)) != 0u)
    {
        *out_eax = (uint32_t)(int16_t)xi_ld16(self + (18));
        t1 = xi_ld16(self + (18));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = (uint32_t)(uintptr_t)(KaCompassInit((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        if (t2 != 0u)
        {
            eax = t2;
            edi = arg1 + (uint32_t)(int16_t)t1;
            t3 = xi_ld32(self + (20));
            t4 = edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (32)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (34));
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, eax), t4, arg2, t3, 0u, 0u, in_ebp, in_ebx, eax, edi, in_edx, in_esi, in_fswx, in_ebp, in_ebx, edi, in_edx, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        }
    }
    return;
}
