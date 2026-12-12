/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10220ef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaHelpMes_Draw_step_KaCompassInit_a_10220ef0.h"
#include "KaCompassInit_10220f90.h"

void KaHelpMes_Draw_step_KaCompassInit_a(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(self + (4)) != 0u)
    {
        t1 = xi_ld16(self + (18));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = (uint32_t)(uintptr_t)(KaCompassInit((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t3 = in_ecx;
        if (t2 != 0u)
        {
            eax = t2;
            ecx = t3;
            esi = arg1 + (uint32_t)(int16_t)t1;
            if ((uint8_t)arg3 != 0u)
            {
                esi = esi - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (32)) - (uint32_t)(int16_t)xi_ld16(self + (16));
            }
            t4 = xi_ld32(self + (20));
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1011fb60u)(esi, arg2, t4, 0u, 0u);
        }
    }
    return;
}
